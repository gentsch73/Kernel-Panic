/*
 * stats.c - Canlı durum satırı ve çalışma sonu ölçümleri
 *
 * ÖLÇÜM TANIMLARI
 *   Verim             : birim sürede üretilen / sistemden çıkan öğe sayısı
 *   Ortalama bekleme  : bir işlem için yer + öğe + kilit bekleyişlerinin toplamı
 *   Bloke olma        : iş parçacığının BLOKE durumunda geçirdiği toplam süre
 *   Çekişme oranı     : bir kaynağı isteyenlerin yüzde kaçının beklediği
 *   Kilitlenme sıklığı: dakikadaki kilitlenme sayısı
 */
#include "stats.h"

#include <sys/resource.h>

#include "common/utils.h"

static double ms(int64_t ns)            { return (double)ns / NS_MS; }
static double sn(int64_t ns)            { return (double)ns / NS_SN; }
static double oran(double a, double b)  { return b > 0 ? a / b : 0; }

static int64_t toplam_bloke(const IsParcacigi *ip)
{
    return ip->bloke_ns[KAYNAK_KILIT] + ip->bloke_ns[KAYNAK_YER] + ip->bloke_ns[KAYNAK_OGE];
}

/* ------------------------------------------------------------- Canlı durum -- */

void durum_yaz(FILE *f, Sistem *s)
{
    static const char *const EK[] = { "kilit", "yer", "öğe" };
    int bloke = 0;
    const IsParcacigi *en_uzun = NULL;

    pthread_mutex_lock(&s->mutex);       /* tutarlı bir an görüntüsü için */
    int64_t an = simdi_ns();
    fprintf(f, "[%3.0f s]", sn(an));
    for (int i = 0; i < s->tampon_sayisi; i++)
        fprintf(f, " %s:%d/%d", s->tampon[i].ad,
                atomic_load(&s->tampon[i].gosterge), s->tampon[i].boyut);
    for (int i = 0; i < s->ip_sayisi; i++) {
        const IsParcacigi *ip = &s->ip[i];
        if (ip->durum != IP_BLOKE)
            continue;
        bloke++;
        if (en_uzun == NULL || ip->bloke_ani < en_uzun->bloke_ani)
            en_uzun = ip;
    }
    fprintf(f, " | üretilen %ld, çıkan %ld | bloke %d/%d", atomic_load(&s->uretilen),
            atomic_load(&s->cikan), bloke, s->ip_sayisi);
    if (en_uzun != NULL)
        fprintf(f, " (en uzun %s: %.1f ms, %s.%s)", en_uzun->ad, ms(an - en_uzun->bloke_ani),
                s->tampon[en_uzun->beklenen->tampon].ad, EK[en_uzun->beklenen->tur]);
    fprintf(f, " | kilitlenme %ld\n", s->kilitlenme.sayi);
    pthread_mutex_unlock(&s->mutex);
    fflush(f);
}

/* ------------------------------------------------------------- Özet tabloları -- */

/* İşlem başına ortalama beklemeyi yazar; hiç işlem yoksa ortalama tanımsızdır. */
static void ortalama_yaz(FILE *f, int64_t bekleme, long islem, int genislik)
{
    if (islem > 0)
        fprintf(f, "%*.3f", genislik, ms(bekleme) / (double)islem);
    else
        fprintf(f, "%*s", genislik, "-");
}

