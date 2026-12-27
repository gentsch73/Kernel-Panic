/*
 * config.c - Yapılandırma dosyası ayrıştırıcısı
 *
 * SÖZDİZİMİ (ödevdeki örnekle birebir uyumlu; satır sırası önemsizdir)
 *   A[22]      A tamponunun boyutu 22
 *   t:20       çalışma süresi 20 saniye
 *   P1>A       P1 üreticisi A'ya üretir
 *   A>C1       C1 tüketicisi A'dan tüketir
 *   B>C3>A     C3, B'den tüketip A'ya üretir (dönüştürücü)
 *   P1:2       P1'in aralığı / süresi 2 milisaniye
 *   // ...     açıklama
 *
 * İSTEĞE BAĞLI EKLER (yazılmazsa ilk değerler geçerlidir)
 *   @kilit: ayrik | zit | sirali | yok     dönüştürücülerin kilit düzeni
 *   @cozum: kurban | izle                  kilitlenme bulununca ne yapılacağı
 *
 * Satırlar türlerine göre ayrı turlarda işlenir: önce tamponlar, sonra
 * bağlantılar, sonra süreler. Bu yüzden dosyadaki sıraları serbesttir.
 */
#include "config.h"

#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

#include "common/utils.h"

#define SATIR_BOYU   256
#define EN_COK_SATIR 1024
#define EN_AZ_IP     3

typedef enum { SATIR_TAMPON, SATIR_BAGLANTI, SATIR_SURE, SATIR_EK } SatirTuru;

typedef struct {
    int       no;                  /* dosyadaki satır numarası */
    SatirTuru tur;
    char      metin[SATIR_BOYU];   /* açıklaması ve boşlukları atılmış */
} Satir;

static int hata_sayisi;

/* Hatayı satır numarasıyla yazar; no 0 ise dosyanın bütünüyle ilgilidir. */
__attribute__((format(printf, 2, 3)))
static void hata(int no, const char *bicim, ...)
{
    va_list arg;
    va_start(arg, bicim);
    if (no > 0)
        fprintf(stderr, "HATA (satır %d): ", no);
    else
        fputs("HATA: ", stderr);
    vfprintf(stderr, bicim, arg);
    fputc('\n', stderr);
    va_end(arg);
    hata_sayisi++;
}

/* ------------------------------------------------------------- Yardımcılar -- */

/* Açıklamayı ve bütün boşlukları atar: "B > C3 > A  // ..." -> "B>C3>A" */
static void temizle(char *metin)
{
    char *aciklama = strstr(metin, "//");
    if (aciklama != NULL)
        *aciklama = '\0';
    char *yaz = metin;
    for (const char *oku = metin; *oku != '\0'; oku++)
        if (!isspace((unsigned char)*oku))
            *yaz++ = *oku;
    *yaz = '\0';
}

/* Metnin tamamı en_az..en_cok aralığında bir tamsayıysa true döner. */
static bool sayi_oku(const char *metin, long en_az, long en_cok, int *sonuc)
{
    char *son;
    errno = 0;
    long v = strtol(metin, &son, 10);
    if (son == metin || *son != '\0' || errno != 0 || v < en_az || v > en_cok)
        return false;
    *sonuc = (int)v;
    return true;
}

static bool ad_gecerli(const char *ad)
{
    if (*ad == '\0' || strlen(ad) >= AD_BOYU)
        return false;
    for (; *ad != '\0'; ad++)
        if (!isalnum((unsigned char)*ad) && *ad != '_')
            return false;
    return true;
}

static int tampon_bul(const Sistem *s, const char *ad)
{
    for (int i = 0; i < s->tampon_sayisi; i++)
        if (strcmp(s->tampon[i].ad, ad) == 0)
            return i;
    return YOK;
}

static int ip_bul(const Sistem *s, const char *ad)
{
    for (int i = 0; i < s->ip_sayisi; i++)
        if (strcmp(s->ip[i].ad, ad) == 0)
            return i;
    return YOK;
}

/* ----------------------------------------------------------- Satır işleyiciler -- */

