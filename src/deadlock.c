/*
 * deadlock.c - Kilitlenme tespiti, raporu ve çözümü
 *
 * BEKLEME ÇİZGESİ (wait-for graph)
 * Düğümler iş parçacıklarıdır. T bloke ise, T'yi kurtarabilecek herkese bir ok
 * çizilir:
 *   T bir kilit bekliyorsa      -> yalnızca kilidin sahibine
 *   T boş yer bekliyorsa        -> o tampondan öğe ALAN herkese
 *   T öğe bekliyorsa            -> o tampona öğe KOYAN herkese
 *
 * NEDEN "DÖNGÜ VAR MI?" SORUSU YETMEZ?
 * Kilitte tek kurtarıcı vardır; döngü = kilitlenme. Yer/öğe beklerken ise
 * kurtarıcılardan BİRİNİN çalışması yeterlidir (VEYA beklemesi). Çizgede döngü
 * olsa bile döngü dışından canlı bir kurtarıcı varsa sistem kilitli değildir.
 * Doğru soru şudur: "hiç kimsenin kurtaramayacağı bir küme kaldı mı?"
 * Bunu çizge indirgeme (graph reduction) ile yanıtlıyoruz: canlı olanların
 * kurtarabildiklerini çizgeden sileriz, silinenler de başkalarını kurtarır...
 * Silinemeyenler varsa kilitlenmiştir. Yöntem hem kilit hem tampon kaynaklı
 * kilitlenmeyi yakalar ve yanlış alarm üretmez.
 */
#include "deadlock.h"

#include <string.h>

#include "common/log.h"
#include "common/utils.h"
#include "kernel.h"

/* ----------------------------------------------------- Çizge ve indirgeme -- */

/* t'yi bulunduğu bekleyişten kurtarabilecek iş parçacıkları (t'den çıkan oklar) */
static IpKumesi kurtaricilar(const Sistem *s, const IsParcacigi *t)
{
    const Kaynak *k = t->beklenen;
    switch (k->tur) {
    case KAYNAK_KILIT: return IP_BIT(k->sahip);
    case KAYNAK_YER:   return s->tampon[k->tampon].tuketenler;
    default:           return s->tampon[k->tampon].uretenler;
    }
}

/* Canlıların doğrudan ya da dolaylı kurtarabildiklerini 'bloke' kümesinden siler.
 * Geriye kalan küme kilitlenmiştir; boş küme "kilitlenme yok" demektir. */
static IpKumesi indirge(const Sistem *s, IpKumesi bloke, IpKumesi canli)
{
    bool degisti = true;
    while (degisti) {
        degisti = false;
        for (IpKumesi m = bloke; m != 0; m &= m - 1) {
            int i = IP_ILK(m);
            if (kurtaricilar(s, &s->ip[i]) & canli) {
                bloke &= ~IP_BIT(i);       /* kurtulabilir...                  */
                canli |= IP_BIT(i);        /* ...artık o da başkasını kurtarır */
                degisti = true;
            }
        }
    }
    return bloke;
}

/* Karşılaştırma için: yalnızca "bloke olanlar arasında döngü var mı?" diye bakan
 * alışılmış yöntem. Bloke komşusu kalmayanlar soyulur, kalan varsa döngü vardır. */
static bool naif_dongu_var(const Sistem *s, IpKumesi bloke)
{
    bool degisti = true;
    while (degisti) {
        degisti = false;
        for (IpKumesi m = bloke; m != 0; m &= m - 1) {
            int i = IP_ILK(m);
            if ((kurtaricilar(s, &s->ip[i]) & bloke) == 0) {
                bloke &= ~IP_BIT(i);
                degisti = true;
            }
        }
    }
    return bloke != 0;
}

/* Kilitlenmiş kümenin içinde okları izleyerek somut bir döngü bulur.
 * Kümedeki herkesin oku yine kümeye gittiği için yürüyüş er geç kendini keser.
 * Döngünün uzunluğunu döndürür; çıkmaz sokağa girerse 0. */
static int dongu_cikar(const Sistem *s, IpKumesi takilan, int bas, int yol[])
{
    int sira[EN_COK_IP];
    int n = 0, t = bas;

    memset(sira, -1, sizeof sira);
    while (sira[t] < 0) {
        sira[t] = n;
        yol[n++] = t;
        IpKumesi sonraki = kurtaricilar(s, &s->ip[t]) & takilan;
        if (sonraki == 0)
            return 0;              /* bu kaynağı verebilecek kimse yok */
        t = IP_ILK(sonraki);
    }
    int uzunluk = n - sira[t];     /* t ikinci kez görüldü: döngü burada başlıyor */
    memmove(yol, yol + sira[t], (size_t)uzunluk * sizeof *yol);
    return uzunluk;
}

/* ------------------------------------------------------------ Kurban seçimi -- */

