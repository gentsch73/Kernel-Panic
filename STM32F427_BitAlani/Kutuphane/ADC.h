/**
 * @file  ADC.h
 * @brief STM32F427 — ADC (analog-sayısal dönüştürücü) ADC1, ADC2, ADC3 için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB2ENR.BIT.ADC1EN = 1;          // ADC1 saatini aç
 *   ADC->CCR.BIT.ADCPRE = 1;              // ortak ADC saati: PCLK2 / 4
 *   ADC1->SQR3.BIT.SQ1 = 5;               // ilk dönüşüm kanal 5 (PA5)
 *   ADC1->CR2.BIT.ADON = 1;               // ADC1'i aç
 *   ADC1->CR2.BIT.SWSTART = 1;            // dönüşümü başlat
 *   while (!ADC1->SR.BIT.EOC) { }         // dönüşümün bitmesini bekle
 *   uint32_t olcum = ADC1->DR.BIT.DATA;   // 12 bitlik sonuç
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_ADC_H
#define STM32F427_ADC_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * ADC (analog-sayısal dönüştürücü) ADC1, ADC2, ADC3
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * SR — ADC status register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct ADC_SR_BIT_DUZEYI {
    uint32_t AWD   :  1;  /* bit 0       Analog watchdog flag */
    uint32_t EOC   :  1;  /* bit 1       End of conversion */
    uint32_t JEOC  :  1;  /* bit 2       Injected channel end of conversion */
    uint32_t JSTRT :  1;  /* bit 3       Injected channel Start flag */
    uint32_t STRT  :  1;  /* bit 4       Regular channel Start flag */
    uint32_t OVR   :  1;  /* bit 5       Overrun flag */
    uint32_t       : 26;  /* bit 31..6   ayrılmış */
};

