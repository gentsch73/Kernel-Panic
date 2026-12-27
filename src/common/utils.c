/*
 * utils.c - Zaman, uyku, bellek ve yazdırma yardımcıları
 */
#include "common/utils.h"

#include <errno.h>
#include <stdarg.h>
#include <stdlib.h>
#include <time.h>

static int64_t sifir_ani;    /* zaman_sifirla() ile belirlenen başlangıç */

static int64_t saat_ns(void)
{
    struct timespec t;
    /* MONOTONIC: sistem saati değişse bile geri gitmez, süre ölçümü bozulmaz */
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (int64_t)t.tv_sec * NS_SN + t.tv_nsec;
}

void zaman_sifirla(void)
{
    sifir_ani = saat_ns();
}

int64_t simdi_ns(void)
{
    return saat_ns() - sifir_ani;
}

void uyu_ns(int64_t sure)
{
    if (sure <= 0)
        return;
    struct timespec kalan = { .tv_sec = sure / NS_SN, .tv_nsec = sure % NS_SN };
    while (nanosleep(&kalan, &kalan) == -1 && errno == EINTR)
        ;   /* sinyal geldi: kalan süre kadar uyumaya devam et */
}

_Noreturn void olumcul(const char *bicim, ...)
{
    va_list arg;
    va_start(arg, bicim);
    fflush(stdout);
    fputs("HATA: ", stderr);
    vfprintf(stderr, bicim, arg);
    fputc('\n', stderr);
    va_end(arg);
    exit(EXIT_FAILURE);
}

void *ayir(size_t adet, size_t boyut)
{
    void *p = calloc(adet, boyut);
    if (p == NULL)
        olumcul("bellek ayrılamadı (%zu bayt)", adet * boyut);
    return p;
}

void hizali(FILE *f, const char *metin, int genislik)
{
    int harf = 0;
    for (const char *p = metin; *p != '\0'; p++)
        if (((unsigned char)*p & 0xC0) != 0x80)   /* UTF-8 devam baytını sayma */
            harf++;
    fputs(metin, f);
    for (; harf < genislik; harf++)
        fputc(' ', f);
}