static void genel_ozet(FILE *f, const Sistem *s)
{
    const KilitlenmeOlcumu *k = &s->kilitlenme;
    double t = sn(s->calisma_ns);
    int64_t bekleme[2] = { 0, 0 }, bloke = 0;    /* [0] üretici, [1] tüketici */
    long islem[2] = { 0, 0 }, tampon_islemi = 0, dusen = 0, ihlal = 0;

    for (int i = 0; i < s->ip_sayisi; i++) {
        const IsParcacigi *ip = &s->ip[i];
        int sinif = ip->rol == ROL_URETICI ? 0 : 1;
        bekleme[sinif] += toplam_bloke(ip);
        islem[sinif] += atomic_load(&ip->islem);
        bloke += toplam_bloke(ip);
        dusen += ip->dusen_oge;
    }
    for (int i = 0; i < s->tampon_sayisi; i++) {
        tampon_islemi += s->tampon[i].cikarilan;
        ihlal += s->tampon[i].ihlal;
    }
    tampon_islemi += islem[0];                   /* üretici eklemeleri...      */
    for (int i = 0; i < s->ip_sayisi; i++)       /* ...ve dönüştürücülerinkiler */
        if (s->ip[i].rol == ROL_DONUSTURUCU)
            tampon_islemi += atomic_load(&s->ip[i].islem);

    struct rusage k_kul;
    getrusage(RUSAGE_SELF, &k_kul);
    double cpu = (double)(k_kul.ru_utime.tv_sec + k_kul.ru_stime.tv_sec) +
                 (double)(k_kul.ru_utime.tv_usec + k_kul.ru_stime.tv_usec) / 1e6;

    long uretilen = atomic_load(&s->uretilen), cikan = atomic_load(&s->cikan);
    fprintf(f, "Çalışma süresi         : %.2f s\n", t);
    fprintf(f, "Verim (üretilen)       : %ld öğe, %.1f öğe/s\n", uretilen, uretilen / t);
    fprintf(f, "Verim (sistemden çıkan): %ld öğe, %.1f öğe/s\n", cikan, cikan / t);
    fprintf(f, "Tampon işlemi          : %ld ekleme+çıkarma, %.1f işlem/s\n",
            tampon_islemi, (double)tampon_islemi / t);
    fputs("Ortalama bekleme       : üretici ", f);
    ortalama_yaz(f, bekleme[0], islem[0], 1);
    fputs(" ms/işlem, tüketici ", f);
    ortalama_yaz(f, bekleme[1], islem[1], 1);
    fputs(" ms/işlem\n", f);
    fprintf(f, "Bloke olma oranı       : %%%.1f (bütün iş parçacıklarının ortalaması)\n",
            100 * oran(sn(bloke), t * s->ip_sayisi));
    fprintf(f, "CPU kullanımı          : %%%.2f (tek çekirdek = %%100), %ld bağlam değişimi\n",
            100 * cpu / t, k_kul.ru_nvcsw + k_kul.ru_nivcsw);
    fprintf(f, "Kilitlenme             : %ld tespit, %ld çözüm, sıklık %.1f/dakika\n",
            k->sayi, k->cozulen, (double)k->sayi * 60 / t);
    if (k->sayi > 0) {
        fprintf(f, "  türü                 : %ld kilit döngüsü, %ld tampon kaynaklı\n",
                k->sayi - k->tampon_kaynakli, k->tampon_kaynakli);
        fprintf(f, "  ilk kilitlenme       : %.3f ms\n", ms(k->ilk_an));
    }
    fprintf(f, "Dedektör               : %ld denetim, ortalama %.2f µs, en uzun %.2f µs\n",
            k->denetim, oran((double)k->denetim_ns / NS_US, (double)k->denetim),
            (double)k->en_uzun_denetim_ns / NS_US);
    fprintf(f, "  önlenen yanlış alarm : %ld (döngü vardı, kilitlenme yoktu)\n", k->naif_alarm);
    fprintf(f, "Düşürülen öğe          : %ld\n", dusen);
    fprintf(f, "Tampon sınırı ihlali   : %ld\n", ihlal);
}

