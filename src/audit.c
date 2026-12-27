/*
 * audit.c - Bağımsız denetçi (ayrı program)
 *
 * Simülasyonun kendi doğruluğuna kendisinin karar vermesi kanıt sayılmaz. Bu
 * program çekirdek, tampon ve dedektör kodunu kullanmaz; yalnızca log dosyasını
 * okur, olayları kendi tablolarında baştan oynatır ve her adımda şunları sınar:
 *
 *   K1 Karşılıklı dışlama : bir kilidin aynı anda en çok bir sahibi var mı?
 *   K2 Kritik bölge       : tampona dokunan, o anda kilidi tutuyor mu?
 *   K3 Kapasite           : doluluk 0..boyut arasında ve logla aynı mı?
 *   K4 FIFO               : çıkan öğe, tampondaki en eski öğe mi?
 *   K5 Korunum            : her öğe her an tam olarak bir yerde mi?
 *   K6 Kilitlenme         : bildirilen her kilitlenme gerçek mi (yanlış alarm yok)
 *                           ve logda görülen her kilit döngüsü bildirilmiş mi?
 */
#include <errno.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "common/utils.h"

#define EN_COK     64
#define AD         32
#define GOSTER     3        /* her kuraldan ekrana yazılan örnek ihlal sayısı */
#define YOK        (-1)

enum { K1, K2, K3, K4, K5, K6, KURAL_SAYISI };

static const char *const KURAL[] = {
    "K1 Karşılıklı dışlama", "K2 Kritik bölge", "K3 Kapasite",
    "K4 FIFO sırası", "K5 Öğe korunumu", "K6 Kilitlenme raporları",
};

/* Öğenin bulunabileceği yerler */
enum { HIC, TAMPONDA, ELDE, CIKTI, DUSTU };

typedef struct {
    char  ad[AD];
    int   boyut, kilit_sahibi;
    long *kuyruk;            /* denetçinin kendi FIFO kuyruğu */
    size_t bas, son, yer;
} Tampon;

typedef struct {
    char ad[AD];
    int  giris, cikis;
    int  bekledigi;          /* beklediği tamponun sırası ya da YOK */
    char bekleme;            /* 'k' kilit, 'y' yer, 'o' öğe          */
} Ip;

static Tampon tampon[EN_COK];
static Ip     ip[EN_COK];
static int    tampon_sayisi, ip_sayisi;
static char  *oge_yeri;
static size_t oge_sinir;
static long   satir_no, olay_sayisi;
static long   ihlal[KURAL_SAYISI], sinama[KURAL_SAYISI];
static long   bildirilen, dongu_logda;
static long   uretilen, cikan, dusen;

/* Bir koşulu sınar; tutmuyorsa ihlali sayar ve ilk birkaçını gösterir. */
static void sina(int kural, bool kosul, const char *aciklama, const char *kim)
{
    sinama[kural]++;
    if (kosul)
        return;
    if (++ihlal[kural] <= GOSTER)
        printf("  ihlal (log satırı %ld) %s: %s %s\n", satir_no, KURAL[kural], kim, aciklama);
}

/* ----------------------------------------------------------------- Arama -- */

static int tampon_bul(const char *ad)
{
    for (int i = 0; i < tampon_sayisi; i++)
        if (strcmp(tampon[i].ad, ad) == 0)
            return i;
    return YOK;
}

static int ip_bul(const char *ad)
{
    for (int i = 0; i < ip_sayisi; i++)
        if (strcmp(ip[i].ad, ad) == 0)
            return i;
    return YOK;
}

/* "ad=..." alanının değerini tamsayı olarak okur. */
static long alan(const char *metin, const char *ad)
{
    const char *p = strstr(metin, ad);
    if (p == NULL)
        olumcul("log satırı %ld: '%s' alanı yok", satir_no, ad);
    return strtol(p + strlen(ad), NULL, 10);
}

/* --------------------------------------------------------- Öğe olayları -- */

