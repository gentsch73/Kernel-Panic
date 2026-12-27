/*
 * utils.h - Zaman, uyku, bellek ve yazdırma yardımcıları
 */
#ifndef UTILS_H
#define UTILS_H

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#define NS_US 1000LL
#define NS_MS 1000000LL
#define NS_SN 1000000000LL

/* Zaman başlangıcını şimdiye alır; simdi_ns() bundan sonra buradan sayar. */
void    zaman_sifirla(void);
int64_t simdi_ns(void);

/* sleep() saniye çözünürlüklüdür; milisaniyelik aralıklar için aynı ailenin
 * nanosleep() üyesi kullanılır. Sinyalle bölünürse kalan süreyi tamamlar. */
void    uyu_ns(int64_t sure);

/* Kurtarılamayacak hata: mesajı yazar ve programı sonlandırır. */
_Noreturn void olumcul(const char *bicim, ...)
    __attribute__((format(printf, 1, 2)));

/* Sıfırlanmış bellek ayırır; bellek yoksa programı sonlandırır. */
void   *ayir(size_t adet, size_t boyut);

/* Metni 'genislik' sütuna tamamlayarak yazar. printf("%-10s") bayt saydığı için
 * ç, ğ, ı, ö, ş, ü içeren metinlerde sütunlar kayar; burada harf sayılır. */
void    hizali(FILE *f, const char *metin, int genislik);

#endif
