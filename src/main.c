/*
 * main.c - Program akışı
 *
 * oku -> kur -> iş parçacıklarını başlat -> süre boyunca izle -> kapat -> özetle
 */
#include <errno.h>
#include <getopt.h>
#include <signal.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

#include "common/log.h"
#include "common/types.h"
#include "common/utils.h"
#include "config.h"
#include "kernel.h"
#include "stats.h"
#include "workers.h"

#define IZLEME_ARALIGI (20 * NS_MS)   /* log boşaltma sıklığı */

static volatile sig_atomic_t kesildi;  /* Ctrl+C: erken ama düzgün kapanış */

static void sinyal_geldi(int sinyal)
{
    (void)sinyal;
    kesildi = 1;
}

typedef struct {
    const char *ayar;
    char        log[512];
    int         sure_s;       /* 0: dosyadaki t değeri geçerli */
    bool        ayrintili;
} Secenekler;

static void kullanim(const char *program)
{
    fprintf(stderr,
            "Kullanım: %s [-v] [-t saniye] [-l logdosyası] yapılandırma.conf\n"
            "  -v  bütün olayları ekrana da yaz\n"
            "  -t  dosyadaki çalışma süresi yerine bunu kullan\n"
            "  -l  log dosyası (varsayılan: logs/<yapılandırma adı>.log)\n", program);
    exit(EXIT_FAILURE);
}

static Secenekler secenekleri_oku(int argc, char **argv)
{
    Secenekler sec = { 0 };
    for (int c; (c = getopt(argc, argv, "vt:l:")) != -1; ) {
        switch (c) {
        case 'v': sec.ayrintili = true; break;
        case 'l': snprintf(sec.log, sizeof sec.log, "%s", optarg); break;
        case 't':
            sec.sure_s = atoi(optarg);
            if (sec.sure_s <= 0)
                olumcul("-t için pozitif bir tamsayı verin");
            break;
        default: kullanim(argv[0]);
        }
    }
    if (optind != argc - 1)
        kullanim(argv[0]);
    sec.ayar = argv[optind];

    if (sec.log[0] == '\0') {          /* configs/deney1.conf -> logs/deney1.log */
        const char *ad = strrchr(sec.ayar, '/');
        ad = (ad != NULL) ? ad + 1 : sec.ayar;
        size_t boy = strcspn(ad, ".");
        if (mkdir("logs", 0755) == -1 && errno != EEXIST)
            olumcul("logs klasörü oluşturulamadı: %s", strerror(errno));
        snprintf(sec.log, sizeof sec.log, "logs/%.*s.log", (int)boy, ad);
    }
    return sec;
}

static void is_parcaciklarini_baslat(Sistem *s)
{
    for (int i = 0; i < s->ip_sayisi; i++) {
        IsParcacigi *ip = &s->ip[i];
        int hata = pthread_create(&ip->tutamak, NULL,
                                  ip->rol == ROL_URETICI ? uretici_calis : tuketici_calis, ip);
        if (hata != 0)
            olumcul("%s başlatılamadı: %s", ip->ad, strerror(hata));
    }
}

/* Ana iş parçacığı: süre dolana kadar logu boşaltır ve durum satırı basar. */
static void izle(Sistem *s)
{
    int64_t bitis = s->sure_s * NS_SN;
    int64_t aralik = (s->sure_s > 20 ? 5 : 1) * NS_SN;
    int64_t sonraki = aralik;

    while (!kesildi) {
        int64_t kalan = bitis - simdi_ns();
        if (kalan <= 0)
            break;
        uyu_ns(kalan < IZLEME_ARALIGI ? kalan : IZLEME_ARALIGI);
        log_bosalt(bitis);
        if (simdi_ns() >= sonraki && sonraki < bitis) {
            durum_yaz(stdout, s);
            sonraki += aralik;
        }
    }
}

int main(int argc, char **argv)
{
    static Sistem s;                   /* büyük yapı: yığın yerine statik alanda */
    Secenekler sec = secenekleri_oku(argc, argv);

    if (!ayar_oku(sec.ayar, &s))
        return EXIT_FAILURE;
    if (sec.sure_s > 0)
        s.sure_s = sec.sure_s;

    ayar_yaz(stdout, sec.ayar, &s);
    printf("Log dosyası    : %s\n\n", sec.log);

    struct sigaction eylem = { .sa_handler = sinyal_geldi };
    sigaction(SIGINT, &eylem, NULL);
    sigaction(SIGTERM, &eylem, NULL);

    cekirdek_kur(&s);
    log_ac(sec.log, &s, sec.ayrintili);
    is_parcaciklarini_baslat(&s);

    zaman_sifirla();                   /* t = 0: herkes bariyerde hazır */
    pthread_barrier_wait(&s.baslangic);
    izle(&s);

    cekirdek_kapat(&s);
    for (int i = 0; i < s.ip_sayisi; i++)
        pthread_join(s.ip[i].tutamak, NULL);
    log_kapat();

    ozet_yaz(stdout, &s);
    cekirdek_yok_et(&s);
    return EXIT_SUCCESS;
}