static char *yer(long no)
{
    if (no <= 0)
        olumcul("log satırı %ld: geçersiz öğe numarası", satir_no);
    if ((size_t)no >= oge_sinir) {
        size_t yeni = (size_t)no * 2 + 1024;
        oge_yeri = realloc(oge_yeri, yeni);
        if (oge_yeri == NULL)
            olumcul("bellek yetmedi");
        memset(oge_yeri + oge_sinir, HIC, yeni - oge_sinir);
        oge_sinir = yeni;
    }
    return &oge_yeri[no];
}

static void uretti(int t, Ip *p, const char *ayrinti)
{
    Tampon *b = &tampon[t];
    long no = alan(ayrinti, "öğe=");
    char *y = yer(no);

    sina(K2, b->kilit_sahibi == (int)(p - ip), "kilidi tutmadan ekledi", p->ad);
    /* Üretici yeni öğe koyar; dönüştürücü elindekini koyar */
    sina(K5, *y == (p->giris == YOK ? HIC : ELDE), "olmayan ya da başka yerdeki öğeyi ekledi", p->ad);
    if (p->giris == YOK)
        uretilen++;
    *y = TAMPONDA;

    if (b->son == b->yer) {                       /* kuyruğu büyüt */
        b->yer = b->yer * 2 + 1024;
        b->kuyruk = realloc(b->kuyruk, b->yer * sizeof *b->kuyruk);
        if (b->kuyruk == NULL)
            olumcul("bellek yetmedi");
    }
    b->kuyruk[b->son++] = no;
    long dolu = (long)(b->son - b->bas);
    sina(K3, dolu <= b->boyut && dolu == alan(ayrinti, "doluluk="), "ekleyince doluluk tutmadı", p->ad);
}

static void tuketti(int t, Ip *p, const char *ayrinti)
{
    Tampon *b = &tampon[t];
    long no = alan(ayrinti, "öğe=");
    char *y = yer(no);

    sina(K2, b->kilit_sahibi == (int)(p - ip), "kilidi tutmadan çıkardı", p->ad);
    sina(K5, *y == TAMPONDA, "tamponda olmayan öğeyi çıkardı", p->ad);
    sina(K4, b->bas < b->son && b->kuyruk[b->bas] == no, "en eski öğeyi almadı", p->ad);
    if (b->bas < b->son)
        b->bas++;
    long dolu = (long)(b->son - b->bas);
    sina(K3, dolu >= 0 && dolu == alan(ayrinti, "doluluk="), "çıkarınca doluluk tutmadı", p->ad);

    *y = (p->cikis == YOK) ? CIKTI : ELDE;
    cikan += (p->cikis == YOK);
}

/* ------------------------------------------------ Kilit ve bekleme olayları -- */

static void bekliyor(int t, Ip *p, const char *nesne)
{
    const char *ek = strchr(nesne, '.') + 1;
    p->bekledigi = t;
    p->bekleme = strcmp(ek, "kilit") == 0 ? 'k' : strcmp(ek, "yer") == 0 ? 'y' : 'o';

    /* Kilitlerde her bekleyenin tek hedefi vardır: sahibi izleyerek yürü.
     * Başladığın yere dönersen yeni bir döngüsel bekleme oluşmuştur. */
    int i = (int)(p - ip);
    for (int adim = 0; adim <= ip_sayisi && ip[i].bekleme == 'k' && ip[i].bekledigi != YOK; adim++) {
        i = tampon[ip[i].bekledigi].kilit_sahibi;
        if (i == YOK)
            break;
        if (&ip[i] == p) {
            dongu_logda++;
            break;
        }
    }
}

/* "ad=P1,C2,C3" biçimindeki listeyi üyelik dizisine çevirir; alan yoksa false. */
static bool liste_oku(const char *metin, const char *ad, const char *ayrac, bool uye[])
{
    char kopya[2048];
    const char *bas = strstr(metin, ad);
    if (bas == NULL)
        return false;
    snprintf(kopya, sizeof kopya, "%s", bas + strlen(ad));
    kopya[strcspn(kopya, " ")] = '\0';
    for (char *p = strtok(kopya, ayrac); p != NULL; p = strtok(NULL, ayrac)) {
        int i = ip_bul(p);
        if (i == YOK)
            olumcul("log satırı %ld: bilinmeyen iş parçacığı %s", satir_no, p);
        uye[i] = true;
    }
    return true;
}

