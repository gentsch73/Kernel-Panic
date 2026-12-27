/**
 * @file  GPIO.h
 * @brief STM32F427 — GPIO (genel amaçlı giriş/çıkış) portları A..K için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->AHB1ENR.BIT.GPIOGEN = 1;         // G portunun saatini aç
 *   GPIOG->MODER.BIT.MODER13 = 1;         // PG13 çıkış (01)
 *   GPIOG->OTYPER.BIT.OT13 = 0;           // push-pull
 *   GPIOG->ODR.BIT.OD13 ^= 1;             // PG13'ü tersle (oku-değiştir-yaz)
 *   GPIOG->BSRR.BIT.BS13 = 1;             // PG13 = 1, tek yazmada
 *   GPIOG->BSRR.REG = (1u << (13 + 16));  // PG13 = 0 (BR13)
 *   uint32_t dugme = GPIOA->IDR.BIT.ID0;  // PA0'ı oku
 *   GPIOA->AFRL.BIT.AFSEL2 = 7;           // PA2 -> AF7 (USART2_TX)
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_GPIO_H
#define STM32F427_GPIO_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * GPIO (genel amaçlı giriş/çıkış) portları A..K
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * MODER — GPIO port mode register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_MODER_BIT_DUZEYI {
    uint32_t MODER0  :  2;  /* bit 1..0    pin 0 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER1  :  2;  /* bit 3..2    pin 1 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER2  :  2;  /* bit 5..4    pin 2 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER3  :  2;  /* bit 7..6    pin 3 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER4  :  2;  /* bit 9..8    pin 4 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER5  :  2;  /* bit 11..10  pin 5 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER6  :  2;  /* bit 13..12  pin 6 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER7  :  2;  /* bit 15..14  pin 7 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER8  :  2;  /* bit 17..16  pin 8 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER9  :  2;  /* bit 19..18  pin 9 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER10 :  2;  /* bit 21..20  pin 10 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER11 :  2;  /* bit 23..22  pin 11 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER12 :  2;  /* bit 25..24  pin 12 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER13 :  2;  /* bit 27..26  pin 13 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER14 :  2;  /* bit 29..28  pin 14 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
    uint32_t MODER15 :  2;  /* bit 31..30  pin 15 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog */
};