/* "A[22]" */
static void tampon_satiri(Sistem *s, Satir *satir)
{
    char *ac = strchr(satir->metin, '[');
    size_t boy = strlen(satir->metin);
    int boyut;

    if (satir->metin[boy - 1] != ']') {
        hata(satir->no, "tampon tanımı AD[boyut] biçiminde olmalı");
        return;
    }
    satir->metin[boy - 1] = '\0';
    *ac = '\0';
    if (!ad_gecerli(satir->metin))
        hata(satir->no, "geçersiz tampon adı: '%s'", satir->metin);
    else if (!sayi_oku(ac + 1, 1, 1000000, &boyut))
        hata(satir->no, "geçersiz tampon boyutu: '%s'", ac + 1);
    else if (tampon_bul(s, satir->metin) != YOK)
        hata(satir->no, "%s tamponu iki kez tanımlanmış", satir->metin);
    else if (s->tampon_sayisi == EN_COK_TAMPON)
        hata(satir->no, "en çok %d tampon tanımlanabilir", EN_COK_TAMPON);
    else {
        Tampon *t = &s->tampon[s->tampon_sayisi++];
        snprintf(t->ad, sizeof t->ad, "%.*s", AD_BOYU - 1, satir->metin);
        t->boyut = boyut;
    }
}

static void ip_ekle(Sistem *s, int no, const char *ad, Rol rol, int giris, int cikis)
{
    if (!ad_gecerli(ad)) {
        hata(no, "geçersiz iş parçacığı adı: '%s'", ad);
        return;
    }
    if (ip_bul(s, ad) != YOK) {
        hata(no, "%s iş parçacığı iki kez bağlanmış", ad);
        return;
    }
    if (s->ip_sayisi == EN_COK_IP) {
        hata(no, "en çok %d iş parçacığı tanımlanabilir", EN_COK_IP);
        return;
    }
    IsParcacigi *ip = &s->ip[s->ip_sayisi];
    ip->no = s->ip_sayisi++;
    snprintf(ip->ad, sizeof ip->ad, "%.*s", AD_BOYU - 1, ad);
    ip->rol = rol;
    ip->giris = giris;
    ip->cikis = cikis;
    ip->sure_ms = YOK;             /* süre satırı gelince dolacak */
    if (giris != YOK)
        s->tampon[giris].tuketenler |= IP_BIT(ip->no);
    if (cikis != YOK)
        s->tampon[cikis].uretenler |= IP_BIT(ip->no);
}

/* "P1>A", "A>C1" ya da "B>C3>A": hangisi olduğu tampon adlarından anlaşılır */
static void baglanti_satiri(Sistem *s, Satir *satir)
{
    char *parca[3];
    int n = 0;
    for (char *p = satir->metin; p != NULL; n++) {
        if (n == 3) {
            hata(satir->no, "bağlantıda en çok iki '>' olabilir");
            return;
        }
        parca[n] = p;
        p = strchr(p, '>');
        if (p != NULL)
            *p++ = '\0';
    }

    int ilk = tampon_bul(s, parca[0]);
    int son = tampon_bul(s, parca[n - 1]);

    if (n == 3) {
        if (ilk == YOK || son == YOK)
            hata(satir->no, "'%s' adında tampon yok",
                 ilk == YOK ? parca[0] : parca[2]);
        else if (ilk == son)
            hata(satir->no, "%s aldığı tampona geri üretemez, başka bir tampon seçin",
                 parca[1]);
        else if (tampon_bul(s, parca[1]) != YOK)
            hata(satir->no, "ortadaki '%s' bir iş parçacığı olmalı", parca[1]);
        else
            ip_ekle(s, satir->no, parca[1], ROL_DONUSTURUCU, ilk, son);
    } else if (ilk == YOK && son == YOK) {
        hata(satir->no, "'%s' ve '%s' adlarından hiçbiri tanımlı bir tampon değil",
             parca[0], parca[1]);
    } else if (ilk != YOK && son != YOK) {
        hata(satir->no, "iki tampon doğrudan bağlanamaz, araya iş parçacığı gerekir");
    } else if (son != YOK) {
        ip_ekle(s, satir->no, parca[0], ROL_URETICI, YOK, son);
    } else {
        ip_ekle(s, satir->no, parca[1], ROL_TUKETICI, ilk, YOK);
    }
}

