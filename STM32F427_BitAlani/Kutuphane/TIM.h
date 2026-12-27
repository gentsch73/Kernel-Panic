/**
 * @file  TIM.h
 * @brief STM32F427 — TIM zamanlayıcıları TIM1..TIM14 için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB1ENR.BIT.TIM2EN = 1;          // TIM2 saatini aç
 *   TIM2->PSC.BIT.PSC = 16000 - 1;        // 16 MHz / 16000 = 1 kHz
 *   TIM2->ARR.BIT.ARR = 1000 - 1;         // 1000 sayımda (1 s) bir taşma
 *   TIM2->DIER.BIT.UIE = 1;               // güncelleme kesmesi
 *   TIM2->CR1.BIT.CEN = 1;                // saymaya başla
 *   TIM2->SR.REG = ~(1u << 0);            // yalnızca UIF bayrağını sil
 *   TIM3->CCMR1.BIT.OC1M = 6;             // TIM3 kanal 1: PWM mod 1 (çıkış görünümü)
 *   TIM4->CCMR1.BIT_GIRIS.CC1S = 1;       // TIM4 kanal 1: giriş yakalama, TI1
 *   TIM4->CCMR1.BIT_GIRIS.IC1F = 3;       // aynı register, giriş görünümü: filtre
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_TIM_H
#define STM32F427_TIM_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * TIM zamanlayıcıları TIM1..TIM14
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR1 — TIM control register 1 (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CR1_BIT_DUZEYI {
    uint32_t CEN  :  1;  /* bit 0       Counter enable */
    uint32_t UDIS :  1;  /* bit 1       Update disable */
    uint32_t URS  :  1;  /* bit 2       Update request source */
    uint32_t OPM  :  1;  /* bit 3       One pulse mode */
    uint32_t DIR  :  1;  /* bit 4       Direction */
    uint32_t CMS  :  2;  /* bit 6..5    CMS[1:0] bits (Center-aligned mode selection) */
    uint32_t ARPE :  1;  /* bit 7       Auto-reload preload enable */
    uint32_t CKD  :  2;  /* bit 9..8    CKD[1:0] bits (clock division) */
    uint32_t      : 22;  /* bit 31..10  ayrılmış */
};

