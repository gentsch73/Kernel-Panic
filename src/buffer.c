/*
 * buffer.c - Sınırlı tampon (bounded buffer)
 *
 * Her tamponu üç kaynak korur:
 *   yer   : boş yer sayısı (başta = boyut). Üretici önce yer ayırır.
 *   oge   : hazır öğe sayısı (başta = 0).   Tüketici önce öğe ayırır.
 *   kilit : dizinin kendisini korur; aynı anda tek iş parçacığı içeride olur.
 *
 * Sıra önemlidir: önce yer/öğe beklenir, SONRA kilit alınır. Tersi yapılsaydı
 * dolu tamponda kilidi tutarak bekleyen üretici, tüketicinin içeri girip yer
 * açmasını engeller ve kilitlenme oluşurdu.
 */
#include "buffer.h"

#include "common/log.h"
#include "common/utils.h"
#include "kernel.h"

/* --------------------------------------------------- Kritik bölge sınırları -- */

/* '@kilit: yok' ile kritik bölge bilerek korumasız bırakılabilir. Bu yalnızca
 * negatif kontrol içindir: denetçinin bozulmayı gerçekten yakaladığını gösterir. */
static Karar kritik_bolgeye_gir(IsParcacigi *ben, Tampon *t)
{
    return ben->sistem->duzen == KILIT_YOK ? ALINDI : kaynak_al(ben, &t->kilit);
}

static void kritik_bolgeden_cik(IsParcacigi *ben, Tampon *t)
{
    if (ben->sistem->duzen != KILIT_YOK)
        kaynak_ver(ben, &t->kilit);
}

/* ---------------------------------------------------------------- Ham işlemler -- */

bool tampon_dolu_mu(const Tampon *t) { return t->adet >= t->boyut; }
bool tampon_bos_mu(const Tampon *t)  { return t->adet <= 0; }

/* Doluluğun zamana göre ortalaması için: eski doluluk x geçen süre biriktirilir. */
static void doluluk_isle(Tampon *t, int64_t an)
{
    t->doluluk_alani += t->adet * (an - t->son_degisim);
    t->son_degisim = an;
}

void tampon_koy(IsParcacigi *ben, Tampon *t, Oge o)
{
    if (tampon_dolu_mu(t))
        t->ihlal++;                /* doğru senkronizasyonda asla olmaz */
    o.konma_ani = simdi_ns();
    doluluk_isle(t, o.konma_ani);
    t->ogeler[t->son] = o;
    t->son = (t->son + 1) % t->boyut;
    t->adet++;
    atomic_store(&t->gosterge, t->adet);
    log_oge(OLAY_URETTI, ben, t, &o);
}

Oge tampon_al(IsParcacigi *ben, Tampon *t)
{
    if (tampon_bos_mu(t))
        t->ihlal++;                /* doğru senkronizasyonda asla olmaz */
    int64_t an = simdi_ns();
    doluluk_isle(t, an);
    Oge o = t->ogeler[t->bas];
    t->bas = (t->bas + 1) % t->boyut;
    t->adet--;
    atomic_store(&t->gosterge, t->adet);
    t->cikarilan++;
    t->kalis_ns += an - o.konma_ani;
    log_oge(OLAY_TUKETTI, ben, t, &o);
    return o;
}

/* ---------------------------------------------------------- Senkronize işlemler -- */

Karar tampon_ekle(IsParcacigi *ben, Tampon *t, Oge o)
{
    Karar k = kaynak_al(ben, &t->yer);        /* doluysa burada bloke olur */
    if (k != ALINDI)
        return k;

    k = kritik_bolgeye_gir(ben, t);
    if (k != ALINDI) {
        kaynak_ver(ben, &t->yer);             /* ayırdığımız yeri iade et */
        return k;
    }
    tampon_koy(ben, t, o);
    kritik_bolgeden_cik(ben, t);

    kaynak_ver(ben, &t->oge);                 /* bekleyen bir tüketiciyi uyandır */
    return ALINDI;
}

Karar tampon_cikar(IsParcacigi *ben, Tampon *t, Oge *o)
{
    Karar k = kaynak_al(ben, &t->oge);        /* boşsa burada bloke olur */
    if (k != ALINDI)
        return k;

    k = kritik_bolgeye_gir(ben, t);
    if (k != ALINDI) {
        kaynak_ver(ben, &t->oge);             /* ayırdığımız öğeyi iade et */
        return k;
    }
    *o = tampon_al(ben, t);
    kritik_bolgeden_cik(ben, t);

    kaynak_ver(ben, &t->yer);                 /* bekleyen bir üreticiyi uyandır */
    return ALINDI;
}
