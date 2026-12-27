/*
 * kernel.c - Mini çekirdek: kendi semaforumuz ve block()/wakeup()
 *
 * NEDEN HAZIR SEMAFORU DOĞRUDAN KULLANMADIK?
 * Ders kitabındaki tanıma göre bir semafor "sayaç + bekleme kuyruğu"dur:
 *   wait()   : birim varsa sayacı düşürür; yoksa süreci kuyruğa ekler, block()
 *   signal() : kuyrukta bekleyen varsa onu wakeup() ile uyandırır
 * Hazır kütüphane semaforu bu kuyruğu gizler, dolayısıyla "kim, neyi bekliyor,
 * onu kim tutuyor?" sorusu dışarıdan ancak zaman aşımıyla TAHMİN edilebilir.
 * Burada aynı tanımı kendimiz gerçekleştiriyoruz. Kuyruklar bizim tablomuzda
 * durduğu için kilitlenme dedektörü (deadlock.c) tahmin etmez, gerçeği okur.
 *
 * ALTTA KULLANILAN GERÇEK ARAÇLAR
 *   Sistem.mutex     (pthread_mutex_t) : kuyrukları ve durumları korur.
 *   IsParcacigi.ozel (sem_t, ilk değeri 0): Dijkstra'nın "özel semafor"u.
 *        block()  = kendi özel semaforunda sem_wait
 *        wakeup() = uyandırılacak olanın özel semaforuna sem_post
 *
 * DEĞİŞMEZLER (invariant)
 *   D1: Bir kaynağın sayacı > 0 ise kuyruğu boştur.
 *   D2: Kuyruğunda bekleyen olan bir kilidin mutlaka bir sahibi vardır.
 *   D3: durum == IP_BLOKE olan herkes tam bir kuyruktadır.
 */
#include "kernel.h"

#include <errno.h>
#include <stdlib.h>
#include <string.h>

#include "common/log.h"
#include "common/utils.h"
#include "deadlock.h"

#define UYKU_DILIMI (100 * NS_MS)  /* uzun uykular bu dilimlerle kapanışa bakar */

/* ---------------------------------------------------- Çekirdek mutex'i -- */

static void mutex_al(Sistem *s)
{
    int hata = pthread_mutex_lock(&s->mutex);
    if (hata != 0)
        olumcul("çekirdek mutex'i alınamadı: %s", strerror(hata));
}

static void mutex_birak(Sistem *s)
{
    int hata = pthread_mutex_unlock(&s->mutex);
    if (hata != 0)
        olumcul("çekirdek mutex'i bırakılamadı: %s", strerror(hata));
}

/* ---------------------------------------------------- Bekleme kuyruğu -- */

static void kuyruga_ekle(Kaynak *k, IsParcacigi *ip)
{
    ip->sonraki = NULL;
    if (k->son != NULL)
        k->son->sonraki = ip;
    else
        k->bas = ip;
    k->son = ip;
    if (++k->kuyruk > k->en_uzun_kuyruk)
        k->en_uzun_kuyruk = k->kuyruk;
}

/* Kurban seçilen iş parçacığı kuyruğun ortasında olabilir; bu yüzden genel
 * çıkarma yapılır. Kuyruklar en çok EN_COK_IP uzunluğundadır. */
static void kuyruktan_cikar(Kaynak *k, IsParcacigi *ip)
{
    IsParcacigi *onceki = NULL;
    for (IsParcacigi *p = k->bas; p != ip; p = p->sonraki)
        onceki = p;
    if (onceki != NULL)
        onceki->sonraki = ip->sonraki;
    else
        k->bas = ip->sonraki;
    if (k->son == ip)
        k->son = onceki;
    ip->sonraki = NULL;
    k->kuyruk--;
}

/* ------------------------------------------------------ Yardımcılar -- */

/* Kaynağın bir birimini ip'ye yazar; kilitse sahibini de kaydeder. */
static void birimi_yaz(Kaynak *k, IsParcacigi *ip, int64_t an)
{
    if (k->tur == KAYNAK_KILIT) {
        k->sahip = ip->no;
        k->alinma_ani = an;
        ip->kilit_sayisi++;
    }
}

static void kaynak_kur(Kaynak *k, KaynakTuru tur, int tampon, int sayac)
{
    *k = (Kaynak){ .tur = tur, .tampon = tampon, .sayac = sayac, .sahip = YOK };
}

/* ------------------------------------------------------- Kurulum/kapanış -- */

void cekirdek_kur(Sistem *s)
{
    if (pthread_mutex_init(&s->mutex, NULL) != 0)
        olumcul("çekirdek mutex'i kurulamadı");
    /* +1: ana iş parçacığı da başlangıç çizgisinde bekler */
    if (pthread_barrier_init(&s->baslangic, NULL, (unsigned)s->ip_sayisi + 1) != 0)
        olumcul("başlangıç bariyeri kurulamadı");

    for (int i = 0; i < s->tampon_sayisi; i++) {
        Tampon *t = &s->tampon[i];
        t->ogeler = ayir((size_t)t->boyut, sizeof *t->ogeler);
        kaynak_kur(&t->kilit, KAYNAK_KILIT, i, 1);         /* başta serbest     */
        kaynak_kur(&t->yer,   KAYNAK_YER,   i, t->boyut);  /* bütün yerler boş  */
        kaynak_kur(&t->oge,   KAYNAK_OGE,   i, 0);         /* henüz öğe yok     */
    }
    for (int i = 0; i < s->ip_sayisi; i++) {
        IsParcacigi *ip = &s->ip[i];
        ip->sistem = s;
        ip->durum = IP_CALISIYOR;
        /* İlk değer 0: iş parçacığı ancak biri onu uyandırınca devam eder */
        if (sem_init(&ip->ozel, 0, 0) != 0)
            olumcul("%s için özel semafor kurulamadı: %s", ip->ad, strerror(errno));
    }
}