/* "t:20" ya da "P1:2" */
static void sure_satiri(Sistem *s, Satir *satir)
{
    char *deger = strchr(satir->metin, ':');
    *deger++ = '\0';

    if (strcmp(satir->metin, "t") == 0) {
        if (!sayi_oku(deger, 1, 86400, &s->sure_s))
            hata(satir->no, "geçersiz çalışma süresi: '%s'", deger);
        return;
    }
    int i = ip_bul(s, satir->metin);
    if (i == YOK)
        hata(satir->no, "'%s' adında bağlanmış bir iş parçacığı yok", satir->metin);
    else if (s->ip[i].sure_ms != YOK)
        hata(satir->no, "%s için süre iki kez verilmiş", satir->metin);
    else if (!sayi_oku(deger, 0, 3600000, &s->ip[i].sure_ms))
        hata(satir->no, "%s için geçersiz süre: '%s'", satir->metin, deger);
}

/* "@kilit:zit" ya da "@cozum:izle" */
static void ek_satiri(Sistem *s, Satir *satir)
{
    static const struct { const char *metin; KilitDuzeni duzen; } KILIT[] = {
        { "@kilit:ayrik", KILIT_AYRIK }, { "@kilit:zit", KILIT_ZIT },
        { "@kilit:sirali", KILIT_SIRALI }, { "@kilit:yok", KILIT_YOK },
    };
    for (size_t i = 0; i < sizeof KILIT / sizeof *KILIT; i++) {
        if (strcmp(satir->metin, KILIT[i].metin) == 0) {
            s->duzen = KILIT[i].duzen;
            return;
        }
    }
    if (strcmp(satir->metin, "@cozum:kurban") == 0)
        s->cozum = COZUM_KURBAN;
    else if (strcmp(satir->metin, "@cozum:izle") == 0)
        s->cozum = COZUM_IZLE;
    else
        hata(satir->no, "bilinmeyen ek ayar: '%s'", satir->metin);
}

/* ------------------------------------------------------------- Dosya okuma -- */

/* Satırları temizleyip türlerine ayırır; satır sayısını döndürür. */
static int satirlari_oku(FILE *f, Satir *satirlar)
{
    char ham[SATIR_BOYU];
    int n = 0;
    for (int no = 1; fgets(ham, sizeof ham, f) != NULL; no++) {
        if (strchr(ham, '\n') == NULL && !feof(f)) {
            hata(no, "satır çok uzun (en çok %d bayt)", SATIR_BOYU - 2);
            for (int c; (c = fgetc(f)) != EOF && c != '\n'; )
                ;                                  /* satırın kalanını atla */
            continue;
        }
        char *bas = ham;
        if (no == 1 && strncmp(bas, "\xEF\xBB\xBF", 3) == 0)
            bas += 3;                              /* Windows'un UTF-8 imzası */
        temizle(bas);
        if (*bas == '\0')
            continue;
        if (n == EN_COK_SATIR) {
            hata(no, "dosya çok uzun (en çok %d dolu satır)", EN_COK_SATIR);
            break;
        }
        Satir *satir = &satirlar[n];
        satir->no = no;
        snprintf(satir->metin, sizeof satir->metin, "%s", bas);
        if (*bas == '@')
            satir->tur = SATIR_EK;
        else if (strchr(bas, '>') != NULL)
            satir->tur = SATIR_BAGLANTI;
        else if (strchr(bas, '[') != NULL)
            satir->tur = SATIR_TAMPON;
        else if (strchr(bas, ':') != NULL)
            satir->tur = SATIR_SURE;
        else {
            hata(no, "anlaşılamayan satır: '%s'", bas);
            continue;
        }
        n++;
    }
    return n;
}

/* Satırlar tek tek doğru olsa da bütünün anlamlı olduğunu denetler. */
static void butunu_denetle(const Sistem *s)
{
    if (s->sure_s == 0)
        hata(0, "çalışma süresi verilmemiş (örnek: t:60)");
    if (s->tampon_sayisi == 0)
        hata(0, "hiç tampon tanımlanmamış (örnek: A[5])");
    if (s->ip_sayisi < EN_AZ_IP)
        hata(0, "en az %d iş parçacığı gerekli, %d tanımlanmış", EN_AZ_IP, s->ip_sayisi);
    for (int i = 0; i < s->ip_sayisi; i++)
        if (s->ip[i].sure_ms == YOK)
            hata(0, "%s için süre verilmemiş (örnek: %s:10)", s->ip[i].ad, s->ip[i].ad);

    for (int i = 0; i < s->tampon_sayisi; i++) {
        const Tampon *t = &s->tampon[i];
        if (t->uretenler == 0 && t->tuketenler != 0)
            fprintf(stderr, "UYARI: %s tamponuna üreten yok, tüketicileri hep bekler\n", t->ad);
        if (t->tuketenler == 0 && t->uretenler != 0)
            fprintf(stderr, "UYARI: %s tamponunu tüketen yok, dolunca üreticileri takılır\n", t->ad);
    }
}

