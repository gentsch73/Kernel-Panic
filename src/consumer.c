/*
 * consumer.c - Tüketici ve dönüştürücü iş parçacıkları
 *
 * Üç çalışma biçimi vardır:
 *   Sade tüketici          (A>C1)   : al -> işle
 *   Ayrık dönüştürücü      (A>C1>B) : al -> işle -> ver; aynı anda tek kilit tutar
 *   Bölünmez dönüştürücü   (A>C1>B, @kilit: zit | sirali)
 *                                   : aktarım tek bölünmez işlemdir, iki kilidi
 *                                     iç içe tutar. Kilitlenme deneyi bunu kullanır.
 */
#include "buffer.h"
#include "common/log.h"
#include "common/utils.h"
#include "kernel.h"
#include "workers.h"

/* Tüketilen tamsayı üzerinde yapılan örnek hesap. */
static int hesapla(int deger)
{
    return (3 * deger + 1) % 1000;
}

/* Öğeyi işler; hesabın süreceği zaman uyku ile simüle edilir.
 * Sistem kapanıyorsa false döner. */
static bool isle(const IsParcacigi *ben, Oge *o)
{
    o->deger = hesapla(o->deger);
    return ip_uyu(ben, ben->sure_ms);
}

/* ------------------------------------------------------------- Sade tüketici -- */

static void sade_tuketici(IsParcacigi *ben, Tampon *giris)
{
    Oge o;
    while (tampon_cikar(ben, giris, &o) == ALINDI) {
        atomic_fetch_add(&ben->islem, 1);
        atomic_fetch_add(&ben->sistem->cikan, 1);   /* öğe sistemden çıktı */
        if (!isle(ben, &o))
            break;
    }
}

/* --------------------------------------------------------- Ayrık dönüştürücü -- */

static void ayrik_donusturucu(IsParcacigi *ben, Tampon *giris, Tampon *cikis)
{
    Oge o;
    while (tampon_cikar(ben, giris, &o) == ALINDI) {
        ben->dogum = simdi_ns();
        ben->elinde_oge = true;
        if (!isle(ben, &o))
            break;

        Karar k = tampon_ekle(ben, cikis, o);
        ben->elinde_oge = false;
        if (k == KAPANDI)
            break;
        if (k == KURBAN) {                          /* öğeden vazgeçerek çöz */
            ben->dusen_oge++;
            log_oge(OLAY_DUSURDU, ben, cikis, &o);
            continue;
        }
        atomic_fetch_add(&ben->islem, 1);
    }
}

/* ------------------------------------------------------ Bölünmez dönüştürücü -- */

/* Bir öğeyi girişten çıkışa "ya hep ya hiç" biçiminde aktarır. Öğe, ikinci kilit
 * alınana kadar giriş tamponunda durur; kurban seçilirse hiçbir şey kaybolmaz.
 * Alınan her şey, alındığının tersi sırada bırakılır. */
static Karar bolunmez_aktar(IsParcacigi *ben, Tampon *giris, Tampon *cikis)
{
    /* Zıt düzende herkes önce kendi girişini kilitler: A>C>B ile B>C>A ters sıraya
     * düşer. Sıralı düzende ise herkes numarası küçük tampondan başlar. */
    bool cevir = ben->sistem->duzen == KILIT_SIRALI && cikis < giris;
    Tampon *ilk    = cevir ? cikis : giris;
    Tampon *ikinci = cevir ? giris : cikis;
    Oge o;
    Karar k;

    /* 1) Haklar: girişte bir öğe, çıkışta bir boş yer */
    if ((k = kaynak_al(ben, &giris->oge)) != ALINDI)
        return k;
    if ((k = kaynak_al(ben, &cikis->yer)) != ALINDI)
        goto ogeyi_iade;

    /* 2) İlk kilit; işlem süresi boyunca elde tutulur */
    if ((k = kaynak_al(ben, &ilk->kilit)) != ALINDI)
        goto yeri_iade;
    ip_uyu(ben, ben->sure_ms);

    /* 3) İkinci kilit: zıt düzende döngüsel bekleme burada kapanır */
    if ((k = kaynak_al(ben, &ikinci->kilit)) != ALINDI) {
        if (k == KURBAN)
            log_kaynak(OLAY_GERI_ALDI, ben, &ikinci->kilit, 0);
        goto ilk_kilidi_birak;
    }

    /* 4) Aktarım: iki kilit de elimizde */
    o = tampon_al(ben, giris);
    o.deger = hesapla(o.deger);
    tampon_koy(ben, cikis, o);

    kaynak_ver(ben, &ikinci->kilit);
    kaynak_ver(ben, &ilk->kilit);
    kaynak_ver(ben, &cikis->oge);          /* çıkışta yeni öğe var  */
    kaynak_ver(ben, &giris->yer);          /* girişte yer açıldı    */
    return ALINDI;

    /* Geri alma zinciri: hangi adıma kadar gelindiyse oradan geriye */
ilk_kilidi_birak:
    kaynak_ver(ben, &ilk->kilit);
yeri_iade:
    kaynak_ver(ben, &cikis->yer);
ogeyi_iade:
    kaynak_ver(ben, &giris->oge);
    return k;
}

static void bolunmez_donusturucu(IsParcacigi *ben, Tampon *giris, Tampon *cikis)
{
    for (;;) {
        Karar k;
        ben->dogum = simdi_ns();
        do {
            k = bolunmez_aktar(ben, giris, cikis);
        } while (k == KURBAN);             /* aynı doğum anıyla yeniden dene */
        if (k == KAPANDI)
            break;
        atomic_fetch_add(&ben->islem, 1);
    }
}

/* ------------------------------------------------------------------- Başlangıç -- */

void *tuketici_calis(void *arg)
{
    IsParcacigi *ben = arg;
    Sistem *s = ben->sistem;
    Tampon *giris = &s->tampon[ben->giris];

    pthread_barrier_wait(&s->baslangic);

    if (ben->rol == ROL_TUKETICI)
        sade_tuketici(ben, giris);
    else if (s->duzen == KILIT_ZIT || s->duzen == KILIT_SIRALI)
        bolunmez_donusturucu(ben, giris, &s->tampon[ben->cikis]);
    else
        ayrik_donusturucu(ben, giris, &s->tampon[ben->cikis]);

    ip_bitti(ben);
    return NULL;
}