static void ip_tablosu(FILE *f, const Sistem *s)
{
    static const char *const ROL[] = { "üretici", "tüketici", "dönüştürücü" };

    fputs("\nİş parçacıkları (bekleme sütunları toplam saniye)\n", f);
    fputs("  ad    rol           işlem  işlem/s  bloke%    yer s    öğe s  kilit s"
          "    ort.ms  en uzun ms  kurban\n", f);
    for (int i = 0; i < s->ip_sayisi; i++) {
        const IsParcacigi *ip = &s->ip[i];
        long islem = atomic_load(&ip->islem);
        fputs("  ", f);
        hizali(f, ip->ad, 6);
        hizali(f, ROL[ip->rol], 11);
        fprintf(f, "%8ld %8.1f %7.1f %8.2f %8.2f %8.2f ",
                islem, islem / sn(s->calisma_ns),
                100 * oran((double)toplam_bloke(ip), (double)s->calisma_ns),
                sn(ip->bloke_ns[KAYNAK_YER]), sn(ip->bloke_ns[KAYNAK_OGE]),
                sn(ip->bloke_ns[KAYNAK_KILIT]));
        ortalama_yaz(f, toplam_bloke(ip), islem, 9);
        fprintf(f, " %11.2f %7ld\n", ms(ip->en_uzun_ns), ip->kurban_sayisi);
    }
}

static void kaynak_satiri(FILE *f, const Tampon *t, const Kaynak *k, const char *ek)
{
    double cekisme = 100 * oran((double)k->bekleten, (double)k->alma);
    char ad[AD_BOYU + 8];
    snprintf(ad, sizeof ad, "%s.%s", t->ad, ek);
    fputs("  ", f);
    hizali(f, ad, 10);
    fprintf(f, "%9ld %9ld %8.1f %11.3f %10d", k->alma, k->bekleten, cekisme,
            oran(ms(k->bekleme_ns), (double)k->bekleten), k->en_uzun_kuyruk);
    if (k->tur == KAYNAK_KILIT)
        fprintf(f, "%12.4f", oran(ms(k->tutma_ns), (double)k->alma));
    fputc('\n', f);
}

static void kaynak_tablosu(FILE *f, const Sistem *s)
{
    fputs("\nKaynak çekişmesi\n", f);
    fputs("  kaynak         istek  bekleten  oran %  ort.bek.ms  en uz.kuy  ort.tutma ms\n", f);
    for (int i = 0; i < s->tampon_sayisi; i++) {
        const Tampon *t = &s->tampon[i];
        kaynak_satiri(f, t, &t->kilit, "kilit");
        kaynak_satiri(f, t, &t->yer, "yer");
        kaynak_satiri(f, t, &t->oge, "öğe");
    }
}

/* Little yasası: ortalama doluluk = varış hızı x ortalama kalış süresi.
 * Doluluk ve kalış süresi ayrı sayaçlarla ölçüldüğü için iki tarafın tutması,
 * ölçüm sisteminin kendi içinde tutarlı olduğunu gösterir. */
static void little_tablosu(FILE *f, const Sistem *s)
{
    double t = sn(s->calisma_ns);
    fputs("\nTamponlar ve Little yasası (L = X * W)\n", f);
    fputs("  tampon   ort.doluluk L   çıkış hızı X (1/s)   ort.kalış W (ms)      X*W\n", f);
    for (int i = 0; i < s->tampon_sayisi; i++) {
        const Tampon *b = &s->tampon[i];
        int64_t alan = b->doluluk_alani + b->adet * (s->calisma_ns - b->son_degisim);
        double l = (double)alan / (double)s->calisma_ns;
        double x = (double)b->cikarilan / t;
        double w = oran(sn(b->kalis_ns), (double)b->cikarilan);
        fprintf(f, "  %-6s %13.3f %20.1f %18.3f %10.3f\n", b->ad, l, x, w * 1000, x * w);
    }
}

void ozet_yaz(FILE *f, const Sistem *s)
{
    fputs("\n==================== ÖZET ====================\n", f);
    genel_ozet(f, s);
    ip_tablosu(f, s);
    kaynak_tablosu(f, s);
    little_tablosu(f, s);
}