void cekirdek_kapat(Sistem *s)
{
    atomic_store(&s->dur, true);       /* uyuyanlar uyanınca bunu görür */

    mutex_al(s);
    s->kapaniyor = true;               /* bundan sonra kimse bloke olmaz */
    int64_t an = simdi_ns();
    s->calisma_ns = an;
    for (int i = 0; i < s->ip_sayisi; i++)
        if (s->ip[i].durum == IP_BLOKE)
            ip_uyandir(&s->ip[i], KAPANDI, an);
    mutex_birak(s);
}

void cekirdek_yok_et(Sistem *s)
{
    for (int i = 0; i < s->ip_sayisi; i++)
        sem_destroy(&s->ip[i].ozel);
    for (int i = 0; i < s->tampon_sayisi; i++)
        free(s->tampon[i].ogeler);
    pthread_barrier_destroy(&s->baslangic);
    pthread_mutex_destroy(&s->mutex);
}

/* -------------------------------------------------------- block / wakeup -- */

void ip_uyandir(IsParcacigi *ip, Karar karar, int64_t an)
{
    Kaynak *k = ip->beklenen;
    int64_t bekledi = an - ip->bloke_ani;

    kuyruktan_cikar(k, ip);
    k->bekleme_ns += bekledi;
    ip->bloke_ns[k->tur] += bekledi;
    if (bekledi > ip->en_uzun_ns)
        ip->en_uzun_ns = bekledi;

    ip->beklenen = NULL;
    ip->durum = IP_CALISIYOR;
    ip->raporlandi = false;
    ip->karar = karar;
    /* sem_post en sonda: ip bu satırdan sonra hemen çalışmaya başlayabilir.
     * Semafor sinyali hatırladığı için ip henüz sem_wait'e varmamış olsa bile
     * uyandırma kaybolmaz (lost wake-up olmaz). */
    sem_post(&ip->ozel);
}

Karar kaynak_al(IsParcacigi *ben, Kaynak *k)
{
    Sistem *s = ben->sistem;

    mutex_al(s);
    if (s->kapaniyor) {
        mutex_birak(s);
        return KAPANDI;
    }

    int64_t an = simdi_ns();
    k->alma++;

    /* Hızlı yol: serbest birim var (D1 gereği bekleyen de yok). */
    if (k->sayac > 0) {
        k->sayac--;
        birimi_yaz(k, ben, an);
        if (k->tur == KAYNAK_KILIT)
            log_kaynak(OLAY_KILIT_ALDI, ben, k, 0);
        mutex_birak(s);
        return ALINDI;
    }

    /* Birim yok: block(). Önce ne beklediğimizi tabloya yazarız... */
    k->bekleten++;
    kuyruga_ekle(k, ben);
    ben->durum = IP_BLOKE;
    ben->beklenen = k;
    ben->bloke_ani = an;
    log_kaynak(OLAY_BEKLIYOR, ben, k, 0);

    /* ...sonra dedektörü çalıştırırız. Bekleme çizgesine yeni ok yalnızca birisi
     * bloke olunca eklenir; yani bir kilitlenme ancak tam bu anda oluşabilir. */
    kilitlenme_denetle(s, ben);
    mutex_birak(s);

    while (sem_wait(&ben->ozel) == -1 && errno == EINTR)
        ;   /* sinyalle bölündü, uyumaya devam */
    return ben->karar;
}

void kaynak_ver(IsParcacigi *ben, Kaynak *k)
{
    Sistem *s = ben->sistem;

    mutex_al(s);
    int64_t an = simdi_ns();

    if (k->tur == KAYNAK_KILIT) {
        if (k->sahip != ben->no)
            olumcul("%s, sahibi olmadığı kilidi bırakmaya çalıştı", ben->ad);
        k->tutma_ns += an - k->alinma_ani;
        k->sahip = YOK;
        ben->kilit_sayisi--;
        log_kaynak(OLAY_KILIT_BIRAKTI, ben, k, 0);
    }

    if (k->bas != NULL) {
        /* Doğrudan devir: birim ortaya bırakılmaz, kuyruğun başındakine verilir.
         * Araya giren olmaz, sıra bozulmaz, kimse aç kalmaz. */
        IsParcacigi *siradaki = k->bas;
        birimi_yaz(k, siradaki, an);
        log_kaynak(k->tur == KAYNAK_KILIT ? OLAY_KILIT_ALDI : OLAY_UYANDI,
                   siradaki, k, an - siradaki->bloke_ani);
        ip_uyandir(siradaki, ALINDI, an);
    } else {
        k->sayac++;
    }
    mutex_birak(s);
}

/* ------------------------------------------------- İş parçacığı ömrü -- */

bool ip_uyu(const IsParcacigi *ben, int ms)
{
    int64_t bitis = simdi_ns() + ms * NS_MS;
    for (;;) {
        if (atomic_load(&ben->sistem->dur))
            return false;
        int64_t kalan = bitis - simdi_ns();
        if (kalan <= 0)
            return true;
        uyu_ns(kalan < UYKU_DILIMI ? kalan : UYKU_DILIMI);
    }
}

void ip_bitti(IsParcacigi *ben)
{
    mutex_al(ben->sistem);
    ben->durum = IP_BITTI;
    mutex_birak(ben->sistem);
}
