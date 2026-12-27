/*
 * log.c - Olay kaydı (log dosyası ve ekran)
 *
 * Olaylar 4096'lık öbeklerden oluşan bir bağlı listeye eklenir. Ana iş parçacığı
 * kısa aralıklarla listeyi tek hamlede ayırıp yerine boş öbek koyar ve ayırdığı
 * listeyi mutex'i bırakmış halde dosyaya yazar.
 * Kilit sırası her yerde aynıdır: Sistem.mutex -> log mutex'i.
 */
#include "common/log.h"

#include <errno.h>
#include <stdlib.h>
#include <string.h>

#include "common/utils.h"

#define OBEK_BOYU     4096
#define EKRAN_OLAY    40     /* ayrıntılı kip kapalıyken ekrana yazılan olay */
#define EKRAN_KUTU    3      /* ... ve ayrıntılı gösterilen kilitlenme       */

typedef struct {
    int64_t            an;
    OlayTuru           tur;
    const IsParcacigi *kim;
    int                tampon;
    KaynakTuru         kaynak;
    long               oge_no;
    int                deger, doluluk;
    int64_t            bekledi;
    KilitlenmeKaydi   *kilitlenme;
} Olay;

typedef struct Obek {
    struct Obek *sonraki;
    int          adet;
    Olay         olay[OBEK_BOYU];
} Obek;

static struct {
    pthread_mutex_t mutex;
    Obek *ilk, *son;         /* yazılmayı bekleyen öbekler                  */
    Obek *bos;               /* yazılmış, yeniden kullanılacak öbekler      */

    /* Yalnızca ana iş parçacığının kullandığı alanlar */
    Obek *yazilacak, *yazilacak_son;   /* listeden ayrılmış, sırası gelmemiş */
    FILE *dosya;
    const Sistem *s;
    bool  ayrintili;
    long  sira;              /* log satır numarası                          */
    int   ekran_olay, ekran_kutu;
} kayit = { .mutex = PTHREAD_MUTEX_INITIALIZER };

static const char *const OLAY_ADI[] = {
    [OLAY_KILIT_ALDI]    = "kilit-aldı",
    [OLAY_KILIT_BIRAKTI] = "kilit-bıraktı",
    [OLAY_BEKLIYOR]      = "bekliyor",
    [OLAY_UYANDI]        = "uyandı",
    [OLAY_URETTI]        = "üretti",
    [OLAY_TUKETTI]       = "tüketti",
    [OLAY_DUSURDU]       = "düşürdü",
    [OLAY_GERI_ALDI]     = "geri-aldı",
    [OLAY_KILITLENME]    = "KİLİTLENME",
};

/* ------------------------------------------------------------ Olay ekleme -- */

/* Kayıt mutex'i tutulurken çağrılır. */
static Obek *obek_bul(void)
{
    Obek *o = kayit.bos;
    if (o != NULL)
        kayit.bos = o->sonraki;
    else
        o = ayir(1, sizeof *o);
    o->sonraki = NULL;
    o->adet = 0;
    return o;
}

static void ekle(Olay olay)
{
    pthread_mutex_lock(&kayit.mutex);
    if (kayit.son->adet == OBEK_BOYU) {
        kayit.son->sonraki = obek_bul();
        kayit.son = kayit.son->sonraki;
    }
    /* Zaman damgası mutex içinde alınır: log sırası ile zaman sırası aynıdır */
    olay.an = simdi_ns();
    kayit.son->olay[kayit.son->adet++] = olay;
    pthread_mutex_unlock(&kayit.mutex);
}

void log_kaynak(OlayTuru tur, const IsParcacigi *ip, const Kaynak *k, int64_t bekledi)
{
    ekle((Olay){ .tur = tur, .kim = ip, .tampon = k->tampon, .kaynak = k->tur,
                 .bekledi = bekledi });
}

void log_oge(OlayTuru tur, const IsParcacigi *ip, const Tampon *t, const Oge *o)
{
    ekle((Olay){ .tur = tur, .kim = ip, .tampon = (int)(t - ip->sistem->tampon),
                 .oge_no = o->no, .deger = o->deger, .doluluk = t->adet });
}

void log_kilitlenme(KilitlenmeKaydi *k)
{
    ekle((Olay){ .tur = OLAY_KILITLENME, .kilitlenme = k });
}

/* --------------------------------------------------------- Satır biçimleme -- */