bool ayar_oku(const char *yol, Sistem *s)
{
    static void (*const isleyici[])(Sistem *, Satir *) = {
        [SATIR_TAMPON]   = tampon_satiri,
        [SATIR_BAGLANTI] = baglanti_satiri,
        [SATIR_SURE]     = sure_satiri,
        [SATIR_EK]       = ek_satiri,
    };

    FILE *f = fopen(yol, "r");
    if (f == NULL) {
        fprintf(stderr, "HATA: %s açılamadı: %s\n", yol, strerror(errno));
        return false;
    }
    Satir *satirlar = ayir(EN_COK_SATIR, sizeof *satirlar);
    int n = satirlari_oku(f, satirlar);
    fclose(f);

    /* Türlere göre ayrı turlar: tampon -> bağlantı -> süre -> ek ayar */
    for (int tur = SATIR_TAMPON; tur <= SATIR_EK; tur++)
        for (int i = 0; i < n; i++)
            if ((int)satirlar[i].tur == tur)
                isleyici[tur](s, &satirlar[i]);
    free(satirlar);

    if (hata_sayisi == 0)          /* yarım yapıyı denetlemek yanıltıcı olur */
        butunu_denetle(s);
    return hata_sayisi == 0;
}

/* ------------------------------------------------------------------ Gösterim -- */

void ayar_yaz(FILE *f, const char *yol, const Sistem *s)
{
    static const char *const DUZEN[] = {
        [KILIT_AYRIK]  = "ayrık (aynı anda tek kilit)",
        [KILIT_ZIT]    = "iç içe, ZIT sıra (kilitlenmeye açık)",
        [KILIT_SIRALI] = "iç içe, herkes aynı sırada",
        [KILIT_YOK]    = "YOK (negatif kontrol: kritik bölge korumasız)",
    };
    static const char *const BASLIK[] = {
        [ROL_URETICI] = "Üreticiler", [ROL_TUKETICI] = "Tüketiciler",
        [ROL_DONUSTURUCU] = "Dönüştürücüler",
    };
    static const Rol SIRA[] = { ROL_URETICI, ROL_DONUSTURUCU, ROL_TUKETICI };

    fprintf(f, "Yapılandırma   : %s\n", yol);
    fprintf(f, "Süre           : %d s\n", s->sure_s);
    fprintf(f, "Kilit düzeni   : %s\n", DUZEN[s->duzen]);
    fprintf(f, "Kilitlenmede   : %s\n",
            s->cozum == COZUM_KURBAN ? "raporla ve kurban seçerek çöz" : "yalnızca raporla");
    fputs("Tamponlar      :", f);
    for (int i = 0; i < s->tampon_sayisi; i++)
        fprintf(f, " %s[%d]", s->tampon[i].ad, s->tampon[i].boyut);
    fputc('\n', f);

    for (int r = 0; r < 3; r++) {
        int sayi = 0;
        for (int i = 0; i < s->ip_sayisi; i++) {
            const IsParcacigi *ip = &s->ip[i];
            if (ip->rol != SIRA[r])
                continue;
            if (sayi % 5 == 0) {               /* satır başı */
                if (sayi > 0)
                    fputc('\n', f);
                hizali(f, sayi == 0 ? BASLIK[SIRA[r]] : "", 15);
                fputc(sayi == 0 ? ':' : ' ', f);
            }
            sayi++;
            fputs("  ", f);
            if (ip->giris != YOK)
                fprintf(f, "%s>", s->tampon[ip->giris].ad);
            fprintf(f, "%s(%dms)", ip->ad, ip->sure_ms);
            if (ip->cikis != YOK)
                fprintf(f, ">%s", s->tampon[ip->cikis].ad);
        }
        if (sayi > 0)
            fputc('\n', f);
    }
}