/* Ölçüt 1: Vazgeçerse en çok iş parçacığını kurtaran.
 * Ölçüt 2: Eşitlikte işlemi en geç başlamış (en genç) olan. Kurban yeniden
 *          denerken doğum anını korur; böylece er geç en yaşlı olur ve bir daha
 *          seçilmez. En yaşlı işlem hep ilerlediği için açlık oluşmaz.
 * Yalnızca bir şey bırakabilecek olanlar (kilit ya da öğe tutanlar) adaydır. */
static IsParcacigi *kurban_sec(Sistem *s, IpKumesi takilan, IpKumesi canli,
                               int *kurtulan)
{
    IsParcacigi *secilen = NULL;
    *kurtulan = 0;
    for (IpKumesi m = takilan; m != 0; m &= m - 1) {
        IsParcacigi *aday = &s->ip[IP_ILK(m)];
        if (aday->kilit_sayisi == 0 && !aday->elinde_oge)
            continue;
        IpKumesi kalan = indirge(s, takilan & ~IP_BIT(aday->no),
                                 canli | IP_BIT(aday->no));
        int kurtarir = IP_SAY(takilan) - IP_SAY(kalan);
        if (kurtarir < 2)
            continue;              /* yalnızca kendini kurtarıyor: çözüm değil */
        if (kurtarir > *kurtulan ||
            (kurtarir == *kurtulan && aday->dogum > secilen->dogum)) {
            secilen = aday;
            *kurtulan = kurtarir;
        }
    }
    return secilen;
}

/* --------------------------------------------------------------- Dedektör -- */

/* Kullanıcıya gösterilecek ayrıntıları, durum değişmeden kayda kopyalar. */
static void fotograf_cek(const Sistem *s, KilitlenmeKaydi *k)
{
    for (IpKumesi m = k->takilan; m != 0; m &= m - 1) {
        int i = IP_ILK(m);
        k->bekledigi[i] = s->ip[i].beklenen;
        k->bekleme_ns[i] = k->an - s->ip[i].bloke_ani;
    }
    for (int i = 0; i < s->tampon_sayisi; i++)
        k->kilit_sahibi[i] = s->tampon[i].kilit.sahip;
    for (int i = 0; i < k->dongu_boyu; i++)
        if (k->bekledigi[k->dongu[i]]->tur != KAYNAK_KILIT)
            k->tampon_kaynakli = true;
}

void kilitlenme_denetle(Sistem *s, const IsParcacigi *son_bloke)
{
    KilitlenmeOlcumu *olcum = &s->kilitlenme;
    int64_t basla = simdi_ns();
    IpKumesi bloke = 0, canli = 0;

    for (int i = 0; i < s->ip_sayisi; i++) {
        if (s->ip[i].durum == IP_BLOKE)
            bloke |= IP_BIT(i);
        else if (s->ip[i].durum == IP_CALISIYOR)
            canli |= IP_BIT(i);
    }

    IpKumesi takilan = indirge(s, bloke, canli);

    int64_t sure = simdi_ns() - basla;
    olcum->denetim++;
    olcum->denetim_ns += sure;
    if (sure > olcum->en_uzun_denetim_ns)
        olcum->en_uzun_denetim_ns = sure;

    if (takilan == 0) {
        if (naif_dongu_var(s, bloke))
            olcum->naif_alarm++;   /* döngü var ama canlı bir kurtarıcı da var */
        return;
    }

    /* Döngüyü önce son bloke olandan, bulunamazsa kümedeki diğerlerinden ara */
    int dongu[EN_COK_IP], boy = 0;
    if (takilan & IP_BIT(son_bloke->no))
        boy = dongu_cikar(s, takilan, son_bloke->no, dongu);
    for (IpKumesi m = takilan; boy == 0 && m != 0; m &= m - 1)
        boy = dongu_cikar(s, takilan, IP_ILK(m), dongu);

    /* Çözülmemiş eski bir kilitlenmenin arkasına yeni takılanları tekrar sayma */
    bool yeni = (boy > 0) ? !s->ip[dongu[0]].raporlandi
                          : !s->ip[IP_ILK(takilan)].raporlandi;
    for (IpKumesi m = takilan; m != 0; m &= m - 1)
        s->ip[IP_ILK(m)].raporlandi = true;
    if (!yeni)
        return;

    KilitlenmeKaydi *k = ayir(1, sizeof *k);
    k->an = basla;
    k->tespit_ns = sure;
    k->takilan = takilan;
    k->dongu_boyu = boy;
    memcpy(k->dongu, dongu, (size_t)boy * sizeof *dongu);
    k->kurban = YOK;
    fotograf_cek(s, k);

    IsParcacigi *kurban = NULL;
    if (boy > 0) {
        if (olcum->sayi == 0)
            olcum->ilk_an = basla;
        k->no = ++olcum->sayi;
        olcum->tampon_kaynakli += k->tampon_kaynakli;
        if (s->cozum == COZUM_KURBAN)
            kurban = kurban_sec(s, takilan, canli | (bloke & ~takilan),
                                &k->kurtulan);
        if (kurban != NULL)
            k->kurban = kurban->no;
    }
    log_kilitlenme(k);             /* kaydın sahipliği log modülüne geçer */

    if (kurban != NULL) {
        olcum->cozulen++;
        kurban->kurban_sayisi++;
        for (IpKumesi m = takilan; m != 0; m &= m - 1)
            s->ip[IP_ILK(m)].raporlandi = false;
        ip_uyandir(kurban, KURBAN, simdi_ns());
    }
}