/* Bildirilen kilitlenmeyi sertifika gibi sınar: takılan kümedeki herkes gerçekten
 * bekliyor olmalı ve onu kurtarabilecek herkes yine kümenin içinde olmalı. */
static void kilitlenme(const char *ayrinti)
{
    bool uye[EN_COK] = { false }, dongude[EN_COK] = { false };
    bool kapali = true, yalniz_kilit = true;

    if (!liste_oku(ayrinti, "takılan=", ",", uye))
        olumcul("log satırı %ld: takılan listesi yok", satir_no);
    bool dongu_var = liste_oku(ayrinti, "döngü=", ">", dongude);

    for (int i = 0; i < ip_sayisi; i++) {
        if (!uye[i])
            continue;
        if (ip[i].bekledigi == YOK) {
            kapali = false;                       /* aslında beklemiyormuş */
            continue;
        }
        int t = ip[i].bekledigi;
        if (ip[i].bekleme == 'k') {
            int sahip = tampon[t].kilit_sahibi;
            kapali = kapali && sahip != YOK && uye[sahip];
        } else {
            if (dongude[i])
                yalniz_kilit = false;
            for (int j = 0; j < ip_sayisi; j++) {
                int baglanti = (ip[i].bekleme == 'y') ? ip[j].giris : ip[j].cikis;
                if (baglanti == t && !uye[j])
                    kapali = false;               /* dışarıda bir kurtarıcı var */
            }
        }
    }
    sina(K6, kapali, "takılan kümenin dışında bir kurtarıcı var (yanlış alarm)", "dedektör");
    if (dongu_var && yalniz_kilit)
        bildirilen++;
}

/* --------------------------------------------------------------- Log okuma -- */

static void baslik_oku(const char *satir)
{
    char tur[AD], a[AD], b[AD], c[AD];
    int n = sscanf(satir, "# %31s %31s %31s %31s", tur, a, b, c);
    if (n >= 3 && strcmp(tur, "tampon") == 0 && tampon_sayisi < EN_COK) {
        Tampon *t = &tampon[tampon_sayisi++];
        snprintf(t->ad, sizeof t->ad, "%s", a);
        t->boyut = atoi(b);
        t->kilit_sahibi = YOK;
    } else if (n == 4 && strcmp(tur, "ip") == 0 && ip_sayisi < EN_COK) {
        Ip *p = &ip[ip_sayisi++];
        snprintf(p->ad, sizeof p->ad, "%s", a);
        p->giris = tampon_bul(b);
        p->cikis = tampon_bul(c);
        p->bekledigi = YOK;
    }
}

static void olay_oku(const char *satir)
{
    char kim[AD], olay[AD], nesne[AD];
    int uz = 0;
    if (sscanf(satir, "%*d %*f %31s %31s %31s%n", kim, olay, nesne, &uz) != 3)
        olumcul("log satırı %ld okunamadı", satir_no);
    const char *ayrinti = satir + uz;
    olay_sayisi++;

    if (strcmp(olay, "KİLİTLENME") == 0) {
        kilitlenme(ayrinti);
        return;
    }

    char tampon_adi[AD];
    snprintf(tampon_adi, sizeof tampon_adi, "%.*s", (int)strcspn(nesne, "."), nesne);
    int t = tampon_bul(tampon_adi), i = ip_bul(kim);
    if (t == YOK || i == YOK)
        olumcul("log satırı %ld: bilinmeyen ad (%s, %s)", satir_no, kim, nesne);
    Ip *p = &ip[i];

    if (strcmp(olay, "bekliyor") == 0) {
        bekliyor(t, p, nesne);
        return;
    }
    p->bekledigi = YOK;                           /* çalışıyorsa beklemiyordur */
    if (strcmp(olay, "kilit-aldı") == 0) {
        sina(K1, tampon[t].kilit_sahibi == YOK, "sahipli kilidi aldı", kim);
        tampon[t].kilit_sahibi = i;
    } else if (strcmp(olay, "kilit-bıraktı") == 0) {
        sina(K1, tampon[t].kilit_sahibi == i, "sahibi olmadığı kilidi bıraktı", kim);
        tampon[t].kilit_sahibi = YOK;
    } else if (strcmp(olay, "üretti") == 0) {
        uretti(t, p, ayrinti);
    } else if (strcmp(olay, "tüketti") == 0) {
        tuketti(t, p, ayrinti);
    } else if (strcmp(olay, "düşürdü") == 0) {
        char *y = yer(alan(ayrinti, "öğe="));
        sina(K5, *y == ELDE || *y == HIC, "elinde olmayan öğeyi düşürdü", kim);
        dusen += (*y == ELDE);
        *y = DUSTU;
    }
}

