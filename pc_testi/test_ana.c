/* PC testi: kütüphaneden ölçülen her değeri (bit maskesi, register ofseti, blok boyu, taban adresi,
 * kesme numarası) ST/Arm CMSIS başlıklarındaki karşılığıyla karşılaştırır.
 *   beklenen.c  yalnızca CMSIS ile derlenir   -> beklenen[]
 *   olculen.c   yalnızca kütüphaneyle derlenir -> olc()
 * İki taraf ayrı derlendiği için aynı adlar (GPIOA, TIM2_IRQn ...) birbirine karışmaz. */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include "uretilen/kontroller.h"

extern const uint32_t beklenen[KONTROL_SAYISI];
extern const char *const kontrol_adi[KONTROL_SAYISI];
unsigned olc(uint32_t d[KONTROL_SAYISI]);

static const char *const TURLER[] = {"maske", "ofset", "boyut", "adres", "kesme"};
#define TUR_SAYISI (sizeof TURLER / sizeof TURLER[0])

int main(void)
{
    static uint32_t olculen[KONTROL_SAYISI];
    unsigned sayi[TUR_SAYISI] = {0};
    unsigned hata = 0;

    unsigned n = olc(olculen);
    if (n != KONTROL_SAYISI) {
        printf("HATA: olc() %u değer yazdı, %u bekleniyordu\n", n, KONTROL_SAYISI);
        return 1;
    }
    for (unsigned i = 0; i < KONTROL_SAYISI; i++) {
        for (unsigned t = 0; t < TUR_SAYISI; t++) {
            if (strncmp(kontrol_adi[i], TURLER[t], strlen(TURLER[t])) == 0) {
                sayi[t]++;
            }
        }
        if (olculen[i] != beklenen[i]) {
            printf("HATA  %-60s beklenen 0x%08lX  ölçülen 0x%08lX\n", kontrol_adi[i],
                   (unsigned long)beklenen[i], (unsigned long)olculen[i]);
            hata++;
        }
    }
    printf("Ayrıntı:");
    for (unsigned t = 0; t < TUR_SAYISI; t++) {
        printf(" %s %u%s", TURLER[t], sayi[t], t + 1 < TUR_SAYISI ? "," : "\n");
    }
    printf("%u denetim, %u hata\n", KONTROL_SAYISI, hata);
    return hata ? 1 : 0;
}