/* ----------------------------------------------------------------- Yazdırma -- */

static const char *kaynak_eki(KaynakTuru tur)
{
    return tur == KAYNAK_KILIT ? "kilit" : tur == KAYNAK_YER ? "yer" : "öğe";
}

static void kume_yaz(FILE *f, const Sistem *s, IpKumesi kume)
{
    for (IpKumesi m = kume; m != 0; m &= m - 1)
        fprintf(f, "%s%s", m == kume ? "" : ",", s->ip[IP_ILK(m)].ad);
}

void kilitlenme_satiri(FILE *f, const Sistem *s, const KilitlenmeKaydi *k)
{
    if (k->dongu_boyu > 0) {
        fprintf(f, "no=%ld döngü=", k->no);
        for (int i = 0; i < k->dongu_boyu; i++)
            fprintf(f, "%s>", s->ip[k->dongu[i]].ad);
        fprintf(f, "%s ", s->ip[k->dongu[0]].ad);
    }
    fputs("takılan=", f);
    kume_yaz(f, s, k->takilan);
    fprintf(f, " kurban=%s tespit=%.2fµs",
            k->kurban == YOK ? "-" : s->ip[k->kurban].ad,
            (double)k->tespit_ns / NS_US);
}

void kilitlenme_kutusu(FILE *f, const Sistem *s, const KilitlenmeKaydi *k)
{
    if (k->dongu_boyu == 0) {
        fprintf(f, "\n!! SONSUZ BEKLEME  t=%.3f ms : ", (double)k->an / NS_MS);
        kume_yaz(f, s, k->takilan);
        fputs(" beklediği kaynağı verebilecek kimse yok (bağlantıları kontrol edin)\n\n", f);
        return;
    }
    fprintf(f, "\n+== KİLİTLENME #%ld (%s) ==  t=%.3f ms, tespit süresi %.2f µs\n",
            k->no, k->tampon_kaynakli ? "tampon kaynaklı" : "kilit döngüsü",
            (double)k->an / NS_MS, (double)k->tespit_ns / NS_US);

    /* 1) Döngüsel bekleme */
    fputs("| Döngüsel bekleme : ", f);
    for (int i = 0; i < k->dongu_boyu; i++) {
        int t = k->dongu[i];
        const Kaynak *b = k->bekledigi[t];
        fprintf(f, "%s --(%s.%s)--> ", s->ip[t].ad, s->tampon[b->tampon].ad,
                kaynak_eki(b->tur));
    }
    fprintf(f, "%s\n", s->ip[k->dongu[0]].ad);

    /* 2) Bloke olmuş iş parçacıkları */
    fprintf(f, "| Takılan          : %d iş parçacığı\n", IP_SAY(k->takilan));
    for (IpKumesi m = k->takilan; m != 0; m &= m - 1) {
        int t = IP_ILK(m);
        const Kaynak *b = k->bekledigi[t];
        fprintf(f, "|    %-4s %s.%s bekliyor, %.3f ms'dir bloke\n", s->ip[t].ad,
                s->tampon[b->tampon].ad, kaynak_eki(b->tur),
                (double)k->bekleme_ns[t] / NS_MS);
    }

    /* 3) Kaynak çekişmesi: her kilidin sahibi ve arkasındaki kuyruk */
    fputs("| Kaynak çekişmesi : ", f);
    for (int i = 0; i < s->tampon_sayisi; i++) {
        int bekleyen = 0;
        for (IpKumesi m = k->takilan; m != 0; m &= m - 1)
            bekleyen += (k->bekledigi[IP_ILK(m)] == &s->tampon[i].kilit);
        fprintf(f, "%s%s.kilit sahibi %s, bekleyen %d", i > 0 ? "; " : "",
                s->tampon[i].ad,
                k->kilit_sahibi[i] == YOK ? "yok" : s->ip[k->kilit_sahibi[i]].ad,
                bekleyen);
    }

    /* 4) Çözüm */
    fputs("\n| Çözüm            : ", f);
    if (k->kurban != YOK)
        fprintf(f, "kurban %s bekleyişinden vazgeçirildi, %d iş parçacığı kurtuldu\n",
                s->ip[k->kurban].ad, k->kurtulan);
    else
        fputs(s->cozum == COZUM_IZLE
                  ? "uygulanmadı (@cozum: izle)\n"
                  : "yok; hiçbir kurban sistemi ilerletemiyor\n", f);
    fputs("+==\n\n", f);
}
