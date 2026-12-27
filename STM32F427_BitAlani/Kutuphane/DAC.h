/**
 * @file  DAC.h
 * @brief STM32F427 — DAC (sayısal-analog dönüştürücü), iki kanal için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB1ENR.BIT.DACEN = 1;           // DAC saatini aç
 *   DAC->CR.BIT.EN1 = 1;                  // 1. kanal (PA4) açık
 *   DAC->DHR12R1.BIT.DACC1DHR = 2048;     // çıkış yaklaşık VREF+ / 2
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_DAC_H
#define STM32F427_DAC_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * DAC (sayısal-analog dönüştürücü), iki kanal
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR — DAC control register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct DAC_CR_BIT_DUZEYI {
    uint32_t EN1       :  1;  /* bit 0       DAC channel1 enable */
    uint32_t BOFF1     :  1;  /* bit 1       DAC channel1 output buffer disable */
    uint32_t TEN1      :  1;  /* bit 2       DAC channel1 Trigger enable */
    uint32_t TSEL1     :  3;  /* bit 5..3    TSEL1[2:0] (DAC channel1 Trigger selection) */
    uint32_t WAVE1     :  2;  /* bit 7..6    WAVE1[1:0] (DAC channel1 noise/triangle wave generation enable) */
    uint32_t MAMP1     :  4;  /* bit 11..8   MAMP1[3:0] (DAC channel1 Mask/Amplitude selector) */
    uint32_t DMAEN1    :  1;  /* bit 12      DAC channel1 DMA enable */
    uint32_t DMAUDRIE1 :  1;  /* bit 13      DAC channel1 DMA underrun interrupt enable */
    uint32_t           :  2;  /* bit 15..14  ayrılmış */
    uint32_t EN2       :  1;  /* bit 16      DAC channel2 enable */
    uint32_t BOFF2     :  1;  /* bit 17      DAC channel2 output buffer disable */
    uint32_t TEN2      :  1;  /* bit 18      DAC channel2 Trigger enable */
    uint32_t TSEL2     :  3;  /* bit 21..19  TSEL2[2:0] (DAC channel2 Trigger selection) */
    uint32_t WAVE2     :  2;  /* bit 23..22  WAVE2[1:0] (DAC channel2 noise/triangle wave generation enable) */
    uint32_t MAMP2     :  4;  /* bit 27..24  MAMP2[3:0] (DAC channel2 Mask/Amplitude selector) */
    uint32_t DMAEN2    :  1;  /* bit 28      DAC channel2 DMA enabled */
    uint32_t DMAUDRIE2 :  1;  /* bit 29      DAC channel2 DMA underrun interrupt enable */
    uint32_t           :  2;  /* bit 31..30  ayrılmış */
};

union DAC_CR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct DAC_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SWTRIGR — DAC software trigger register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct DAC_SWTRIGR_BIT_DUZEYI {
    uint32_t SWTRIG1 :  1;  /* bit 0       DAC channel1 software trigger */
    uint32_t SWTRIG2 :  1;  /* bit 1       DAC channel2 software trigger */
    uint32_t         : 30;  /* bit 31..2   ayrılmış */
};