static void olay_yaz(FILE *f, long sira, const Olay *o)
{
    static const char *const EK[] = { "kilit", "yer", "öğe" };
    const Tampon *t = &kayit.s->tampon[o->tampon];
    char nesne[AD_BOYU + 8];

    fprintf(f, "%8ld %11.3f  ", sira, (double)o->an / NS_MS);
    hizali(f, o->tur == OLAY_KILITLENME ? "-" : o->kim->ad, 5);
    hizali(f, OLAY_ADI[o->tur], 14);

    switch (o->tur) {
    case OLAY_KILIT_ALDI:
        hizali(f, t->ad, 8);
        if (o->bekledi > 0)
            fprintf(f, "bekleme=%.3fms", (double)o->bekledi / NS_MS);
        break;
    case OLAY_KILIT_BIRAKTI:
    case OLAY_GERI_ALDI:
        fputs(t->ad, f);
        break;
    case OLAY_BEKLIYOR:
    case OLAY_UYANDI:
        snprintf(nesne, sizeof nesne, "%s.%s", t->ad, EK[o->kaynak]);
        hizali(f, nesne, 8);
        if (o->bekledi > 0)
            fprintf(f, "bekleme=%.3fms", (double)o->bekledi / NS_MS);
        break;
    case OLAY_URETTI:
    case OLAY_TUKETTI:
        hizali(f, t->ad, 8);
        fprintf(f, "öğe=%ld değer=%d doluluk=%d/%d", o->oge_no, o->deger,
                o->doluluk, t->boyut);
        break;
    case OLAY_DUSURDU:
        hizali(f, t->ad, 8);
        fprintf(f, "öğe=%ld", o->oge_no);
        break;
    case OLAY_KILITLENME:
        hizali(f, "-", 8);
        kilitlenme_satiri(f, kayit.s, o->kilitlenme);
        break;
    }
    fputc('\n', f);
}

/* Olayın ekrana yazılıp yazılmayacağına karar verir. */
static void ekrana_yaz(long sira, const Olay *o)
{
    if (o->tur == OLAY_KILITLENME) {
        if (kayit.ayrintili || kayit.ekran_kutu < EKRAN_KUTU)
            kilitlenme_kutusu(stdout, kayit.s, o->kilitlenme);
        else if (kayit.ekran_kutu == EKRAN_KUTU)
            puts("  ... sonraki kilitlenmelerin ayrıntısı log dosyasında ...");
        kayit.ekran_kutu++;
    } else if (kayit.ayrintili || kayit.ekran_olay < EKRAN_OLAY) {
        olay_yaz(stdout, sira, o);
        if (++kayit.ekran_olay == EKRAN_OLAY && !kayit.ayrintili)
            puts("  ... olayların tamamı log dosyasında (ekranda görmek için -v) ...");
    }
}

/* ------------------------------------------------------- Açma, yazma, kapama -- */

void log_ac(const char *yol, const Sistem *s, bool ayrintili)
{
    kayit.s = s;
    kayit.ayrintili = ayrintili;
    kayit.ilk = kayit.son = obek_bul();
    kayit.dosya = fopen(yol, "w");
    if (kayit.dosya == NULL)
        olumcul("log dosyası açılamadı: %s: %s", yol, strerror(errno));

    /* Başlık: denetçi, tampon boyutlarını ve bağlantıları buradan öğrenir */
    for (int i = 0; i < s->tampon_sayisi; i++)
        fprintf(kayit.dosya, "# tampon %s %d\n", s->tampon[i].ad, s->tampon[i].boyut);
    for (int i = 0; i < s->ip_sayisi; i++) {
        const IsParcacigi *ip = &s->ip[i];
        fprintf(kayit.dosya, "# ip %s %s %s %d\n", ip->ad,
                ip->giris == YOK ? "-" : s->tampon[ip->giris].ad,
                ip->cikis == YOK ? "-" : s->tampon[ip->cikis].ad, ip->sure_ms);
    }
    fputs("#   sıra       ms    kim  olay          nesne   ayrıntı\n", kayit.dosya);
}

void log_bosalt(int64_t son_an)
{
    /* 1) Dolu listeyi ayırıp yazılacakların sonuna ekle, yerine boş öbek koy.
     *    İş parçacıkları yalnızca bu kısa kritik bölge kadar bekler. */
    pthread_mutex_lock(&kayit.mutex);
    if (kayit.yazilacak == NULL)
        kayit.yazilacak = kayit.ilk;
    else
        kayit.yazilacak_son->sonraki = kayit.ilk;
    kayit.yazilacak_son = kayit.son;
    kayit.ilk = kayit.son = obek_bul();
    pthread_mutex_unlock(&kayit.mutex);

    /* 2) Mutex'i tutmadan dosyaya yaz; biten öbeği yeniden kullanıma ver */
    while (kayit.yazilacak != NULL && simdi_ns() < son_an) {
        Obek *o = kayit.yazilacak;
        kayit.yazilacak = o->sonraki;
        for (int i = 0; i < o->adet; i++) {
            olay_yaz(kayit.dosya, ++kayit.sira, &o->olay[i]);
            ekrana_yaz(kayit.sira, &o->olay[i]);
            free(o->olay[i].kilitlenme);
        }
        pthread_mutex_lock(&kayit.mutex);
        o->sonraki = kayit.bos;
        kayit.bos = o;
        pthread_mutex_unlock(&kayit.mutex);
    }
}

void log_kapat(void)
{
    log_bosalt(INT64_MAX);
    fputs("# son\n", kayit.dosya);
    if (fclose(kayit.dosya) != 0)
        fprintf(stderr, "UYARI: log dosyası tam yazılamadı: %s\n", strerror(errno));
    free(kayit.ilk);
    while (kayit.bos != NULL) {
        Obek *o = kayit.bos;
        kayit.bos = o->sonraki;
        free(o);
    }
}