union GPIO_MODER {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_MODER_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OTYPER — GPIO port output type register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_OTYPER_BIT_DUZEYI {
    uint32_t OT0  :  1;  /* bit 0       pin 0 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT1  :  1;  /* bit 1       pin 1 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT2  :  1;  /* bit 2       pin 2 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT3  :  1;  /* bit 3       pin 3 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT4  :  1;  /* bit 4       pin 4 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT5  :  1;  /* bit 5       pin 5 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT6  :  1;  /* bit 6       pin 6 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT7  :  1;  /* bit 7       pin 7 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT8  :  1;  /* bit 8       pin 8 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT9  :  1;  /* bit 9       pin 9 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT10 :  1;  /* bit 10      pin 10 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT11 :  1;  /* bit 11      pin 11 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT12 :  1;  /* bit 12      pin 12 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT13 :  1;  /* bit 13      pin 13 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT14 :  1;  /* bit 14      pin 14 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t OT15 :  1;  /* bit 15      pin 15 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain) */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union GPIO_OTYPER {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_OTYPER_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OSPEEDR — GPIO port output speed register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_OSPEEDR_BIT_DUZEYI {
    uint32_t OSPEED0  :  2;  /* bit 1..0    pin 0 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED1  :  2;  /* bit 3..2    pin 1 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED2  :  2;  /* bit 5..4    pin 2 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED3  :  2;  /* bit 7..6    pin 3 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED4  :  2;  /* bit 9..8    pin 4 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED5  :  2;  /* bit 11..10  pin 5 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED6  :  2;  /* bit 13..12  pin 6 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED7  :  2;  /* bit 15..14  pin 7 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED8  :  2;  /* bit 17..16  pin 8 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED9  :  2;  /* bit 19..18  pin 9 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED10 :  2;  /* bit 21..20  pin 10 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED11 :  2;  /* bit 23..22  pin 11 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED12 :  2;  /* bit 25..24  pin 12 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED13 :  2;  /* bit 27..26  pin 13 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED14 :  2;  /* bit 29..28  pin 14 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t OSPEED15 :  2;  /* bit 31..30  pin 15 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
};

union GPIO_OSPEEDR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_OSPEEDR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PUPDR — GPIO port pull-up/pull-down register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_PUPDR_BIT_DUZEYI {
    uint32_t PUPD0  :  2;  /* bit 1..0    pin 0 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD1  :  2;  /* bit 3..2    pin 1 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD2  :  2;  /* bit 5..4    pin 2 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD3  :  2;  /* bit 7..6    pin 3 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD4  :  2;  /* bit 9..8    pin 4 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD5  :  2;  /* bit 11..10  pin 5 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD6  :  2;  /* bit 13..12  pin 6 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD7  :  2;  /* bit 15..14  pin 7 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD8  :  2;  /* bit 17..16  pin 8 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD9  :  2;  /* bit 19..18  pin 9 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD10 :  2;  /* bit 21..20  pin 10 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD11 :  2;  /* bit 23..22  pin 11 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD12 :  2;  /* bit 25..24  pin 12 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD13 :  2;  /* bit 27..26  pin 13 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD14 :  2;  /* bit 29..28  pin 14 direnci: 00 yok, 01 pull-up, 10 pull-down */
    uint32_t PUPD15 :  2;  /* bit 31..30  pin 15 direnci: 00 yok, 01 pull-up, 10 pull-down */
};

union GPIO_PUPDR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_PUPDR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * IDR — GPIO port input data register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_IDR_BIT_DUZEYI {
    uint32_t ID0  :  1;  /* bit 0       pin 0 giriş seviyesi (salt okunur) */
    uint32_t ID1  :  1;  /* bit 1       pin 1 giriş seviyesi (salt okunur) */
    uint32_t ID2  :  1;  /* bit 2       pin 2 giriş seviyesi (salt okunur) */
    uint32_t ID3  :  1;  /* bit 3       pin 3 giriş seviyesi (salt okunur) */
    uint32_t ID4  :  1;  /* bit 4       pin 4 giriş seviyesi (salt okunur) */
    uint32_t ID5  :  1;  /* bit 5       pin 5 giriş seviyesi (salt okunur) */
    uint32_t ID6  :  1;  /* bit 6       pin 6 giriş seviyesi (salt okunur) */
    uint32_t ID7  :  1;  /* bit 7       pin 7 giriş seviyesi (salt okunur) */
    uint32_t ID8  :  1;  /* bit 8       pin 8 giriş seviyesi (salt okunur) */
    uint32_t ID9  :  1;  /* bit 9       pin 9 giriş seviyesi (salt okunur) */
    uint32_t ID10 :  1;  /* bit 10      pin 10 giriş seviyesi (salt okunur) */
    uint32_t ID11 :  1;  /* bit 11      pin 11 giriş seviyesi (salt okunur) */
    uint32_t ID12 :  1;  /* bit 12      pin 12 giriş seviyesi (salt okunur) */
    uint32_t ID13 :  1;  /* bit 13      pin 13 giriş seviyesi (salt okunur) */
    uint32_t ID14 :  1;  /* bit 14      pin 14 giriş seviyesi (salt okunur) */
    uint32_t ID15 :  1;  /* bit 15      pin 15 giriş seviyesi (salt okunur) */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union GPIO_IDR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_IDR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ODR — GPIO port output data register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_ODR_BIT_DUZEYI {
    uint32_t OD0  :  1;  /* bit 0       pin 0 çıkış seviyesi */
    uint32_t OD1  :  1;  /* bit 1       pin 1 çıkış seviyesi */
    uint32_t OD2  :  1;  /* bit 2       pin 2 çıkış seviyesi */
    uint32_t OD3  :  1;  /* bit 3       pin 3 çıkış seviyesi */
    uint32_t OD4  :  1;  /* bit 4       pin 4 çıkış seviyesi */
    uint32_t OD5  :  1;  /* bit 5       pin 5 çıkış seviyesi */
    uint32_t OD6  :  1;  /* bit 6       pin 6 çıkış seviyesi */
    uint32_t OD7  :  1;  /* bit 7       pin 7 çıkış seviyesi */
    uint32_t OD8  :  1;  /* bit 8       pin 8 çıkış seviyesi */
    uint32_t OD9  :  1;  /* bit 9       pin 9 çıkış seviyesi */
    uint32_t OD10 :  1;  /* bit 10      pin 10 çıkış seviyesi */
    uint32_t OD11 :  1;  /* bit 11      pin 11 çıkış seviyesi */
    uint32_t OD12 :  1;  /* bit 12      pin 12 çıkış seviyesi */
    uint32_t OD13 :  1;  /* bit 13      pin 13 çıkış seviyesi */
    uint32_t OD14 :  1;  /* bit 14      pin 14 çıkış seviyesi */
    uint32_t OD15 :  1;  /* bit 15      pin 15 çıkış seviyesi */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union GPIO_ODR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_ODR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BSRR — GPIO port bit set/reset register (adres ofseti: 0x18)
 * Yalnızca yazılır, okunduğunda 0 döner. Bu yüzden BIT ile yazmak yalnızca seçilen pini kurar (BSx)
 * ya da sıfırlar (BRx); başka pine dokunmaz. Çıkışı tek yazmada (atomik) değiştirmenin yolu budur.
 * -------------------------------------------------------------------------------------------- */
struct GPIO_BSRR_BIT_DUZEYI {
    uint32_t BS0  :  1;  /* bit 0       1 yazılırsa pin 0 = 1 olur */
    uint32_t BS1  :  1;  /* bit 1       1 yazılırsa pin 1 = 1 olur */
    uint32_t BS2  :  1;  /* bit 2       1 yazılırsa pin 2 = 1 olur */
    uint32_t BS3  :  1;  /* bit 3       1 yazılırsa pin 3 = 1 olur */
    uint32_t BS4  :  1;  /* bit 4       1 yazılırsa pin 4 = 1 olur */
    uint32_t BS5  :  1;  /* bit 5       1 yazılırsa pin 5 = 1 olur */
    uint32_t BS6  :  1;  /* bit 6       1 yazılırsa pin 6 = 1 olur */
    uint32_t BS7  :  1;  /* bit 7       1 yazılırsa pin 7 = 1 olur */
    uint32_t BS8  :  1;  /* bit 8       1 yazılırsa pin 8 = 1 olur */
    uint32_t BS9  :  1;  /* bit 9       1 yazılırsa pin 9 = 1 olur */
    uint32_t BS10 :  1;  /* bit 10      1 yazılırsa pin 10 = 1 olur */
    uint32_t BS11 :  1;  /* bit 11      1 yazılırsa pin 11 = 1 olur */
    uint32_t BS12 :  1;  /* bit 12      1 yazılırsa pin 12 = 1 olur */
    uint32_t BS13 :  1;  /* bit 13      1 yazılırsa pin 13 = 1 olur */
    uint32_t BS14 :  1;  /* bit 14      1 yazılırsa pin 14 = 1 olur */
    uint32_t BS15 :  1;  /* bit 15      1 yazılırsa pin 15 = 1 olur */
    uint32_t BR0  :  1;  /* bit 16      1 yazılırsa pin 0 = 0 olur */
    uint32_t BR1  :  1;  /* bit 17      1 yazılırsa pin 1 = 0 olur */
    uint32_t BR2  :  1;  /* bit 18      1 yazılırsa pin 2 = 0 olur */
    uint32_t BR3  :  1;  /* bit 19      1 yazılırsa pin 3 = 0 olur */
    uint32_t BR4  :  1;  /* bit 20      1 yazılırsa pin 4 = 0 olur */
    uint32_t BR5  :  1;  /* bit 21      1 yazılırsa pin 5 = 0 olur */
    uint32_t BR6  :  1;  /* bit 22      1 yazılırsa pin 6 = 0 olur */
    uint32_t BR7  :  1;  /* bit 23      1 yazılırsa pin 7 = 0 olur */
    uint32_t BR8  :  1;  /* bit 24      1 yazılırsa pin 8 = 0 olur */
    uint32_t BR9  :  1;  /* bit 25      1 yazılırsa pin 9 = 0 olur */
    uint32_t BR10 :  1;  /* bit 26      1 yazılırsa pin 10 = 0 olur */
    uint32_t BR11 :  1;  /* bit 27      1 yazılırsa pin 11 = 0 olur */
    uint32_t BR12 :  1;  /* bit 28      1 yazılırsa pin 12 = 0 olur */
    uint32_t BR13 :  1;  /* bit 29      1 yazılırsa pin 13 = 0 olur */
    uint32_t BR14 :  1;  /* bit 30      1 yazılırsa pin 14 = 0 olur */
    uint32_t BR15 :  1;  /* bit 31      1 yazılırsa pin 15 = 0 olur */
};

union GPIO_BSRR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_BSRR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * LCKR — GPIO port configuration lock register (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_LCKR_BIT_DUZEYI {
    uint32_t LCK0  :  1;  /* bit 0       1: pin 0 yapılandırması kilitlenir */
    uint32_t LCK1  :  1;  /* bit 1       1: pin 1 yapılandırması kilitlenir */
    uint32_t LCK2  :  1;  /* bit 2       1: pin 2 yapılandırması kilitlenir */
    uint32_t LCK3  :  1;  /* bit 3       1: pin 3 yapılandırması kilitlenir */
    uint32_t LCK4  :  1;  /* bit 4       1: pin 4 yapılandırması kilitlenir */
    uint32_t LCK5  :  1;  /* bit 5       1: pin 5 yapılandırması kilitlenir */
    uint32_t LCK6  :  1;  /* bit 6       1: pin 6 yapılandırması kilitlenir */
    uint32_t LCK7  :  1;  /* bit 7       1: pin 7 yapılandırması kilitlenir */
    uint32_t LCK8  :  1;  /* bit 8       1: pin 8 yapılandırması kilitlenir */
    uint32_t LCK9  :  1;  /* bit 9       1: pin 9 yapılandırması kilitlenir */
    uint32_t LCK10 :  1;  /* bit 10      1: pin 10 yapılandırması kilitlenir */
    uint32_t LCK11 :  1;  /* bit 11      1: pin 11 yapılandırması kilitlenir */
    uint32_t LCK12 :  1;  /* bit 12      1: pin 12 yapılandırması kilitlenir */
    uint32_t LCK13 :  1;  /* bit 13      1: pin 13 yapılandırması kilitlenir */
    uint32_t LCK14 :  1;  /* bit 14      1: pin 14 yapılandırması kilitlenir */
    uint32_t LCK15 :  1;  /* bit 15      1: pin 15 yapılandırması kilitlenir */
    uint32_t LCKK  :  1;  /* bit 16      kilit anahtarı: 1-0-1 yazıp okuyunca kilit devreye girer */
    uint32_t       : 15;  /* bit 31..17  ayrılmış */
};

union GPIO_LCKR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_LCKR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AFRL — GPIO alternate function low register (pin 0..7) (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_AFRL_BIT_DUZEYI {
    uint32_t AFSEL0 :  4;  /* bit 3..0    pin 0 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL1 :  4;  /* bit 7..4    pin 1 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL2 :  4;  /* bit 11..8   pin 2 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL3 :  4;  /* bit 15..12  pin 3 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL4 :  4;  /* bit 19..16  pin 4 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL5 :  4;  /* bit 23..20  pin 5 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL6 :  4;  /* bit 27..24  pin 6 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL7 :  4;  /* bit 31..28  pin 7 alternatif işlevi: 0..15 = AF0..AF15 */
};

union GPIO_AFRL {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_AFRL_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AFRH — GPIO alternate function high register (pin 8..15) (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct GPIO_AFRH_BIT_DUZEYI {
    uint32_t AFSEL8  :  4;  /* bit 3..0    pin 8 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL9  :  4;  /* bit 7..4    pin 9 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL10 :  4;  /* bit 11..8   pin 10 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL11 :  4;  /* bit 15..12  pin 11 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL12 :  4;  /* bit 19..16  pin 12 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL13 :  4;  /* bit 23..20  pin 13 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL14 :  4;  /* bit 27..24  pin 14 alternatif işlevi: 0..15 = AF0..AF15 */
    uint32_t AFSEL15 :  4;  /* bit 31..28  pin 15 alternatif işlevi: 0..15 = AF0..AF15 */
};

union GPIO_AFRH {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct GPIO_AFRH_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* GPIO register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct GPIO_REGISTERLARI {
    volatile union GPIO_MODER   MODER;   /* 0x000: GPIO port mode register */
    volatile union GPIO_OTYPER  OTYPER;  /* 0x004: GPIO port output type register */
    volatile union GPIO_OSPEEDR OSPEEDR; /* 0x008: GPIO port output speed register */
    volatile union GPIO_PUPDR   PUPDR;   /* 0x00C: GPIO port pull-up/pull-down register */
    volatile union GPIO_IDR     IDR;     /* 0x010: GPIO port input data register */
    volatile union GPIO_ODR     ODR;     /* 0x014: GPIO port output data register */
    volatile union GPIO_BSRR    BSRR;    /* 0x018: GPIO port bit set/reset register */
    volatile union GPIO_LCKR    LCKR;    /* 0x01C: GPIO port configuration lock register */
    volatile union GPIO_AFRL    AFRL;    /* 0x020: GPIO alternate function low register (pin 0..7) */
    volatile union GPIO_AFRH    AFRH;    /* 0x024: GPIO alternate function high register (pin 8..15) */
};

/* GPIO çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define GPIOA ((struct GPIO_REGISTERLARI *) 0x40020000UL)  /* AHB1 veri yolu */
#define GPIOB ((struct GPIO_REGISTERLARI *) 0x40020400UL)  /* AHB1 veri yolu */
#define GPIOC ((struct GPIO_REGISTERLARI *) 0x40020800UL)  /* AHB1 veri yolu */
#define GPIOD ((struct GPIO_REGISTERLARI *) 0x40020C00UL)  /* AHB1 veri yolu */
#define GPIOE ((struct GPIO_REGISTERLARI *) 0x40021000UL)  /* AHB1 veri yolu */
#define GPIOF ((struct GPIO_REGISTERLARI *) 0x40021400UL)  /* AHB1 veri yolu */
#define GPIOG ((struct GPIO_REGISTERLARI *) 0x40021800UL)  /* AHB1 veri yolu */
#define GPIOH ((struct GPIO_REGISTERLARI *) 0x40021C00UL)  /* AHB1 veri yolu */
#define GPIOI ((struct GPIO_REGISTERLARI *) 0x40022000UL)  /* AHB1 veri yolu */
#define GPIOJ ((struct GPIO_REGISTERLARI *) 0x40022400UL)  /* AHB1 veri yolu */
#define GPIOK ((struct GPIO_REGISTERLARI *) 0x40022800UL)  /* AHB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union GPIO_MODER) == 4, "GPIO_MODER 32 bit olmalı");
_Static_assert(sizeof(union GPIO_OTYPER) == 4, "GPIO_OTYPER 32 bit olmalı");
_Static_assert(sizeof(union GPIO_OSPEEDR) == 4, "GPIO_OSPEEDR 32 bit olmalı");
_Static_assert(sizeof(union GPIO_PUPDR) == 4, "GPIO_PUPDR 32 bit olmalı");
_Static_assert(sizeof(union GPIO_IDR) == 4, "GPIO_IDR 32 bit olmalı");
_Static_assert(sizeof(union GPIO_ODR) == 4, "GPIO_ODR 32 bit olmalı");
_Static_assert(sizeof(union GPIO_BSRR) == 4, "GPIO_BSRR 32 bit olmalı");
_Static_assert(sizeof(union GPIO_LCKR) == 4, "GPIO_LCKR 32 bit olmalı");
_Static_assert(sizeof(union GPIO_AFRL) == 4, "GPIO_AFRL 32 bit olmalı");
_Static_assert(sizeof(union GPIO_AFRH) == 4, "GPIO_AFRH 32 bit olmalı");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, MODER) == 0x000, "GPIO.MODER ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, OTYPER) == 0x004, "GPIO.OTYPER ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, OSPEEDR) == 0x008, "GPIO.OSPEEDR ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, PUPDR) == 0x00C, "GPIO.PUPDR ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, IDR) == 0x010, "GPIO.IDR ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, ODR) == 0x014, "GPIO.ODR ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, BSRR) == 0x018, "GPIO.BSRR ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, LCKR) == 0x01C, "GPIO.LCKR ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, AFRL) == 0x020, "GPIO.AFRL ofseti");
_Static_assert(offsetof(struct GPIO_REGISTERLARI, AFRH) == 0x024, "GPIO.AFRH ofseti");
_Static_assert(sizeof(struct GPIO_REGISTERLARI) == 0x028, "GPIO register bloğunun boyu");

#endif /* STM32F427_GPIO_H */