union TIM_CR1 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR2 — TIM control register 2 (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CR2_BIT_DUZEYI {
    uint32_t CCPC  :  1;  /* bit 0       Capture/Compare Preloaded Control */
    uint32_t       :  1;  /* bit 1       ayrılmış */
    uint32_t CCUS  :  1;  /* bit 2       Capture/Compare Control Update Selection */
    uint32_t CCDS  :  1;  /* bit 3       Capture/Compare DMA Selection */
    uint32_t MMS   :  3;  /* bit 6..4    MMS[2:0] bits (Master Mode Selection) */
    uint32_t TI1S  :  1;  /* bit 7       TI1 Selection */
    uint32_t OIS1  :  1;  /* bit 8       Output Idle state 1 (OC1 output) */
    uint32_t OIS1N :  1;  /* bit 9       Output Idle state 1 (OC1N output) */
    uint32_t OIS2  :  1;  /* bit 10      Output Idle state 2 (OC2 output) */
    uint32_t OIS2N :  1;  /* bit 11      Output Idle state 2 (OC2N output) */
    uint32_t OIS3  :  1;  /* bit 12      Output Idle state 3 (OC3 output) */
    uint32_t OIS3N :  1;  /* bit 13      Output Idle state 3 (OC3N output) */
    uint32_t OIS4  :  1;  /* bit 14      Output Idle state 4 (OC4 output) */
    uint32_t       : 17;  /* bit 31..15  ayrılmış */
};

union TIM_CR2 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SMCR — TIM slave mode control register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct TIM_SMCR_BIT_DUZEYI {
    uint32_t SMS  :  3;  /* bit 2..0    SMS[2:0] bits (Slave mode selection) */
    uint32_t      :  1;  /* bit 3       ayrılmış */
    uint32_t TS   :  3;  /* bit 6..4    TS[2:0] bits (Trigger selection) */
    uint32_t MSM  :  1;  /* bit 7       Master/slave mode */
    uint32_t ETF  :  4;  /* bit 11..8   ETF[3:0] bits (External trigger filter) */
    uint32_t ETPS :  2;  /* bit 13..12  ETPS[1:0] bits (External trigger prescaler) */
    uint32_t ECE  :  1;  /* bit 14      External clock enable */
    uint32_t ETP  :  1;  /* bit 15      External trigger polarity */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_SMCR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_SMCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DIER — TIM DMA/interrupt enable register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct TIM_DIER_BIT_DUZEYI {
    uint32_t UIE   :  1;  /* bit 0       Update interrupt enable */
    uint32_t CC1IE :  1;  /* bit 1       Capture/Compare 1 interrupt enable */
    uint32_t CC2IE :  1;  /* bit 2       Capture/Compare 2 interrupt enable */
    uint32_t CC3IE :  1;  /* bit 3       Capture/Compare 3 interrupt enable */
    uint32_t CC4IE :  1;  /* bit 4       Capture/Compare 4 interrupt enable */
    uint32_t COMIE :  1;  /* bit 5       COM interrupt enable */
    uint32_t TIE   :  1;  /* bit 6       Trigger interrupt enable */
    uint32_t BIE   :  1;  /* bit 7       Break interrupt enable */
    uint32_t UDE   :  1;  /* bit 8       Update DMA request enable */
    uint32_t CC1DE :  1;  /* bit 9       Capture/Compare 1 DMA request enable */
    uint32_t CC2DE :  1;  /* bit 10      Capture/Compare 2 DMA request enable */
    uint32_t CC3DE :  1;  /* bit 11      Capture/Compare 3 DMA request enable */
    uint32_t CC4DE :  1;  /* bit 12      Capture/Compare 4 DMA request enable */
    uint32_t COMDE :  1;  /* bit 13      COM DMA request enable */
    uint32_t TDE   :  1;  /* bit 14      Trigger DMA request enable */
    uint32_t       : 17;  /* bit 31..15  ayrılmış */
};

union TIM_DIER {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_DIER_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR — TIM status register (adres ofseti: 0x10)
 * Bayraklar 0 yazılarak silinir (rc_w0). Okuma ile yazma arasında kurulan bir bayrağın kaybolmaması için
 * tek bayrağı şöyle silin: TIMx->SR.REG = ~(1u << n);
 * -------------------------------------------------------------------------------------------- */
struct TIM_SR_BIT_DUZEYI {
    uint32_t UIF   :  1;  /* bit 0       Update interrupt Flag */
    uint32_t CC1IF :  1;  /* bit 1       Capture/Compare 1 interrupt Flag */
    uint32_t CC2IF :  1;  /* bit 2       Capture/Compare 2 interrupt Flag */
    uint32_t CC3IF :  1;  /* bit 3       Capture/Compare 3 interrupt Flag */
    uint32_t CC4IF :  1;  /* bit 4       Capture/Compare 4 interrupt Flag */
    uint32_t COMIF :  1;  /* bit 5       COM interrupt Flag */
    uint32_t TIF   :  1;  /* bit 6       Trigger interrupt Flag */
    uint32_t BIF   :  1;  /* bit 7       Break interrupt Flag */
    uint32_t       :  1;  /* bit 8       ayrılmış */
    uint32_t CC1OF :  1;  /* bit 9       Capture/Compare 1 Overcapture Flag */
    uint32_t CC2OF :  1;  /* bit 10      Capture/Compare 2 Overcapture Flag */
    uint32_t CC3OF :  1;  /* bit 11      Capture/Compare 3 Overcapture Flag */
    uint32_t CC4OF :  1;  /* bit 12      Capture/Compare 4 Overcapture Flag */
    uint32_t       : 19;  /* bit 31..13  ayrılmış */
};

union TIM_SR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct TIM_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * EGR — TIM event generation register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct TIM_EGR_BIT_DUZEYI {
    uint32_t UG   :  1;  /* bit 0       Update Generation */
    uint32_t CC1G :  1;  /* bit 1       Capture/Compare 1 Generation */
    uint32_t CC2G :  1;  /* bit 2       Capture/Compare 2 Generation */
    uint32_t CC3G :  1;  /* bit 3       Capture/Compare 3 Generation */
    uint32_t CC4G :  1;  /* bit 4       Capture/Compare 4 Generation */
    uint32_t COMG :  1;  /* bit 5       Capture/Compare Control Update Generation */
    uint32_t TG   :  1;  /* bit 6       Trigger Generation */
    uint32_t BG   :  1;  /* bit 7       Break Generation */
    uint32_t      : 24;  /* bit 31..8   ayrılmış */
};

union TIM_EGR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_EGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCMR1 — TIM capture/compare mode register 1 (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
/* BIT: kanal 1-2 çıkış karşılaştırma modunda (CCxS = 00) */
struct TIM_CCMR1_BIT_DUZEYI {
    uint32_t CC1S  :  2;  /* bit 1..0    CC1S[1:0] bits (Capture/Compare 1 Selection) */
    uint32_t OC1FE :  1;  /* bit 2       Output Compare 1 Fast enable */
    uint32_t OC1PE :  1;  /* bit 3       Output Compare 1 Preload enable */
    uint32_t OC1M  :  3;  /* bit 6..4    OC1M[2:0] bits (Output Compare 1 Mode) */
    uint32_t OC1CE :  1;  /* bit 7       Output Compare 1Clear Enable */
    uint32_t CC2S  :  2;  /* bit 9..8    CC2S[1:0] bits (Capture/Compare 2 Selection) */
    uint32_t OC2FE :  1;  /* bit 10      Output Compare 2 Fast enable */
    uint32_t OC2PE :  1;  /* bit 11      Output Compare 2 Preload enable */
    uint32_t OC2M  :  3;  /* bit 14..12  OC2M[2:0] bits (Output Compare 2 Mode) */
    uint32_t OC2CE :  1;  /* bit 15      Output Compare 2 Clear Enable */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

/* BIT_GIRIS: kanal 1-2 giriş yakalama modunda (CCxS = 01/10/11) */
struct TIM_CCMR1_GIRIS_BIT_DUZEYI {
    uint32_t CC1S   :  2;  /* bit 1..0    CC1S[1:0] bits (Capture/Compare 1 Selection) */
    uint32_t IC1PSC :  2;  /* bit 3..2    IC1PSC[1:0] bits (Input Capture 1 Prescaler) */
    uint32_t IC1F   :  4;  /* bit 7..4    IC1F[3:0] bits (Input Capture 1 Filter) */
    uint32_t CC2S   :  2;  /* bit 9..8    CC2S[1:0] bits (Capture/Compare 2 Selection) */
    uint32_t IC2PSC :  2;  /* bit 11..10  IC2PSC[1:0] bits (Input Capture 2 Prescaler) */
    uint32_t IC2F   :  4;  /* bit 15..12  IC2F[3:0] bits (Input Capture 2 Filter) */
    uint32_t        : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCMR1 {
    uint32_t                          REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCMR1_BIT_DUZEYI       BIT;      /* kanal 1-2 çıkış karşılaştırma modunda (CCxS = 00) */
    struct TIM_CCMR1_GIRIS_BIT_DUZEYI BIT_GIRIS; /* kanal 1-2 giriş yakalama modunda (CCxS = 01/10/11) */
};

/* --------------------------------------------------------------------------------------------
 * CCMR2 — TIM capture/compare mode register 2 (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
/* BIT: kanal 3-4 çıkış karşılaştırma modunda (CCxS = 00) */
struct TIM_CCMR2_BIT_DUZEYI {
    uint32_t CC3S  :  2;  /* bit 1..0    CC3S[1:0] bits (Capture/Compare 3 Selection) */
    uint32_t OC3FE :  1;  /* bit 2       Output Compare 3 Fast enable */
    uint32_t OC3PE :  1;  /* bit 3       Output Compare 3 Preload enable */
    uint32_t OC3M  :  3;  /* bit 6..4    OC3M[2:0] bits (Output Compare 3 Mode) */
    uint32_t OC3CE :  1;  /* bit 7       Output Compare 3 Clear Enable */
    uint32_t CC4S  :  2;  /* bit 9..8    CC4S[1:0] bits (Capture/Compare 4 Selection) */
    uint32_t OC4FE :  1;  /* bit 10      Output Compare 4 Fast enable */
    uint32_t OC4PE :  1;  /* bit 11      Output Compare 4 Preload enable */
    uint32_t OC4M  :  3;  /* bit 14..12  OC4M[2:0] bits (Output Compare 4 Mode) */
    uint32_t OC4CE :  1;  /* bit 15      Output Compare 4 Clear Enable */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

/* BIT_GIRIS: kanal 3-4 giriş yakalama modunda (CCxS = 01/10/11) */
struct TIM_CCMR2_GIRIS_BIT_DUZEYI {
    uint32_t CC3S   :  2;  /* bit 1..0    CC3S[1:0] bits (Capture/Compare 3 Selection) */
    uint32_t IC3PSC :  2;  /* bit 3..2    IC3PSC[1:0] bits (Input Capture 3 Prescaler) */
    uint32_t IC3F   :  4;  /* bit 7..4    IC3F[3:0] bits (Input Capture 3 Filter) */
    uint32_t CC4S   :  2;  /* bit 9..8    CC4S[1:0] bits (Capture/Compare 4 Selection) */
    uint32_t IC4PSC :  2;  /* bit 11..10  IC4PSC[1:0] bits (Input Capture 4 Prescaler) */
    uint32_t IC4F   :  4;  /* bit 15..12  IC4F[3:0] bits (Input Capture 4 Filter) */
    uint32_t        : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCMR2 {
    uint32_t                          REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCMR2_BIT_DUZEYI       BIT;      /* kanal 3-4 çıkış karşılaştırma modunda (CCxS = 00) */
    struct TIM_CCMR2_GIRIS_BIT_DUZEYI BIT_GIRIS; /* kanal 3-4 giriş yakalama modunda (CCxS = 01/10/11) */
};

/* --------------------------------------------------------------------------------------------
 * CCER — TIM capture/compare enable register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CCER_BIT_DUZEYI {
    uint32_t CC1E  :  1;  /* bit 0       Capture/Compare 1 output enable */
    uint32_t CC1P  :  1;  /* bit 1       Capture/Compare 1 output Polarity */
    uint32_t CC1NE :  1;  /* bit 2       Capture/Compare 1 Complementary output enable */
    uint32_t CC1NP :  1;  /* bit 3       Capture/Compare 1 Complementary output Polarity */
    uint32_t CC2E  :  1;  /* bit 4       Capture/Compare 2 output enable */
    uint32_t CC2P  :  1;  /* bit 5       Capture/Compare 2 output Polarity */
    uint32_t CC2NE :  1;  /* bit 6       Capture/Compare 2 Complementary output enable */
    uint32_t CC2NP :  1;  /* bit 7       Capture/Compare 2 Complementary output Polarity */
    uint32_t CC3E  :  1;  /* bit 8       Capture/Compare 3 output enable */
    uint32_t CC3P  :  1;  /* bit 9       Capture/Compare 3 output Polarity */
    uint32_t CC3NE :  1;  /* bit 10      Capture/Compare 3 Complementary output enable */
    uint32_t CC3NP :  1;  /* bit 11      Capture/Compare 3 Complementary output Polarity */
    uint32_t CC4E  :  1;  /* bit 12      Capture/Compare 4 output enable */
    uint32_t CC4P  :  1;  /* bit 13      Capture/Compare 4 output Polarity */
    uint32_t       :  1;  /* bit 14      ayrılmış */
    uint32_t CC4NP :  1;  /* bit 15      Capture/Compare 4 Complementary output Polarity */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCER {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCER_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CNT — TIM counter register (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CNT_BIT_DUZEYI {
    uint32_t CNT : 32;  /* bit 31..0   Counter Value */
};

union TIM_CNT {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CNT_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PSC — TIM prescaler (adres ofseti: 0x28)
 * -------------------------------------------------------------------------------------------- */
struct TIM_PSC_BIT_DUZEYI {
    uint32_t PSC : 16;  /* bit 15..0   Prescaler Value */
    uint32_t     : 16;  /* bit 31..16  ayrılmış */
};

union TIM_PSC {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_PSC_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ARR — TIM auto-reload register (adres ofseti: 0x2C)
 * -------------------------------------------------------------------------------------------- */
struct TIM_ARR_BIT_DUZEYI {
    uint32_t ARR : 32;  /* bit 31..0   actual auto-reload Value */
};

union TIM_ARR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_ARR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * RCR — TIM repetition counter register (adres ofseti: 0x30)
 * -------------------------------------------------------------------------------------------- */
struct TIM_RCR_BIT_DUZEYI {
    uint32_t REP :  8;  /* bit 7..0    Repetition Counter Value */
    uint32_t     : 24;  /* bit 31..8   ayrılmış */
};

union TIM_RCR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_RCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCR1 — TIM capture/compare register 1 (adres ofseti: 0x34)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CCR1_BIT_DUZEYI {
    uint32_t CCR1 : 16;  /* bit 15..0   Capture/Compare 1 Value */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCR1 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCR2 — TIM capture/compare register 2 (adres ofseti: 0x38)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CCR2_BIT_DUZEYI {
    uint32_t CCR2 : 16;  /* bit 15..0   Capture/Compare 2 Value */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCR2 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCR3 — TIM capture/compare register 3 (adres ofseti: 0x3C)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CCR3_BIT_DUZEYI {
    uint32_t CCR3 : 16;  /* bit 15..0   Capture/Compare 3 Value */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCR3 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCR3_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCR4 — TIM capture/compare register 4 (adres ofseti: 0x40)
 * -------------------------------------------------------------------------------------------- */
struct TIM_CCR4_BIT_DUZEYI {
    uint32_t CCR4 : 16;  /* bit 15..0   Capture/Compare 4 Value */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_CCR4 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_CCR4_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BDTR — TIM break and dead-time register (adres ofseti: 0x44)
 * -------------------------------------------------------------------------------------------- */
struct TIM_BDTR_BIT_DUZEYI {
    uint32_t DTG  :  8;  /* bit 7..0    DTG[0:7] bits (Dead-Time Generator set-up) */
    uint32_t LOCK :  2;  /* bit 9..8    LOCK[1:0] bits (Lock Configuration) */
    uint32_t OSSI :  1;  /* bit 10      Off-State Selection for Idle mode */
    uint32_t OSSR :  1;  /* bit 11      Off-State Selection for Run mode */
    uint32_t BKE  :  1;  /* bit 12      Break enable */
    uint32_t BKP  :  1;  /* bit 13      Break Polarity */
    uint32_t AOE  :  1;  /* bit 14      Automatic Output enable */
    uint32_t MOE  :  1;  /* bit 15      Main Output enable */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_BDTR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_BDTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DCR — TIM DMA control register (adres ofseti: 0x48)
 * -------------------------------------------------------------------------------------------- */
struct TIM_DCR_BIT_DUZEYI {
    uint32_t DBA :  5;  /* bit 4..0    DBA[4:0] bits (DMA Base Address) */
    uint32_t     :  3;  /* bit 7..5    ayrılmış */
    uint32_t DBL :  5;  /* bit 12..8   DBL[4:0] bits (DMA Burst Length) */
    uint32_t     : 19;  /* bit 31..13  ayrılmış */
};

union TIM_DCR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct TIM_DCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DMAR — TIM DMA address for full transfer (adres ofseti: 0x4C)
 * -------------------------------------------------------------------------------------------- */
struct TIM_DMAR_BIT_DUZEYI {
    uint32_t DMAB : 16;  /* bit 15..0   DMA register for burst accesses */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union TIM_DMAR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct TIM_DMAR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OR — TIM option register (adres ofseti: 0x50)
 * -------------------------------------------------------------------------------------------- */
struct TIM_OR_BIT_DUZEYI {
    uint32_t TI1_RMP  :  2;  /* bit 1..0    TI1_RMP[1:0] bits (TIM11 Input Capture 1 remap) */
    uint32_t          :  4;  /* bit 5..2    ayrılmış */
    uint32_t TI4_RMP  :  2;  /* bit 7..6    TI4_RMP[1:0] bits (TIM5 Input 4 remap) */
    uint32_t          :  2;  /* bit 9..8    ayrılmış */
    uint32_t ITR1_RMP :  2;  /* bit 11..10  ITR1_RMP[1:0] bits (TIM2 Internal trigger 1 remap) */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union TIM_OR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct TIM_OR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* TIM register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct TIM_REGISTERLARI {
    volatile union TIM_CR1   CR1;   /* 0x000: TIM control register 1 */
    volatile union TIM_CR2   CR2;   /* 0x004: TIM control register 2 */
    volatile union TIM_SMCR  SMCR;  /* 0x008: TIM slave mode control register */
    volatile union TIM_DIER  DIER;  /* 0x00C: TIM DMA/interrupt enable register */
    volatile union TIM_SR    SR;    /* 0x010: TIM status register */
    volatile union TIM_EGR   EGR;   /* 0x014: TIM event generation register */
    volatile union TIM_CCMR1 CCMR1; /* 0x018: TIM capture/compare mode register 1 */
    volatile union TIM_CCMR2 CCMR2; /* 0x01C: TIM capture/compare mode register 2 */
    volatile union TIM_CCER  CCER;  /* 0x020: TIM capture/compare enable register */
    volatile union TIM_CNT   CNT;   /* 0x024: TIM counter register */
    volatile union TIM_PSC   PSC;   /* 0x028: TIM prescaler */
    volatile union TIM_ARR   ARR;   /* 0x02C: TIM auto-reload register */
    volatile union TIM_RCR   RCR;   /* 0x030: TIM repetition counter register */
    volatile union TIM_CCR1  CCR1;  /* 0x034: TIM capture/compare register 1 */
    volatile union TIM_CCR2  CCR2;  /* 0x038: TIM capture/compare register 2 */
    volatile union TIM_CCR3  CCR3;  /* 0x03C: TIM capture/compare register 3 */
    volatile union TIM_CCR4  CCR4;  /* 0x040: TIM capture/compare register 4 */
    volatile union TIM_BDTR  BDTR;  /* 0x044: TIM break and dead-time register */
    volatile union TIM_DCR   DCR;   /* 0x048: TIM DMA control register */
    volatile union TIM_DMAR  DMAR;  /* 0x04C: TIM DMA address for full transfer */
    volatile union TIM_OR    OR;    /* 0x050: TIM option register */
};

/* TIM çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define TIM1  ((struct TIM_REGISTERLARI *) 0x40010000UL)  /* APB2 veri yolu */
#define TIM2  ((struct TIM_REGISTERLARI *) 0x40000000UL)  /* APB1 veri yolu */
#define TIM3  ((struct TIM_REGISTERLARI *) 0x40000400UL)  /* APB1 veri yolu */
#define TIM4  ((struct TIM_REGISTERLARI *) 0x40000800UL)  /* APB1 veri yolu */
#define TIM5  ((struct TIM_REGISTERLARI *) 0x40000C00UL)  /* APB1 veri yolu */
#define TIM6  ((struct TIM_REGISTERLARI *) 0x40001000UL)  /* APB1 veri yolu */
#define TIM7  ((struct TIM_REGISTERLARI *) 0x40001400UL)  /* APB1 veri yolu */
#define TIM8  ((struct TIM_REGISTERLARI *) 0x40010400UL)  /* APB2 veri yolu */
#define TIM9  ((struct TIM_REGISTERLARI *) 0x40014000UL)  /* APB2 veri yolu */
#define TIM10 ((struct TIM_REGISTERLARI *) 0x40014400UL)  /* APB2 veri yolu */
#define TIM11 ((struct TIM_REGISTERLARI *) 0x40014800UL)  /* APB2 veri yolu */
#define TIM12 ((struct TIM_REGISTERLARI *) 0x40001800UL)  /* APB1 veri yolu */
#define TIM13 ((struct TIM_REGISTERLARI *) 0x40001C00UL)  /* APB1 veri yolu */
#define TIM14 ((struct TIM_REGISTERLARI *) 0x40002000UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union TIM_CR1) == 4, "TIM_CR1 32 bit olmalı");
_Static_assert(sizeof(union TIM_CR2) == 4, "TIM_CR2 32 bit olmalı");
_Static_assert(sizeof(union TIM_SMCR) == 4, "TIM_SMCR 32 bit olmalı");
_Static_assert(sizeof(union TIM_DIER) == 4, "TIM_DIER 32 bit olmalı");
_Static_assert(sizeof(union TIM_SR) == 4, "TIM_SR 32 bit olmalı");
_Static_assert(sizeof(union TIM_EGR) == 4, "TIM_EGR 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCMR1) == 4, "TIM_CCMR1 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCMR2) == 4, "TIM_CCMR2 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCER) == 4, "TIM_CCER 32 bit olmalı");
_Static_assert(sizeof(union TIM_CNT) == 4, "TIM_CNT 32 bit olmalı");
_Static_assert(sizeof(union TIM_PSC) == 4, "TIM_PSC 32 bit olmalı");
_Static_assert(sizeof(union TIM_ARR) == 4, "TIM_ARR 32 bit olmalı");
_Static_assert(sizeof(union TIM_RCR) == 4, "TIM_RCR 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCR1) == 4, "TIM_CCR1 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCR2) == 4, "TIM_CCR2 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCR3) == 4, "TIM_CCR3 32 bit olmalı");
_Static_assert(sizeof(union TIM_CCR4) == 4, "TIM_CCR4 32 bit olmalı");
_Static_assert(sizeof(union TIM_BDTR) == 4, "TIM_BDTR 32 bit olmalı");
_Static_assert(sizeof(union TIM_DCR) == 4, "TIM_DCR 32 bit olmalı");
_Static_assert(sizeof(union TIM_DMAR) == 4, "TIM_DMAR 32 bit olmalı");
_Static_assert(sizeof(union TIM_OR) == 4, "TIM_OR 32 bit olmalı");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CR1) == 0x000, "TIM.CR1 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CR2) == 0x004, "TIM.CR2 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, SMCR) == 0x008, "TIM.SMCR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, DIER) == 0x00C, "TIM.DIER ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, SR) == 0x010, "TIM.SR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, EGR) == 0x014, "TIM.EGR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCMR1) == 0x018, "TIM.CCMR1 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCMR2) == 0x01C, "TIM.CCMR2 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCER) == 0x020, "TIM.CCER ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CNT) == 0x024, "TIM.CNT ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, PSC) == 0x028, "TIM.PSC ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, ARR) == 0x02C, "TIM.ARR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, RCR) == 0x030, "TIM.RCR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCR1) == 0x034, "TIM.CCR1 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCR2) == 0x038, "TIM.CCR2 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCR3) == 0x03C, "TIM.CCR3 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, CCR4) == 0x040, "TIM.CCR4 ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, BDTR) == 0x044, "TIM.BDTR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, DCR) == 0x048, "TIM.DCR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, DMAR) == 0x04C, "TIM.DMAR ofseti");
_Static_assert(offsetof(struct TIM_REGISTERLARI, OR) == 0x050, "TIM.OR ofseti");
_Static_assert(sizeof(struct TIM_REGISTERLARI) == 0x054, "TIM register bloğunun boyu");

#endif /* STM32F427_TIM_H */