union ADC_SR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct ADC_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR1 — ADC control register 1 (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct ADC_CR1_BIT_DUZEYI {
    uint32_t AWDCH   :  5;  /* bit 4..0    AWDCH[4:0] bits (Analog watchdog channel select bits) */
    uint32_t EOCIE   :  1;  /* bit 5       Interrupt enable for EOC */
    uint32_t AWDIE   :  1;  /* bit 6       AAnalog Watchdog interrupt enable */
    uint32_t JEOCIE  :  1;  /* bit 7       Interrupt enable for injected channels */
    uint32_t SCAN    :  1;  /* bit 8       Scan mode */
    uint32_t AWDSGL  :  1;  /* bit 9       Enable the watchdog on a single channel in scan mode */
    uint32_t JAUTO   :  1;  /* bit 10      Automatic injected group conversion */
    uint32_t DISCEN  :  1;  /* bit 11      Discontinuous mode on regular channels */
    uint32_t JDISCEN :  1;  /* bit 12      Discontinuous mode on injected channels */
    uint32_t DISCNUM :  3;  /* bit 15..13  DISCNUM[2:0] bits (Discontinuous mode channel count) */
    uint32_t         :  6;  /* bit 21..16  ayrılmış */
    uint32_t JAWDEN  :  1;  /* bit 22      Analog watchdog enable on injected channels */
    uint32_t AWDEN   :  1;  /* bit 23      Analog watchdog enable on regular channels */
    uint32_t RES     :  2;  /* bit 25..24  RES[2:0] bits (Resolution) */
    uint32_t OVRIE   :  1;  /* bit 26      overrun interrupt enable */
    uint32_t         :  5;  /* bit 31..27  ayrılmış */
};

union ADC_CR1 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct ADC_CR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR2 — ADC control register 2 (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct ADC_CR2_BIT_DUZEYI {
    uint32_t ADON     :  1;  /* bit 0       A/D Converter ON / OFF */
    uint32_t CONT     :  1;  /* bit 1       Continuous Conversion */
    uint32_t          :  6;  /* bit 7..2    ayrılmış */
    uint32_t DMA      :  1;  /* bit 8       Direct Memory access mode */
    uint32_t DDS      :  1;  /* bit 9       DMA disable selection (Single ADC) */
    uint32_t EOCS     :  1;  /* bit 10      End of conversion selection */
    uint32_t ALIGN    :  1;  /* bit 11      Data Alignment */
    uint32_t          :  4;  /* bit 15..12  ayrılmış */
    uint32_t JEXTSEL  :  4;  /* bit 19..16  JEXTSEL[3:0] bits (External event select for injected group) */
    uint32_t JEXTEN   :  2;  /* bit 21..20  JEXTEN[1:0] bits (External Trigger Conversion mode for injected channelsp) */
    uint32_t JSWSTART :  1;  /* bit 22      Start Conversion of injected channels */
    uint32_t          :  1;  /* bit 23      ayrılmış */
    uint32_t EXTSEL   :  4;  /* bit 27..24  EXTSEL[3:0] bits (External Event Select for regular group) */
    uint32_t EXTEN    :  2;  /* bit 29..28  EXTEN[1:0] bits (External Trigger Conversion mode for regular channelsp) */
    uint32_t SWSTART  :  1;  /* bit 30      Start Conversion of regular channels */
    uint32_t          :  1;  /* bit 31      ayrılmış */
};

union ADC_CR2 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct ADC_CR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SMPR1 — ADC sample time register 1 (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct ADC_SMPR1_BIT_DUZEYI {
    uint32_t SMP10 :  3;  /* bit 2..0    SMP10[2:0] bits (Channel 10 Sample time selection) */
    uint32_t SMP11 :  3;  /* bit 5..3    SMP11[2:0] bits (Channel 11 Sample time selection) */
    uint32_t SMP12 :  3;  /* bit 8..6    SMP12[2:0] bits (Channel 12 Sample time selection) */
    uint32_t SMP13 :  3;  /* bit 11..9   SMP13[2:0] bits (Channel 13 Sample time selection) */
    uint32_t SMP14 :  3;  /* bit 14..12  SMP14[2:0] bits (Channel 14 Sample time selection) */
    uint32_t SMP15 :  3;  /* bit 17..15  SMP15[2:0] bits (Channel 15 Sample time selection) */
    uint32_t SMP16 :  3;  /* bit 20..18  SMP16[2:0] bits (Channel 16 Sample time selection) */
    uint32_t SMP17 :  3;  /* bit 23..21  SMP17[2:0] bits (Channel 17 Sample time selection) */
    uint32_t SMP18 :  3;  /* bit 26..24  SMP18[2:0] bits (Channel 18 Sample time selection) */
    uint32_t       :  5;  /* bit 31..27  ayrılmış */
};

union ADC_SMPR1 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct ADC_SMPR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SMPR2 — ADC sample time register 2 (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct ADC_SMPR2_BIT_DUZEYI {
    uint32_t SMP0 :  3;  /* bit 2..0    SMP0[2:0] bits (Channel 0 Sample time selection) */
    uint32_t SMP1 :  3;  /* bit 5..3    SMP1[2:0] bits (Channel 1 Sample time selection) */
    uint32_t SMP2 :  3;  /* bit 8..6    SMP2[2:0] bits (Channel 2 Sample time selection) */
    uint32_t SMP3 :  3;  /* bit 11..9   SMP3[2:0] bits (Channel 3 Sample time selection) */
    uint32_t SMP4 :  3;  /* bit 14..12  SMP4[2:0] bits (Channel 4 Sample time selection) */
    uint32_t SMP5 :  3;  /* bit 17..15  SMP5[2:0] bits (Channel 5 Sample time selection) */
    uint32_t SMP6 :  3;  /* bit 20..18  SMP6[2:0] bits (Channel 6 Sample time selection) */
    uint32_t SMP7 :  3;  /* bit 23..21  SMP7[2:0] bits (Channel 7 Sample time selection) */
    uint32_t SMP8 :  3;  /* bit 26..24  SMP8[2:0] bits (Channel 8 Sample time selection) */
    uint32_t SMP9 :  3;  /* bit 29..27  SMP9[2:0] bits (Channel 9 Sample time selection) */
    uint32_t      :  2;  /* bit 31..30  ayrılmış */
};

union ADC_SMPR2 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct ADC_SMPR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JOFR1 — ADC injected channel data offset register 1 (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JOFR1_BIT_DUZEYI {
    uint32_t JOFFSET1 : 12;  /* bit 11..0   Data offset for injected channel 1 */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union ADC_JOFR1 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JOFR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JOFR2 — ADC injected channel data offset register 2 (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JOFR2_BIT_DUZEYI {
    uint32_t JOFFSET2 : 12;  /* bit 11..0   Data offset for injected channel 2 */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union ADC_JOFR2 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JOFR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JOFR3 — ADC injected channel data offset register 3 (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JOFR3_BIT_DUZEYI {
    uint32_t JOFFSET3 : 12;  /* bit 11..0   Data offset for injected channel 3 */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union ADC_JOFR3 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JOFR3_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JOFR4 — ADC injected channel data offset register 4 (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JOFR4_BIT_DUZEYI {
    uint32_t JOFFSET4 : 12;  /* bit 11..0   Data offset for injected channel 4 */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union ADC_JOFR4 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JOFR4_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * HTR — ADC watchdog higher threshold register (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct ADC_HTR_BIT_DUZEYI {
    uint32_t HT : 12;  /* bit 11..0   Analog watchdog high threshold */
    uint32_t    : 20;  /* bit 31..12  ayrılmış */
};

union ADC_HTR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct ADC_HTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * LTR — ADC watchdog lower threshold register (adres ofseti: 0x28)
 * -------------------------------------------------------------------------------------------- */
struct ADC_LTR_BIT_DUZEYI {
    uint32_t LT : 12;  /* bit 11..0   Analog watchdog low threshold */
    uint32_t    : 20;  /* bit 31..12  ayrılmış */
};

union ADC_LTR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct ADC_LTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SQR1 — ADC regular sequence register 1 (adres ofseti: 0x2C)
 * -------------------------------------------------------------------------------------------- */
struct ADC_SQR1_BIT_DUZEYI {
    uint32_t SQ13 :  5;  /* bit 4..0    SQ13[4:0] bits (13th conversion in regular sequence) */
    uint32_t SQ14 :  5;  /* bit 9..5    SQ14[4:0] bits (14th conversion in regular sequence) */
    uint32_t SQ15 :  5;  /* bit 14..10  SQ15[4:0] bits (15th conversion in regular sequence) */
    uint32_t SQ16 :  5;  /* bit 19..15  SQ16[4:0] bits (16th conversion in regular sequence) */
    uint32_t L    :  4;  /* bit 23..20  L[3:0] bits (Regular channel sequence length) */
    uint32_t      :  8;  /* bit 31..24  ayrılmış */
};

union ADC_SQR1 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_SQR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SQR2 — ADC regular sequence register 2 (adres ofseti: 0x30)
 * -------------------------------------------------------------------------------------------- */
struct ADC_SQR2_BIT_DUZEYI {
    uint32_t SQ7  :  5;  /* bit 4..0    SQ7[4:0] bits (7th conversion in regular sequence) */
    uint32_t SQ8  :  5;  /* bit 9..5    SQ8[4:0] bits (8th conversion in regular sequence) */
    uint32_t SQ9  :  5;  /* bit 14..10  SQ9[4:0] bits (9th conversion in regular sequence) */
    uint32_t SQ10 :  5;  /* bit 19..15  SQ10[4:0] bits (10th conversion in regular sequence) */
    uint32_t SQ11 :  5;  /* bit 24..20  SQ11[4:0] bits (11th conversion in regular sequence) */
    uint32_t SQ12 :  5;  /* bit 29..25  SQ12[4:0] bits (12th conversion in regular sequence) */
    uint32_t      :  2;  /* bit 31..30  ayrılmış */
};

union ADC_SQR2 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_SQR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SQR3 — ADC regular sequence register 3 (adres ofseti: 0x34)
 * -------------------------------------------------------------------------------------------- */
struct ADC_SQR3_BIT_DUZEYI {
    uint32_t SQ1 :  5;  /* bit 4..0    SQ1[4:0] bits (1st conversion in regular sequence) */
    uint32_t SQ2 :  5;  /* bit 9..5    SQ2[4:0] bits (2nd conversion in regular sequence) */
    uint32_t SQ3 :  5;  /* bit 14..10  SQ3[4:0] bits (3rd conversion in regular sequence) */
    uint32_t SQ4 :  5;  /* bit 19..15  SQ4[4:0] bits (4th conversion in regular sequence) */
    uint32_t SQ5 :  5;  /* bit 24..20  SQ5[4:0] bits (5th conversion in regular sequence) */
    uint32_t SQ6 :  5;  /* bit 29..25  SQ6[4:0] bits (6th conversion in regular sequence) */
    uint32_t     :  2;  /* bit 31..30  ayrılmış */
};

union ADC_SQR3 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_SQR3_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JSQR — ADC injected sequence register (adres ofseti: 0x38)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JSQR_BIT_DUZEYI {
    uint32_t JSQ1 :  5;  /* bit 4..0    JSQ1[4:0] bits (1st conversion in injected sequence) */
    uint32_t JSQ2 :  5;  /* bit 9..5    JSQ2[4:0] bits (2nd conversion in injected sequence) */
    uint32_t JSQ3 :  5;  /* bit 14..10  JSQ3[4:0] bits (3rd conversion in injected sequence) */
    uint32_t JSQ4 :  5;  /* bit 19..15  JSQ4[4:0] bits (4th conversion in injected sequence) */
    uint32_t JL   :  2;  /* bit 21..20  JL[1:0] bits (Injected Sequence length) */
    uint32_t      : 10;  /* bit 31..22  ayrılmış */
};

union ADC_JSQR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JSQR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JDR1 — ADC injected data register 1 (adres ofseti: 0x3C)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JDR1_BIT_DUZEYI {
    uint32_t JDATA : 16;  /* bit 15..0   Injected data */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union ADC_JDR1 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JDR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JDR2 — ADC injected data register 2 (adres ofseti: 0x40)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JDR2_BIT_DUZEYI {
    uint32_t JDATA : 16;  /* bit 15..0   Injected data */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union ADC_JDR2 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JDR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JDR3 — ADC injected data register 3 (adres ofseti: 0x44)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JDR3_BIT_DUZEYI {
    uint32_t JDATA : 16;  /* bit 15..0   Injected data */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union ADC_JDR3 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JDR3_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * JDR4 — ADC injected data register 4 (adres ofseti: 0x48)
 * -------------------------------------------------------------------------------------------- */
struct ADC_JDR4_BIT_DUZEYI {
    uint32_t JDATA : 16;  /* bit 15..0   Injected data */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union ADC_JDR4 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct ADC_JDR4_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DR — ADC regular data register (adres ofseti: 0x4C)
 * -------------------------------------------------------------------------------------------- */
struct ADC_DR_BIT_DUZEYI {
    uint32_t DATA     : 16;  /* bit 15..0   Regular data */
    uint32_t ADC2DATA : 16;  /* bit 31..16  ADC2 data */
};

union ADC_DR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct ADC_DR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* ADC register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct ADC_REGISTERLARI {
    volatile union ADC_SR    SR;    /* 0x000: ADC status register */
    volatile union ADC_CR1   CR1;   /* 0x004: ADC control register 1 */
    volatile union ADC_CR2   CR2;   /* 0x008: ADC control register 2 */
    volatile union ADC_SMPR1 SMPR1; /* 0x00C: ADC sample time register 1 */
    volatile union ADC_SMPR2 SMPR2; /* 0x010: ADC sample time register 2 */
    volatile union ADC_JOFR1 JOFR1; /* 0x014: ADC injected channel data offset register 1 */
    volatile union ADC_JOFR2 JOFR2; /* 0x018: ADC injected channel data offset register 2 */
    volatile union ADC_JOFR3 JOFR3; /* 0x01C: ADC injected channel data offset register 3 */
    volatile union ADC_JOFR4 JOFR4; /* 0x020: ADC injected channel data offset register 4 */
    volatile union ADC_HTR   HTR;   /* 0x024: ADC watchdog higher threshold register */
    volatile union ADC_LTR   LTR;   /* 0x028: ADC watchdog lower threshold register */
    volatile union ADC_SQR1  SQR1;  /* 0x02C: ADC regular sequence register 1 */
    volatile union ADC_SQR2  SQR2;  /* 0x030: ADC regular sequence register 2 */
    volatile union ADC_SQR3  SQR3;  /* 0x034: ADC regular sequence register 3 */
    volatile union ADC_JSQR  JSQR;  /* 0x038: ADC injected sequence register */
    volatile union ADC_JDR1  JDR1;  /* 0x03C: ADC injected data register 1 */
    volatile union ADC_JDR2  JDR2;  /* 0x040: ADC injected data register 2 */
    volatile union ADC_JDR3  JDR3;  /* 0x044: ADC injected data register 3 */
    volatile union ADC_JDR4  JDR4;  /* 0x048: ADC injected data register 4 */
    volatile union ADC_DR    DR;    /* 0x04C: ADC regular data register */
};

/* ADC çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define ADC1 ((struct ADC_REGISTERLARI *) 0x40012000UL)  /* APB2 veri yolu */
#define ADC2 ((struct ADC_REGISTERLARI *) 0x40012100UL)  /* APB2 veri yolu */
#define ADC3 ((struct ADC_REGISTERLARI *) 0x40012200UL)  /* APB2 veri yolu */

/* ============================================================================================
 * üç ADC'nin ortak registerları
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CSR — ADC Common status register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct ADC_COMMON_CSR_BIT_DUZEYI {
    uint32_t AWD1   :  1;  /* bit 0       ADC1 Analog watchdog flag */
    uint32_t EOC1   :  1;  /* bit 1       ADC1 End of conversion */
    uint32_t JEOC1  :  1;  /* bit 2       ADC1 Injected channel end of conversion */
    uint32_t JSTRT1 :  1;  /* bit 3       ADC1 Injected channel Start flag */
    uint32_t STRT1  :  1;  /* bit 4       ADC1 Regular channel Start flag */
    uint32_t OVR1   :  1;  /* bit 5       ADC1 DMA overrun flag */
    uint32_t        :  2;  /* bit 7..6    ayrılmış */
    uint32_t AWD2   :  1;  /* bit 8       ADC2 Analog watchdog flag */
    uint32_t EOC2   :  1;  /* bit 9       ADC2 End of conversion */
    uint32_t JEOC2  :  1;  /* bit 10      ADC2 Injected channel end of conversion */
    uint32_t JSTRT2 :  1;  /* bit 11      ADC2 Injected channel Start flag */
    uint32_t STRT2  :  1;  /* bit 12      ADC2 Regular channel Start flag */
    uint32_t OVR2   :  1;  /* bit 13      ADC2 DMA overrun flag */
    uint32_t        :  2;  /* bit 15..14  ayrılmış */
    uint32_t AWD3   :  1;  /* bit 16      ADC3 Analog watchdog flag */
    uint32_t EOC3   :  1;  /* bit 17      ADC3 End of conversion */
    uint32_t JEOC3  :  1;  /* bit 18      ADC3 Injected channel end of conversion */
    uint32_t JSTRT3 :  1;  /* bit 19      ADC3 Injected channel Start flag */
    uint32_t STRT3  :  1;  /* bit 20      ADC3 Regular channel Start flag */
    uint32_t OVR3   :  1;  /* bit 21      ADC3 DMA overrun flag */
    uint32_t        : 10;  /* bit 31..22  ayrılmış */
};

union ADC_COMMON_CSR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct ADC_COMMON_CSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCR — ADC common control register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct ADC_COMMON_CCR_BIT_DUZEYI {
    uint32_t MULTI   :  5;  /* bit 4..0    MULTI[4:0] bits (Multi-ADC mode selection) */
    uint32_t         :  3;  /* bit 7..5    ayrılmış */
    uint32_t DELAY   :  4;  /* bit 11..8   DELAY[3:0] bits (Delay between 2 sampling phases) */
    uint32_t         :  1;  /* bit 12      ayrılmış */
    uint32_t DDS     :  1;  /* bit 13      DMA disable selection (Multi-ADC mode) */
    uint32_t DMA     :  2;  /* bit 15..14  DMA[1:0] bits (Direct Memory Access mode for multimode) */
    uint32_t ADCPRE  :  2;  /* bit 17..16  ADCPRE[1:0] bits (ADC prescaler) */
    uint32_t         :  4;  /* bit 21..18  ayrılmış */
    uint32_t VBATE   :  1;  /* bit 22      VBAT Enable */
    uint32_t TSVREFE :  1;  /* bit 23      Temperature Sensor and VREFINT Enable */
    uint32_t         :  8;  /* bit 31..24  ayrılmış */
};

union ADC_COMMON_CCR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct ADC_COMMON_CCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CDR —  (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct ADC_COMMON_CDR_BIT_DUZEYI {
    uint32_t DATA1 : 16;  /* bit 15..0   1st data of a pair of regular conversions */
    uint32_t DATA2 : 16;  /* bit 31..16  2nd data of a pair of regular conversions */
};

union ADC_COMMON_CDR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct ADC_COMMON_CDR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* ADC_COMMON register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct ADC_COMMON_REGISTERLARI {
    volatile union ADC_COMMON_CSR CSR; /* 0x000: ADC Common status register */
    volatile union ADC_COMMON_CCR CCR; /* 0x004: ADC common control register */
    volatile union ADC_COMMON_CDR CDR; /* 0x008:  */
};

/* ADC_COMMON çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define ADC123_COMMON ((struct ADC_COMMON_REGISTERLARI *) 0x40012300UL)  /* APB2 veri yolu */
#define ADC           ADC123_COMMON  /* CMSIS'teki kısa ad */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union ADC_SR) == 4, "ADC_SR 32 bit olmalı");
_Static_assert(sizeof(union ADC_CR1) == 4, "ADC_CR1 32 bit olmalı");
_Static_assert(sizeof(union ADC_CR2) == 4, "ADC_CR2 32 bit olmalı");
_Static_assert(sizeof(union ADC_SMPR1) == 4, "ADC_SMPR1 32 bit olmalı");
_Static_assert(sizeof(union ADC_SMPR2) == 4, "ADC_SMPR2 32 bit olmalı");
_Static_assert(sizeof(union ADC_JOFR1) == 4, "ADC_JOFR1 32 bit olmalı");
_Static_assert(sizeof(union ADC_JOFR2) == 4, "ADC_JOFR2 32 bit olmalı");
_Static_assert(sizeof(union ADC_JOFR3) == 4, "ADC_JOFR3 32 bit olmalı");
_Static_assert(sizeof(union ADC_JOFR4) == 4, "ADC_JOFR4 32 bit olmalı");
_Static_assert(sizeof(union ADC_HTR) == 4, "ADC_HTR 32 bit olmalı");
_Static_assert(sizeof(union ADC_LTR) == 4, "ADC_LTR 32 bit olmalı");
_Static_assert(sizeof(union ADC_SQR1) == 4, "ADC_SQR1 32 bit olmalı");
_Static_assert(sizeof(union ADC_SQR2) == 4, "ADC_SQR2 32 bit olmalı");
_Static_assert(sizeof(union ADC_SQR3) == 4, "ADC_SQR3 32 bit olmalı");
_Static_assert(sizeof(union ADC_JSQR) == 4, "ADC_JSQR 32 bit olmalı");
_Static_assert(sizeof(union ADC_JDR1) == 4, "ADC_JDR1 32 bit olmalı");
_Static_assert(sizeof(union ADC_JDR2) == 4, "ADC_JDR2 32 bit olmalı");
_Static_assert(sizeof(union ADC_JDR3) == 4, "ADC_JDR3 32 bit olmalı");
_Static_assert(sizeof(union ADC_JDR4) == 4, "ADC_JDR4 32 bit olmalı");
_Static_assert(sizeof(union ADC_DR) == 4, "ADC_DR 32 bit olmalı");
_Static_assert(offsetof(struct ADC_REGISTERLARI, SR) == 0x000, "ADC.SR ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, CR1) == 0x004, "ADC.CR1 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, CR2) == 0x008, "ADC.CR2 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, SMPR1) == 0x00C, "ADC.SMPR1 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, SMPR2) == 0x010, "ADC.SMPR2 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JOFR1) == 0x014, "ADC.JOFR1 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JOFR2) == 0x018, "ADC.JOFR2 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JOFR3) == 0x01C, "ADC.JOFR3 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JOFR4) == 0x020, "ADC.JOFR4 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, HTR) == 0x024, "ADC.HTR ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, LTR) == 0x028, "ADC.LTR ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, SQR1) == 0x02C, "ADC.SQR1 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, SQR2) == 0x030, "ADC.SQR2 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, SQR3) == 0x034, "ADC.SQR3 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JSQR) == 0x038, "ADC.JSQR ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JDR1) == 0x03C, "ADC.JDR1 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JDR2) == 0x040, "ADC.JDR2 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JDR3) == 0x044, "ADC.JDR3 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, JDR4) == 0x048, "ADC.JDR4 ofseti");
_Static_assert(offsetof(struct ADC_REGISTERLARI, DR) == 0x04C, "ADC.DR ofseti");
_Static_assert(sizeof(struct ADC_REGISTERLARI) == 0x050, "ADC register bloğunun boyu");

_Static_assert(sizeof(union ADC_COMMON_CSR) == 4, "ADC_COMMON_CSR 32 bit olmalı");
_Static_assert(sizeof(union ADC_COMMON_CCR) == 4, "ADC_COMMON_CCR 32 bit olmalı");
_Static_assert(sizeof(union ADC_COMMON_CDR) == 4, "ADC_COMMON_CDR 32 bit olmalı");
_Static_assert(offsetof(struct ADC_COMMON_REGISTERLARI, CSR) == 0x000, "ADC_COMMON.CSR ofseti");
_Static_assert(offsetof(struct ADC_COMMON_REGISTERLARI, CCR) == 0x004, "ADC_COMMON.CCR ofseti");
_Static_assert(offsetof(struct ADC_COMMON_REGISTERLARI, CDR) == 0x008, "ADC_COMMON.CDR ofseti");
_Static_assert(sizeof(struct ADC_COMMON_REGISTERLARI) == 0x00C, "ADC_COMMON register bloğunun boyu");

#endif /* STM32F427_ADC_H */