/* Çalışma sonunda defter tutuyor mu: giren = çıkan + düşen + elde + tamponda */
static void kapanis_sayimi(void)
{
    long yerde[DUSTU + 1] = { 0 }, tamponda = 0, elde_sinir = 0;
    for (size_t i = 0; i < oge_sinir; i++)
        yerde[(int)oge_yeri[i]]++;
    for (int i = 0; i < tampon_sayisi; i++)
        tamponda += (long)(tampon[i].son - tampon[i].bas);
    for (int i = 0; i < ip_sayisi; i++)
        elde_sinir += (ip[i].giris != YOK && ip[i].cikis != YOK);

    sina(K5, yerde[TAMPONDA] == tamponda, "tamponlarda kalan öğe sayısı tutmuyor", "kapanış:");
    sina(K5, yerde[ELDE] <= elde_sinir, "elde kalan öğe sayısı dönüştürücülerden çok", "kapanış:");
    sina(K5, uretilen == cikan + dusen + yerde[ELDE] + tamponda,
         "giren öğe = çıkan + düşen + elde + tamponda eşitliği tutmuyor", "kapanış:");
    sina(K6, bildirilen == dongu_logda, "logdaki kilit döngüsü sayısı bildirilenle aynı değil", "kapanış:");
    printf("  Öğe hesabı: %ld giren = %ld çıkan + %ld düşen + %ld elde + %ld tamponda\n",
           uretilen, cikan, dusen, yerde[ELDE], tamponda);
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        fprintf(stderr, "Kullanım: %s logdosyası\n", argv[0]);
        return EXIT_FAILURE;
    }
    FILE *f = fopen(argv[1], "r");
    if (f == NULL)
        olumcul("%s açılamadı: %s", argv[1], strerror(errno));

    printf("\n================ DENETÇİ RAPORU ===============\n");
    char satir[4096];
    bool bitti = false;
    while (fgets(satir, sizeof satir, f) != NULL) {
        satir_no++;
        if (strncmp(satir, "# son", 5) == 0)
            bitti = true;
        else if (satir[0] == '#')
            baslik_oku(satir);
        else
            olay_oku(satir);
    }
    fclose(f);
    if (!bitti || tampon_sayisi == 0)
        olumcul("%s eksik ya da bu programın log dosyası değil", argv[1]);

    kapanis_sayimi();
    printf("  %ld olay baştan oynatıldı.\n\n", olay_sayisi);

    long toplam = 0;
    for (int k = 0; k < KURAL_SAYISI; k++) {
        fputs("  ", stdout);
        hizali(stdout, KURAL[k], 26);
        printf("%9ld sınama %7ld ihlal   %s\n", sinama[k], ihlal[k],
               sinama[k] == 0 ? "SINANMADI" : ihlal[k] == 0 ? "GEÇTİ" : "KALDI");
        toplam += ihlal[k];
    }
    printf("  SONUÇ: %s\n", toplam == 0 ? "bütün kurallar sağlandı" : "SENKRONİZASYON HATASI VAR");

    for (int i = 0; i < tampon_sayisi; i++)
        free(tampon[i].kuyruk);
    free(oge_yeri);
    return toplam == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}