union DAC_SWTRIGR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_SWTRIGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR12R1 — DAC channel1 12-bit right-aligned data holding register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR12R1_BIT_DUZEYI {
    uint32_t DACC1DHR : 12;  /* bit 11..0   DAC channel1 12-bit Right aligned data */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union DAC_DHR12R1 {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR12R1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR12L1 — DAC channel1 12-bit left aligned data holding register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR12L1_BIT_DUZEYI {
    uint32_t          :  4;  /* bit 3..0    ayrılmış */
    uint32_t DACC1DHR : 12;  /* bit 15..4   DAC channel1 12-bit Left aligned data */
    uint32_t          : 16;  /* bit 31..16  ayrılmış */
};

union DAC_DHR12L1 {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR12L1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR8R1 — DAC channel1 8-bit right aligned data holding register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR8R1_BIT_DUZEYI {
    uint32_t DACC1DHR :  8;  /* bit 7..0    DAC channel1 8-bit Right aligned data */
    uint32_t          : 24;  /* bit 31..8   ayrılmış */
};

union DAC_DHR8R1 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR8R1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR12R2 — DAC channel2 12-bit right aligned data holding register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR12R2_BIT_DUZEYI {
    uint32_t DACC2DHR : 12;  /* bit 11..0   DAC channel2 12-bit Right aligned data */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union DAC_DHR12R2 {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR12R2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR12L2 — DAC channel2 12-bit left aligned data holding register (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR12L2_BIT_DUZEYI {
    uint32_t          :  4;  /* bit 3..0    ayrılmış */
    uint32_t DACC2DHR : 12;  /* bit 15..4   DAC channel2 12-bit Left aligned data */
    uint32_t          : 16;  /* bit 31..16  ayrılmış */
};

union DAC_DHR12L2 {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR12L2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR8R2 — DAC channel2 8-bit right-aligned data holding register (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR8R2_BIT_DUZEYI {
    uint32_t DACC2DHR :  8;  /* bit 7..0    DAC channel2 8-bit Right aligned data */
    uint32_t          : 24;  /* bit 31..8   ayrılmış */
};

union DAC_DHR8R2 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR8R2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR12RD — Dual DAC 12-bit right-aligned data holding register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR12RD_BIT_DUZEYI {
    uint32_t DACC1DHR : 12;  /* bit 11..0   DAC channel1 12-bit Right aligned data */
    uint32_t          :  4;  /* bit 15..12  ayrılmış */
    uint32_t DACC2DHR : 12;  /* bit 27..16  DAC channel2 12-bit Right aligned data */
    uint32_t          :  4;  /* bit 31..28  ayrılmış */
};

union DAC_DHR12RD {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR12RD_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR12LD — DUAL DAC 12-bit left aligned data holding register (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR12LD_BIT_DUZEYI {
    uint32_t          :  4;  /* bit 3..0    ayrılmış */
    uint32_t DACC1DHR : 12;  /* bit 15..4   DAC channel1 12-bit Left aligned data */
    uint32_t          :  4;  /* bit 19..16  ayrılmış */
    uint32_t DACC2DHR : 12;  /* bit 31..20  DAC channel2 12-bit Left aligned data */
};

union DAC_DHR12LD {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR12LD_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DHR8RD — DUAL DAC 8-bit right aligned data holding register (adres ofseti: 0x28)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DHR8RD_BIT_DUZEYI {
    uint32_t DACC1DHR :  8;  /* bit 7..0    DAC channel1 8-bit Right aligned data */
    uint32_t DACC2DHR :  8;  /* bit 15..8   DAC channel2 8-bit Right aligned data */
    uint32_t          : 16;  /* bit 31..16  ayrılmış */
};

union DAC_DHR8RD {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DHR8RD_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DOR1 — DAC channel1 data output register (adres ofseti: 0x2C)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DOR1_BIT_DUZEYI {
    uint32_t DACC1DOR : 12;  /* bit 11..0   DAC channel1 data output */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union DAC_DOR1 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DOR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DOR2 — DAC channel2 data output register (adres ofseti: 0x30)
 * -------------------------------------------------------------------------------------------- */
struct DAC_DOR2_BIT_DUZEYI {
    uint32_t DACC2DOR : 12;  /* bit 11..0   DAC channel2 data output */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union DAC_DOR2 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct DAC_DOR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR — DAC status register (adres ofseti: 0x34)
 * -------------------------------------------------------------------------------------------- */
struct DAC_SR_BIT_DUZEYI {
    uint32_t         : 13;  /* bit 12..0   ayrılmış */
    uint32_t DMAUDR1 :  1;  /* bit 13      DAC channel1 DMA underrun flag */
    uint32_t         : 15;  /* bit 28..14  ayrılmış */
    uint32_t DMAUDR2 :  1;  /* bit 29      DAC channel2 DMA underrun flag */
    uint32_t         :  2;  /* bit 31..30  ayrılmış */
};

union DAC_SR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct DAC_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* DAC register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct DAC_REGISTERLARI {
    volatile union DAC_CR      CR;      /* 0x000: DAC control register */
    volatile union DAC_SWTRIGR SWTRIGR; /* 0x004: DAC software trigger register */
    volatile union DAC_DHR12R1 DHR12R1; /* 0x008: DAC channel1 12-bit right-aligned data holding register */
    volatile union DAC_DHR12L1 DHR12L1; /* 0x00C: DAC channel1 12-bit left aligned data holding register */
    volatile union DAC_DHR8R1  DHR8R1;  /* 0x010: DAC channel1 8-bit right aligned data holding register */
    volatile union DAC_DHR12R2 DHR12R2; /* 0x014: DAC channel2 12-bit right aligned data holding register */
    volatile union DAC_DHR12L2 DHR12L2; /* 0x018: DAC channel2 12-bit left aligned data holding register */
    volatile union DAC_DHR8R2  DHR8R2;  /* 0x01C: DAC channel2 8-bit right-aligned data holding register */
    volatile union DAC_DHR12RD DHR12RD; /* 0x020: Dual DAC 12-bit right-aligned data holding register */
    volatile union DAC_DHR12LD DHR12LD; /* 0x024: DUAL DAC 12-bit left aligned data holding register */
    volatile union DAC_DHR8RD  DHR8RD;  /* 0x028: DUAL DAC 8-bit right aligned data holding register */
    volatile union DAC_DOR1    DOR1;    /* 0x02C: DAC channel1 data output register */
    volatile union DAC_DOR2    DOR2;    /* 0x030: DAC channel2 data output register */
    volatile union DAC_SR      SR;      /* 0x034: DAC status register */
};

/* DAC çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define DAC  ((struct DAC_REGISTERLARI *) 0x40007400UL)  /* APB1 veri yolu */
#define DAC1 ((struct DAC_REGISTERLARI *) 0x40007400UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union DAC_CR) == 4, "DAC_CR 32 bit olmalı");
_Static_assert(sizeof(union DAC_SWTRIGR) == 4, "DAC_SWTRIGR 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR12R1) == 4, "DAC_DHR12R1 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR12L1) == 4, "DAC_DHR12L1 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR8R1) == 4, "DAC_DHR8R1 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR12R2) == 4, "DAC_DHR12R2 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR12L2) == 4, "DAC_DHR12L2 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR8R2) == 4, "DAC_DHR8R2 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR12RD) == 4, "DAC_DHR12RD 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR12LD) == 4, "DAC_DHR12LD 32 bit olmalı");
_Static_assert(sizeof(union DAC_DHR8RD) == 4, "DAC_DHR8RD 32 bit olmalı");
_Static_assert(sizeof(union DAC_DOR1) == 4, "DAC_DOR1 32 bit olmalı");
_Static_assert(sizeof(union DAC_DOR2) == 4, "DAC_DOR2 32 bit olmalı");
_Static_assert(sizeof(union DAC_SR) == 4, "DAC_SR 32 bit olmalı");
_Static_assert(offsetof(struct DAC_REGISTERLARI, CR) == 0x000, "DAC.CR ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, SWTRIGR) == 0x004, "DAC.SWTRIGR ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR12R1) == 0x008, "DAC.DHR12R1 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR12L1) == 0x00C, "DAC.DHR12L1 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR8R1) == 0x010, "DAC.DHR8R1 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR12R2) == 0x014, "DAC.DHR12R2 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR12L2) == 0x018, "DAC.DHR12L2 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR8R2) == 0x01C, "DAC.DHR8R2 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR12RD) == 0x020, "DAC.DHR12RD ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR12LD) == 0x024, "DAC.DHR12LD ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DHR8RD) == 0x028, "DAC.DHR8RD ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DOR1) == 0x02C, "DAC.DOR1 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, DOR2) == 0x030, "DAC.DOR2 ofseti");
_Static_assert(offsetof(struct DAC_REGISTERLARI, SR) == 0x034, "DAC.SR ofseti");
_Static_assert(sizeof(struct DAC_REGISTERLARI) == 0x038, "DAC register bloğunun boyu");

#endif /* STM32F427_DAC_H */
