/**
 * @file  RCC.h
 * @brief STM32F427 — RCC (sıfırlama ve saat denetimi) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->CR.BIT.HSEON = 1;                // dış kristali aç
 *   while (!RCC->CR.BIT.HSERDY) { }
 *   RCC->PLLCFGR.BIT.PLLSRC = 1;          // PLL kaynağı HSE
 *   RCC->PLLCFGR.BIT.PLLM = 8;            // 8 MHz / 8 = 1 MHz
 *   RCC->PLLCFGR.BIT.PLLN = 336;          // x 336 = 336 MHz VCO
 *   RCC->PLLCFGR.BIT.PLLP = 0;            // / 2 = 168 MHz
 *   RCC->CR.BIT.PLLON = 1;
 *   while (!RCC->CR.BIT.PLLRDY) { }
 *   RCC->CFGR.BIT.PPRE1 = 5;              // APB1 = HCLK / 4
 *   RCC->CFGR.BIT.PPRE2 = 4;              // APB2 = HCLK / 2
 *   RCC->CFGR.BIT.SW = 2;                 // sistem saati = PLL
 *   while (RCC->CFGR.BIT.SWS != 2) { }
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_RCC_H
#define STM32F427_RCC_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * RCC (sıfırlama ve saat denetimi)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR — RCC clock control register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct RCC_CR_BIT_DUZEYI {
    uint32_t HSION     :  1;  /* bit 0       HSI (16 MHz iç RC osilatör) açık */
    uint32_t HSIRDY    :  1;  /* bit 1       HSI kararlı, kullanılabilir */
    uint32_t           :  1;  /* bit 2       ayrılmış */
    uint32_t HSITRIM   :  5;  /* bit 7..3    HSI frekans ince ayarı */
    uint32_t HSICAL    :  8;  /* bit 15..8   HSI fabrika kalibrasyonu (salt okunur) */
    uint32_t HSEON     :  1;  /* bit 16      HSE (dış kristal/osilatör) açık */
    uint32_t HSERDY    :  1;  /* bit 17      HSE kararlı, kullanılabilir */
    uint32_t HSEBYP    :  1;  /* bit 18      HSE atlatma: kristal yerine dış saat sinyali */
    uint32_t CSSON     :  1;  /* bit 19      saat güvenlik sistemi (HSE arızası algılama) açık */
    uint32_t           :  4;  /* bit 23..20  ayrılmış */
    uint32_t PLLON     :  1;  /* bit 24      ana PLL açık */
    uint32_t PLLRDY    :  1;  /* bit 25      ana PLL kilitlendi */
    uint32_t PLLI2SON  :  1;  /* bit 26      PLLI2S açık */
    uint32_t PLLI2SRDY :  1;  /* bit 27      PLLI2S kilitlendi */
    uint32_t PLLSAION  :  1;  /* bit 28      PLLSAI açık */
    uint32_t PLLSAIRDY :  1;  /* bit 29      PLLSAI kilitlendi */
    uint32_t           :  2;  /* bit 31..30  ayrılmış */
};

union RCC_CR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct RCC_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PLLCFGR — RCC PLL configuration register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct RCC_PLLCFGR_BIT_DUZEYI {
    uint32_t PLLM   :  6;  /* bit 5..0    giriş bölücüsü M (2..63); VCO girişi 1..2 MHz olmalı */
    uint32_t PLLN   :  9;  /* bit 14..6   VCO çarpanı N (50..432) */
    uint32_t        :  1;  /* bit 15      ayrılmış */
    uint32_t PLLP   :  2;  /* bit 17..16  sistem saati bölücüsü P: 00 /2, 01 /4, 10 /6, 11 /8 */
    uint32_t        :  4;  /* bit 21..18  ayrılmış */
    uint32_t PLLSRC :  1;  /* bit 22      PLL kaynağı: 0 HSI, 1 HSE */
    uint32_t        :  1;  /* bit 23      ayrılmış */
    uint32_t PLLQ   :  4;  /* bit 27..24  USB/SDIO/RNG saati bölücüsü Q (2..15) */
    uint32_t        :  4;  /* bit 31..28  ayrılmış */
};

union RCC_PLLCFGR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_PLLCFGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CFGR — RCC clock configuration register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct RCC_CFGR_BIT_DUZEYI {
    uint32_t SW      :  2;  /* bit 1..0    SW[1:0] bits (System clock Switch) */
    uint32_t SWS     :  2;  /* bit 3..2    SWS[1:0] bits (System Clock Switch Status) */
    uint32_t HPRE    :  4;  /* bit 7..4    HPRE[3:0] bits (AHB prescaler) */
    uint32_t         :  2;  /* bit 9..8    ayrılmış */
    uint32_t PPRE1   :  3;  /* bit 12..10  PRE1[2:0] bits (APB1 prescaler) */
    uint32_t PPRE2   :  3;  /* bit 15..13  PRE2[2:0] bits (APB2 prescaler) */
    uint32_t RTCPRE  :  5;  /* bit 20..16  RTC için HSE bölücüsü (2..31) */
    uint32_t MCO1    :  2;  /* bit 22..21  MCO1 (PA8) kaynağı: 00 HSI, 01 LSE, 10 HSE, 11 PLL */
    uint32_t I2SSRC  :  1;  /* bit 23      I2S saat kaynağı: 0 PLLI2S, 1 I2S_CKIN pini */
    uint32_t MCO1PRE :  3;  /* bit 26..24  MCO1 bölücüsü: 0xx /1, 100 /2, 101 /3, 110 /4, 111 /5 */
    uint32_t MCO2PRE :  3;  /* bit 29..27  MCO2 bölücüsü: 0xx /1, 100 /2, 101 /3, 110 /4, 111 /5 */
    uint32_t MCO2    :  2;  /* bit 31..30  MCO2 (PC9) kaynağı: 00 SYSCLK, 01 PLLI2S, 10 HSE, 11 PLL */
};

union RCC_CFGR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RCC_CFGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CIR — RCC clock interrupt register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct RCC_CIR_BIT_DUZEYI {
    uint32_t LSIRDYF     :  1;  /* bit 0       LSI hazır kesmesi bayrağı */
    uint32_t LSERDYF     :  1;  /* bit 1       LSE hazır kesmesi bayrağı */
    uint32_t HSIRDYF     :  1;  /* bit 2       HSI hazır kesmesi bayrağı */
    uint32_t HSERDYF     :  1;  /* bit 3       HSE hazır kesmesi bayrağı */
    uint32_t PLLRDYF     :  1;  /* bit 4       PLL hazır kesmesi bayrağı */
    uint32_t PLLI2SRDYF  :  1;  /* bit 5       PLLI2S hazır kesmesi bayrağı */
    uint32_t PLLSAIRDYF  :  1;  /* bit 6       PLLSAI hazır kesmesi bayrağı */
    uint32_t CSSF        :  1;  /* bit 7       saat güvenlik sistemi kesmesi bayrağı */
    uint32_t LSIRDYIE    :  1;  /* bit 8       LSI hazır kesmesini açar */
    uint32_t LSERDYIE    :  1;  /* bit 9       LSE hazır kesmesini açar */
    uint32_t HSIRDYIE    :  1;  /* bit 10      HSI hazır kesmesini açar */
    uint32_t HSERDYIE    :  1;  /* bit 11      HSE hazır kesmesini açar */
    uint32_t PLLRDYIE    :  1;  /* bit 12      PLL hazır kesmesini açar */
    uint32_t PLLI2SRDYIE :  1;  /* bit 13      PLLI2S hazır kesmesini açar */
    uint32_t PLLSAIRDYIE :  1;  /* bit 14      PLLSAI hazır kesmesini açar */
    uint32_t             :  1;  /* bit 15      ayrılmış */
    uint32_t LSIRDYC     :  1;  /* bit 16      1 yazılırsa LSIRDYF silinir */
    uint32_t LSERDYC     :  1;  /* bit 17      1 yazılırsa LSERDYF silinir */
    uint32_t HSIRDYC     :  1;  /* bit 18      1 yazılırsa HSIRDYF silinir */
    uint32_t HSERDYC     :  1;  /* bit 19      1 yazılırsa HSERDYF silinir */
    uint32_t PLLRDYC     :  1;  /* bit 20      1 yazılırsa PLLRDYF silinir */
    uint32_t PLLI2SRDYC  :  1;  /* bit 21      1 yazılırsa PLLI2SRDYF silinir */
    uint32_t PLLSAIRDYC  :  1;  /* bit 22      1 yazılırsa PLLSAIRDYF silinir */
    uint32_t CSSC        :  1;  /* bit 23      1 yazılırsa CSSF silinir */
    uint32_t             :  8;  /* bit 31..24  ayrılmış */
};

union RCC_CIR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct RCC_CIR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB1RSTR — RCC AHB1 peripheral reset register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB1RSTR_BIT_DUZEYI {
    uint32_t GPIOARST  :  1;  /* bit 0       1: GPIOA sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOBRST  :  1;  /* bit 1       1: GPIOB sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOCRST  :  1;  /* bit 2       1: GPIOC sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIODRST  :  1;  /* bit 3       1: GPIOD sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOERST  :  1;  /* bit 4       1: GPIOE sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOFRST  :  1;  /* bit 5       1: GPIOF sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOGRST  :  1;  /* bit 6       1: GPIOG sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOHRST  :  1;  /* bit 7       1: GPIOH sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOIRST  :  1;  /* bit 8       1: GPIOI sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOJRST  :  1;  /* bit 9       1: GPIOJ sıfırlamada tutulur, 0: çalışır */
    uint32_t GPIOKRST  :  1;  /* bit 10      1: GPIOK sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 11      ayrılmış */
    uint32_t CRCRST    :  1;  /* bit 12      1: CRC sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  8;  /* bit 20..13  ayrılmış */
    uint32_t DMA1RST   :  1;  /* bit 21      1: DMA1 sıfırlamada tutulur, 0: çalışır */
    uint32_t DMA2RST   :  1;  /* bit 22      1: DMA2 sıfırlamada tutulur, 0: çalışır */
    uint32_t DMA2DRST  :  1;  /* bit 23      1: DMA2D sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 24      ayrılmış */
    uint32_t ETHMACRST :  1;  /* bit 25      1: ETHMAC sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  3;  /* bit 28..26  ayrılmış */
    uint32_t OTGHRST   :  1;  /* bit 29      1: OTGH sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  2;  /* bit 31..30  ayrılmış */
};

union RCC_AHB1RSTR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB1RSTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB2RSTR — RCC AHB2 peripheral reset register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB2RSTR_BIT_DUZEYI {
    uint32_t DCMIRST  :  1;  /* bit 0       1: DCMI sıfırlamada tutulur, 0: çalışır */
    uint32_t          :  5;  /* bit 5..1    ayrılmış */
    uint32_t RNGRST   :  1;  /* bit 6       1: RNG sıfırlamada tutulur, 0: çalışır */
    uint32_t OTGFSRST :  1;  /* bit 7       1: OTGFS sıfırlamada tutulur, 0: çalışır */
    uint32_t          : 24;  /* bit 31..8   ayrılmış */
};

union RCC_AHB2RSTR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB2RSTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB3RSTR — RCC AHB3 peripheral reset register (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB3RSTR_BIT_DUZEYI {
    uint32_t FMCRST :  1;  /* bit 0       1: FMC sıfırlamada tutulur, 0: çalışır */
    uint32_t        : 31;  /* bit 31..1   ayrılmış */
};

union RCC_AHB3RSTR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB3RSTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * APB1RSTR — RCC APB1 peripheral reset register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct RCC_APB1RSTR_BIT_DUZEYI {
    uint32_t TIM2RST   :  1;  /* bit 0       1: TIM2 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM3RST   :  1;  /* bit 1       1: TIM3 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM4RST   :  1;  /* bit 2       1: TIM4 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM5RST   :  1;  /* bit 3       1: TIM5 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM6RST   :  1;  /* bit 4       1: TIM6 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM7RST   :  1;  /* bit 5       1: TIM7 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM12RST  :  1;  /* bit 6       1: TIM12 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM13RST  :  1;  /* bit 7       1: TIM13 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM14RST  :  1;  /* bit 8       1: TIM14 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  2;  /* bit 10..9   ayrılmış */
    uint32_t WWDGRST   :  1;  /* bit 11      1: WWDG sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  2;  /* bit 13..12  ayrılmış */
    uint32_t SPI2RST   :  1;  /* bit 14      1: SPI2 sıfırlamada tutulur, 0: çalışır */
    uint32_t SPI3RST   :  1;  /* bit 15      1: SPI3 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 16      ayrılmış */
    uint32_t USART2RST :  1;  /* bit 17      1: USART2 sıfırlamada tutulur, 0: çalışır */
    uint32_t USART3RST :  1;  /* bit 18      1: USART3 sıfırlamada tutulur, 0: çalışır */
    uint32_t UART4RST  :  1;  /* bit 19      1: UART4 sıfırlamada tutulur, 0: çalışır */
    uint32_t UART5RST  :  1;  /* bit 20      1: UART5 sıfırlamada tutulur, 0: çalışır */
    uint32_t I2C1RST   :  1;  /* bit 21      1: I2C1 sıfırlamada tutulur, 0: çalışır */
    uint32_t I2C2RST   :  1;  /* bit 22      1: I2C2 sıfırlamada tutulur, 0: çalışır */
    uint32_t I2C3RST   :  1;  /* bit 23      1: I2C3 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 24      ayrılmış */
    uint32_t CAN1RST   :  1;  /* bit 25      1: CAN1 sıfırlamada tutulur, 0: çalışır */
    uint32_t CAN2RST   :  1;  /* bit 26      1: CAN2 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 27      ayrılmış */
    uint32_t PWRRST    :  1;  /* bit 28      1: PWR sıfırlamada tutulur, 0: çalışır */
    uint32_t DACRST    :  1;  /* bit 29      1: DAC sıfırlamada tutulur, 0: çalışır */
    uint32_t UART7RST  :  1;  /* bit 30      1: UART7 sıfırlamada tutulur, 0: çalışır */
    uint32_t UART8RST  :  1;  /* bit 31      1: UART8 sıfırlamada tutulur, 0: çalışır */
};

union RCC_APB1RSTR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RCC_APB1RSTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * APB2RSTR — RCC APB2 peripheral reset register (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct RCC_APB2RSTR_BIT_DUZEYI {
    uint32_t TIM1RST   :  1;  /* bit 0       1: TIM1 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM8RST   :  1;  /* bit 1       1: TIM8 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  2;  /* bit 3..2    ayrılmış */
    uint32_t USART1RST :  1;  /* bit 4       1: USART1 sıfırlamada tutulur, 0: çalışır */
    uint32_t USART6RST :  1;  /* bit 5       1: USART6 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  2;  /* bit 7..6    ayrılmış */
    uint32_t ADCRST    :  1;  /* bit 8       1: ADC sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  2;  /* bit 10..9   ayrılmış */
    uint32_t SDIORST   :  1;  /* bit 11      1: SDIO sıfırlamada tutulur, 0: çalışır */
    uint32_t SPI1RST   :  1;  /* bit 12      1: SPI1 sıfırlamada tutulur, 0: çalışır */
    uint32_t SPI4RST   :  1;  /* bit 13      1: SPI4 sıfırlamada tutulur, 0: çalışır */
    uint32_t SYSCFGRST :  1;  /* bit 14      1: SYSCFG sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 15      ayrılmış */
    uint32_t TIM9RST   :  1;  /* bit 16      1: TIM9 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM10RST  :  1;  /* bit 17      1: TIM10 sıfırlamada tutulur, 0: çalışır */
    uint32_t TIM11RST  :  1;  /* bit 18      1: TIM11 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  1;  /* bit 19      ayrılmış */
    uint32_t SPI5RST   :  1;  /* bit 20      1: SPI5 sıfırlamada tutulur, 0: çalışır */
    uint32_t SPI6RST   :  1;  /* bit 21      1: SPI6 sıfırlamada tutulur, 0: çalışır */
    uint32_t SAI1RST   :  1;  /* bit 22      1: SAI1 sıfırlamada tutulur, 0: çalışır */
    uint32_t           :  9;  /* bit 31..23  ayrılmış */
};

union RCC_APB2RSTR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RCC_APB2RSTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB1ENR — RCC AHB1 peripheral clock register (adres ofseti: 0x30)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB1ENR_BIT_DUZEYI {
    uint32_t GPIOAEN      :  1;  /* bit 0       GPIOA saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOBEN      :  1;  /* bit 1       GPIOB saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOCEN      :  1;  /* bit 2       GPIOC saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIODEN      :  1;  /* bit 3       GPIOD saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOEEN      :  1;  /* bit 4       GPIOE saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOFEN      :  1;  /* bit 5       GPIOF saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOGEN      :  1;  /* bit 6       GPIOG saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOHEN      :  1;  /* bit 7       GPIOH saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOIEN      :  1;  /* bit 8       GPIOI saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOJEN      :  1;  /* bit 9       GPIOJ saatini açar (0 kapalı, 1 açık) */
    uint32_t GPIOKEN      :  1;  /* bit 10      GPIOK saatini açar (0 kapalı, 1 açık) */
    uint32_t              :  1;  /* bit 11      ayrılmış */
    uint32_t CRCEN        :  1;  /* bit 12      CRC saatini açar (0 kapalı, 1 açık) */
    uint32_t              :  5;  /* bit 17..13  ayrılmış */
    uint32_t BKPSRAMEN    :  1;  /* bit 18      BKPSRAM saatini açar (0 kapalı, 1 açık) */
    uint32_t              :  1;  /* bit 19      ayrılmış */
    uint32_t CCMDATARAMEN :  1;  /* bit 20      CCMDATARAM saatini açar (0 kapalı, 1 açık) */
    uint32_t DMA1EN       :  1;  /* bit 21      DMA1 saatini açar (0 kapalı, 1 açık) */
    uint32_t DMA2EN       :  1;  /* bit 22      DMA2 saatini açar (0 kapalı, 1 açık) */
    uint32_t DMA2DEN      :  1;  /* bit 23      DMA2D saatini açar (0 kapalı, 1 açık) */
    uint32_t              :  1;  /* bit 24      ayrılmış */
    uint32_t ETHMACEN     :  1;  /* bit 25      ETHMAC saatini açar (0 kapalı, 1 açık) */
    uint32_t ETHMACTXEN   :  1;  /* bit 26      ETHMACTX saatini açar (0 kapalı, 1 açık) */
    uint32_t ETHMACRXEN   :  1;  /* bit 27      ETHMACRX saatini açar (0 kapalı, 1 açık) */
    uint32_t ETHMACPTPEN  :  1;  /* bit 28      ETHMACPTP saatini açar (0 kapalı, 1 açık) */
    uint32_t OTGHSEN      :  1;  /* bit 29      OTGHS saatini açar (0 kapalı, 1 açık) */
    uint32_t OTGHSULPIEN  :  1;  /* bit 30      OTGHSULPI saatini açar (0 kapalı, 1 açık) */
    uint32_t              :  1;  /* bit 31      ayrılmış */
};

union RCC_AHB1ENR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB1ENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB2ENR — RCC AHB2 peripheral clock register (adres ofseti: 0x34)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB2ENR_BIT_DUZEYI {
    uint32_t DCMIEN  :  1;  /* bit 0       DCMI saatini açar (0 kapalı, 1 açık) */
    uint32_t         :  5;  /* bit 5..1    ayrılmış */
    uint32_t RNGEN   :  1;  /* bit 6       RNG saatini açar (0 kapalı, 1 açık) */
    uint32_t OTGFSEN :  1;  /* bit 7       OTGFS saatini açar (0 kapalı, 1 açık) */
    uint32_t         : 24;  /* bit 31..8   ayrılmış */
};

union RCC_AHB2ENR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB2ENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB3ENR — RCC AHB3 peripheral clock register (adres ofseti: 0x38)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB3ENR_BIT_DUZEYI {
    uint32_t FMCEN :  1;  /* bit 0       FMC saatini açar (0 kapalı, 1 açık) */
    uint32_t       : 31;  /* bit 31..1   ayrılmış */
};

union RCC_AHB3ENR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB3ENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * APB1ENR — RCC APB1 peripheral clock enable register (adres ofseti: 0x40)
 * -------------------------------------------------------------------------------------------- */
struct RCC_APB1ENR_BIT_DUZEYI {
    uint32_t TIM2EN   :  1;  /* bit 0       TIM2 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM3EN   :  1;  /* bit 1       TIM3 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM4EN   :  1;  /* bit 2       TIM4 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM5EN   :  1;  /* bit 3       TIM5 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM6EN   :  1;  /* bit 4       TIM6 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM7EN   :  1;  /* bit 5       TIM7 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM12EN  :  1;  /* bit 6       TIM12 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM13EN  :  1;  /* bit 7       TIM13 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM14EN  :  1;  /* bit 8       TIM14 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  2;  /* bit 10..9   ayrılmış */
    uint32_t WWDGEN   :  1;  /* bit 11      WWDG saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  2;  /* bit 13..12  ayrılmış */
    uint32_t SPI2EN   :  1;  /* bit 14      SPI2 saatini açar (0 kapalı, 1 açık) */
    uint32_t SPI3EN   :  1;  /* bit 15      SPI3 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  1;  /* bit 16      ayrılmış */
    uint32_t USART2EN :  1;  /* bit 17      USART2 saatini açar (0 kapalı, 1 açık) */
    uint32_t USART3EN :  1;  /* bit 18      USART3 saatini açar (0 kapalı, 1 açık) */
    uint32_t UART4EN  :  1;  /* bit 19      UART4 saatini açar (0 kapalı, 1 açık) */
    uint32_t UART5EN  :  1;  /* bit 20      UART5 saatini açar (0 kapalı, 1 açık) */
    uint32_t I2C1EN   :  1;  /* bit 21      I2C1 saatini açar (0 kapalı, 1 açık) */
    uint32_t I2C2EN   :  1;  /* bit 22      I2C2 saatini açar (0 kapalı, 1 açık) */
    uint32_t I2C3EN   :  1;  /* bit 23      I2C3 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  1;  /* bit 24      ayrılmış */
    uint32_t CAN1EN   :  1;  /* bit 25      CAN1 saatini açar (0 kapalı, 1 açık) */
    uint32_t CAN2EN   :  1;  /* bit 26      CAN2 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  1;  /* bit 27      ayrılmış */
    uint32_t PWREN    :  1;  /* bit 28      PWR saatini açar (0 kapalı, 1 açık) */
    uint32_t DACEN    :  1;  /* bit 29      DAC saatini açar (0 kapalı, 1 açık) */
    uint32_t UART7EN  :  1;  /* bit 30      UART7 saatini açar (0 kapalı, 1 açık) */
    uint32_t UART8EN  :  1;  /* bit 31      UART8 saatini açar (0 kapalı, 1 açık) */
};

union RCC_APB1ENR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_APB1ENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * APB2ENR — RCC APB2 peripheral clock enable register (adres ofseti: 0x44)
 * -------------------------------------------------------------------------------------------- */
struct RCC_APB2ENR_BIT_DUZEYI {
    uint32_t TIM1EN   :  1;  /* bit 0       TIM1 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM8EN   :  1;  /* bit 1       TIM8 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  2;  /* bit 3..2    ayrılmış */
    uint32_t USART1EN :  1;  /* bit 4       USART1 saatini açar (0 kapalı, 1 açık) */
    uint32_t USART6EN :  1;  /* bit 5       USART6 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  2;  /* bit 7..6    ayrılmış */
    uint32_t ADC1EN   :  1;  /* bit 8       ADC1 saatini açar (0 kapalı, 1 açık) */
    uint32_t ADC2EN   :  1;  /* bit 9       ADC2 saatini açar (0 kapalı, 1 açık) */
    uint32_t ADC3EN   :  1;  /* bit 10      ADC3 saatini açar (0 kapalı, 1 açık) */
    uint32_t SDIOEN   :  1;  /* bit 11      SDIO saatini açar (0 kapalı, 1 açık) */
    uint32_t SPI1EN   :  1;  /* bit 12      SPI1 saatini açar (0 kapalı, 1 açık) */
    uint32_t SPI4EN   :  1;  /* bit 13      SPI4 saatini açar (0 kapalı, 1 açık) */
    uint32_t SYSCFGEN :  1;  /* bit 14      SYSCFG saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  1;  /* bit 15      ayrılmış */
    uint32_t TIM9EN   :  1;  /* bit 16      TIM9 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM10EN  :  1;  /* bit 17      TIM10 saatini açar (0 kapalı, 1 açık) */
    uint32_t TIM11EN  :  1;  /* bit 18      TIM11 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  1;  /* bit 19      ayrılmış */
    uint32_t SPI5EN   :  1;  /* bit 20      SPI5 saatini açar (0 kapalı, 1 açık) */
    uint32_t SPI6EN   :  1;  /* bit 21      SPI6 saatini açar (0 kapalı, 1 açık) */
    uint32_t SAI1EN   :  1;  /* bit 22      SAI1 saatini açar (0 kapalı, 1 açık) */
    uint32_t          :  9;  /* bit 31..23  ayrılmış */
};

union RCC_APB2ENR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_APB2ENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB1LPENR — RCC AHB1 peripheral clock enable in low power mode register (adres ofseti: 0x50)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB1LPENR_BIT_DUZEYI {
    uint32_t GPIOALPEN     :  1;  /* bit 0       uyku (Sleep) modunda GPIOA saati açık kalır */
    uint32_t GPIOBLPEN     :  1;  /* bit 1       uyku (Sleep) modunda GPIOB saati açık kalır */
    uint32_t GPIOCLPEN     :  1;  /* bit 2       uyku (Sleep) modunda GPIOC saati açık kalır */
    uint32_t GPIODLPEN     :  1;  /* bit 3       uyku (Sleep) modunda GPIOD saati açık kalır */
    uint32_t GPIOELPEN     :  1;  /* bit 4       uyku (Sleep) modunda GPIOE saati açık kalır */
    uint32_t GPIOFLPEN     :  1;  /* bit 5       uyku (Sleep) modunda GPIOF saati açık kalır */
    uint32_t GPIOGLPEN     :  1;  /* bit 6       uyku (Sleep) modunda GPIOG saati açık kalır */
    uint32_t GPIOHLPEN     :  1;  /* bit 7       uyku (Sleep) modunda GPIOH saati açık kalır */
    uint32_t GPIOILPEN     :  1;  /* bit 8       uyku (Sleep) modunda GPIOI saati açık kalır */
    uint32_t GPIOJLPEN     :  1;  /* bit 9       uyku (Sleep) modunda GPIOJ saati açık kalır */
    uint32_t GPIOKLPEN     :  1;  /* bit 10      uyku (Sleep) modunda GPIOK saati açık kalır */
    uint32_t               :  1;  /* bit 11      ayrılmış */
    uint32_t CRCLPEN       :  1;  /* bit 12      uyku (Sleep) modunda CRC saati açık kalır */
    uint32_t               :  2;  /* bit 14..13  ayrılmış */
    uint32_t FLITFLPEN     :  1;  /* bit 15      uyku (Sleep) modunda FLITF saati açık kalır */
    uint32_t SRAM1LPEN     :  1;  /* bit 16      uyku (Sleep) modunda SRAM1 saati açık kalır */
    uint32_t SRAM2LPEN     :  1;  /* bit 17      uyku (Sleep) modunda SRAM2 saati açık kalır */
    uint32_t BKPSRAMLPEN   :  1;  /* bit 18      uyku (Sleep) modunda BKPSRAM saati açık kalır */
    uint32_t               :  2;  /* bit 20..19  ayrılmış */
    uint32_t DMA1LPEN      :  1;  /* bit 21      uyku (Sleep) modunda DMA1 saati açık kalır */
    uint32_t DMA2LPEN      :  1;  /* bit 22      uyku (Sleep) modunda DMA2 saati açık kalır */
    uint32_t DMA2DLPEN     :  1;  /* bit 23      uyku (Sleep) modunda DMA2D saati açık kalır */
    uint32_t               :  1;  /* bit 24      ayrılmış */
    uint32_t ETHMACLPEN    :  1;  /* bit 25      uyku (Sleep) modunda ETHMAC saati açık kalır */
    uint32_t ETHMACTXLPEN  :  1;  /* bit 26      uyku (Sleep) modunda ETHMACTX saati açık kalır */
    uint32_t ETHMACRXLPEN  :  1;  /* bit 27      uyku (Sleep) modunda ETHMACRX saati açık kalır */
    uint32_t ETHMACPTPLPEN :  1;  /* bit 28      uyku (Sleep) modunda ETHMACPTP saati açık kalır */
    uint32_t OTGHSLPEN     :  1;  /* bit 29      uyku (Sleep) modunda OTGHS saati açık kalır */
    uint32_t OTGHSULPILPEN :  1;  /* bit 30      uyku (Sleep) modunda OTGHSULPI saati açık kalır */
    uint32_t               :  1;  /* bit 31      ayrılmış */
};

union RCC_AHB1LPENR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB1LPENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB2LPENR — RCC AHB2 peripheral clock enable in low power mode register (adres ofseti: 0x54)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB2LPENR_BIT_DUZEYI {
    uint32_t DCMILPEN  :  1;  /* bit 0       uyku (Sleep) modunda DCMI saati açık kalır */
    uint32_t           :  5;  /* bit 5..1    ayrılmış */
    uint32_t RNGLPEN   :  1;  /* bit 6       uyku (Sleep) modunda RNG saati açık kalır */
    uint32_t OTGFSLPEN :  1;  /* bit 7       uyku (Sleep) modunda OTGFS saati açık kalır */
    uint32_t           : 24;  /* bit 31..8   ayrılmış */
};

union RCC_AHB2LPENR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB2LPENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * AHB3LPENR — RCC AHB3 peripheral clock enable in low power mode register (adres ofseti: 0x58)
 * -------------------------------------------------------------------------------------------- */
struct RCC_AHB3LPENR_BIT_DUZEYI {
    uint32_t FMCLPEN :  1;  /* bit 0       uyku (Sleep) modunda FMC saati açık kalır */
    uint32_t         : 31;  /* bit 31..1   ayrılmış */
};

union RCC_AHB3LPENR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct RCC_AHB3LPENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * APB1LPENR — RCC APB1 peripheral clock enable in low power mode register (adres ofseti: 0x60)
 * -------------------------------------------------------------------------------------------- */
struct RCC_APB1LPENR_BIT_DUZEYI {
    uint32_t TIM2LPEN   :  1;  /* bit 0       uyku (Sleep) modunda TIM2 saati açık kalır */
    uint32_t TIM3LPEN   :  1;  /* bit 1       uyku (Sleep) modunda TIM3 saati açık kalır */
    uint32_t TIM4LPEN   :  1;  /* bit 2       uyku (Sleep) modunda TIM4 saati açık kalır */
    uint32_t TIM5LPEN   :  1;  /* bit 3       uyku (Sleep) modunda TIM5 saati açık kalır */
    uint32_t TIM6LPEN   :  1;  /* bit 4       uyku (Sleep) modunda TIM6 saati açık kalır */
    uint32_t TIM7LPEN   :  1;  /* bit 5       uyku (Sleep) modunda TIM7 saati açık kalır */
    uint32_t TIM12LPEN  :  1;  /* bit 6       uyku (Sleep) modunda TIM12 saati açık kalır */
    uint32_t TIM13LPEN  :  1;  /* bit 7       uyku (Sleep) modunda TIM13 saati açık kalır */
    uint32_t TIM14LPEN  :  1;  /* bit 8       uyku (Sleep) modunda TIM14 saati açık kalır */
    uint32_t            :  2;  /* bit 10..9   ayrılmış */
    uint32_t WWDGLPEN   :  1;  /* bit 11      uyku (Sleep) modunda WWDG saati açık kalır */
    uint32_t            :  2;  /* bit 13..12  ayrılmış */
    uint32_t SPI2LPEN   :  1;  /* bit 14      uyku (Sleep) modunda SPI2 saati açık kalır */
    uint32_t SPI3LPEN   :  1;  /* bit 15      uyku (Sleep) modunda SPI3 saati açık kalır */
    uint32_t            :  1;  /* bit 16      ayrılmış */
    uint32_t USART2LPEN :  1;  /* bit 17      uyku (Sleep) modunda USART2 saati açık kalır */
    uint32_t USART3LPEN :  1;  /* bit 18      uyku (Sleep) modunda USART3 saati açık kalır */
    uint32_t UART4LPEN  :  1;  /* bit 19      uyku (Sleep) modunda UART4 saati açık kalır */
    uint32_t UART5LPEN  :  1;  /* bit 20      uyku (Sleep) modunda UART5 saati açık kalır */
    uint32_t I2C1LPEN   :  1;  /* bit 21      uyku (Sleep) modunda I2C1 saati açık kalır */
    uint32_t I2C2LPEN   :  1;  /* bit 22      uyku (Sleep) modunda I2C2 saati açık kalır */
    uint32_t I2C3LPEN   :  1;  /* bit 23      uyku (Sleep) modunda I2C3 saati açık kalır */
    uint32_t            :  1;  /* bit 24      ayrılmış */
    uint32_t CAN1LPEN   :  1;  /* bit 25      uyku (Sleep) modunda CAN1 saati açık kalır */
    uint32_t CAN2LPEN   :  1;  /* bit 26      uyku (Sleep) modunda CAN2 saati açık kalır */
    uint32_t            :  1;  /* bit 27      ayrılmış */
    uint32_t PWRLPEN    :  1;  /* bit 28      uyku (Sleep) modunda PWR saati açık kalır */
    uint32_t DACLPEN    :  1;  /* bit 29      uyku (Sleep) modunda DAC saati açık kalır */
    uint32_t UART7LPEN  :  1;  /* bit 30      uyku (Sleep) modunda UART7 saati açık kalır */
    uint32_t UART8LPEN  :  1;  /* bit 31      uyku (Sleep) modunda UART8 saati açık kalır */
};

union RCC_APB1LPENR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct RCC_APB1LPENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * APB2LPENR — RCC APB2 peripheral clock enable in low power mode register (adres ofseti: 0x64)
 * -------------------------------------------------------------------------------------------- */
struct RCC_APB2LPENR_BIT_DUZEYI {
    uint32_t TIM1LPEN   :  1;  /* bit 0       uyku (Sleep) modunda TIM1 saati açık kalır */
    uint32_t TIM8LPEN   :  1;  /* bit 1       uyku (Sleep) modunda TIM8 saati açık kalır */
    uint32_t            :  2;  /* bit 3..2    ayrılmış */
    uint32_t USART1LPEN :  1;  /* bit 4       uyku (Sleep) modunda USART1 saati açık kalır */
    uint32_t USART6LPEN :  1;  /* bit 5       uyku (Sleep) modunda USART6 saati açık kalır */
    uint32_t            :  2;  /* bit 7..6    ayrılmış */
    uint32_t ADC1LPEN   :  1;  /* bit 8       uyku (Sleep) modunda ADC1 saati açık kalır */
    uint32_t ADC2LPEN   :  1;  /* bit 9       uyku (Sleep) modunda ADC2 saati açık kalır */
    uint32_t ADC3LPEN   :  1;  /* bit 10      uyku (Sleep) modunda ADC3 saati açık kalır */
    uint32_t SDIOLPEN   :  1;  /* bit 11      uyku (Sleep) modunda SDIO saati açık kalır */
    uint32_t SPI1LPEN   :  1;  /* bit 12      uyku (Sleep) modunda SPI1 saati açık kalır */
    uint32_t SPI4LPEN   :  1;  /* bit 13      uyku (Sleep) modunda SPI4 saati açık kalır */
    uint32_t SYSCFGLPEN :  1;  /* bit 14      uyku (Sleep) modunda SYSCFG saati açık kalır */
    uint32_t            :  1;  /* bit 15      ayrılmış */
    uint32_t TIM9LPEN   :  1;  /* bit 16      uyku (Sleep) modunda TIM9 saati açık kalır */
    uint32_t TIM10LPEN  :  1;  /* bit 17      uyku (Sleep) modunda TIM10 saati açık kalır */
    uint32_t TIM11LPEN  :  1;  /* bit 18      uyku (Sleep) modunda TIM11 saati açık kalır */
    uint32_t            :  1;  /* bit 19      ayrılmış */
    uint32_t SPI5LPEN   :  1;  /* bit 20      uyku (Sleep) modunda SPI5 saati açık kalır */
    uint32_t SPI6LPEN   :  1;  /* bit 21      uyku (Sleep) modunda SPI6 saati açık kalır */
    uint32_t SAI1LPEN   :  1;  /* bit 22      uyku (Sleep) modunda SAI1 saati açık kalır */
    uint32_t            :  9;  /* bit 31..23  ayrılmış */
};

union RCC_APB2LPENR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct RCC_APB2LPENR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BDCR — RCC Backup domain control register (adres ofseti: 0x70)
 * -------------------------------------------------------------------------------------------- */
struct RCC_BDCR_BIT_DUZEYI {
    uint32_t LSEON  :  1;  /* bit 0       LSE (32,768 kHz dış kristal) açık */
    uint32_t LSERDY :  1;  /* bit 1       LSE kararlı */
    uint32_t LSEBYP :  1;  /* bit 2       LSE atlatma: dış saat sinyali */
    uint32_t        :  5;  /* bit 7..3    ayrılmış */
    uint32_t RTCSEL :  2;  /* bit 9..8    RTC saat kaynağı: 00 yok, 01 LSE, 10 LSI, 11 HSE/RTCPRE */
    uint32_t        :  5;  /* bit 14..10  ayrılmış */
    uint32_t RTCEN  :  1;  /* bit 15      RTC saatini açar */
    uint32_t BDRST  :  1;  /* bit 16      yedek alanını (RTC, yedek registerlar) sıfırlar */
    uint32_t        : 15;  /* bit 31..17  ayrılmış */
};

union RCC_BDCR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RCC_BDCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CSR — RCC clock control & status register (adres ofseti: 0x74)
 * -------------------------------------------------------------------------------------------- */
struct RCC_CSR_BIT_DUZEYI {
    uint32_t LSION    :  1;  /* bit 0       LSI (32 kHz iç RC osilatör) açık */
    uint32_t LSIRDY   :  1;  /* bit 1       LSI kararlı */
    uint32_t          : 22;  /* bit 23..2   ayrılmış */
    uint32_t RMVF     :  1;  /* bit 24      1 yazılırsa sıfırlama nedeni bayrakları silinir */
    uint32_t BORRSTF  :  1;  /* bit 25      son sıfırlama: düşük gerilim (BOR) */
    uint32_t PINRSTF  :  1;  /* bit 26      son sıfırlama: NRST pini */
    uint32_t PORRSTF  :  1;  /* bit 27      son sıfırlama: güç açılışı/kesintisi */
    uint32_t SFTRSTF  :  1;  /* bit 28      son sıfırlama: yazılım */
    uint32_t IWDGRSTF :  1;  /* bit 29      son sıfırlama: IWDG */
    uint32_t WWDGRSTF :  1;  /* bit 30      son sıfırlama: WWDG */
    uint32_t LPWRRSTF :  1;  /* bit 31      son sıfırlama: düşük güç yönetimi */
};

union RCC_CSR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct RCC_CSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SSCGR — RCC spread spectrum clock generation register (adres ofseti: 0x80)
 * -------------------------------------------------------------------------------------------- */
struct RCC_SSCGR_BIT_DUZEYI {
    uint32_t MODPER    : 13;  /* bit 12..0   yayılı spektrum modülasyon periyodu */
    uint32_t INCSTEP   : 15;  /* bit 27..13  yayılı spektrum adım büyüklüğü */
    uint32_t           :  2;  /* bit 29..28  ayrılmış */
    uint32_t SPREADSEL :  1;  /* bit 30      0 merkeze, 1 aşağı doğru yayılım */
    uint32_t SSCGEN    :  1;  /* bit 31      yayılı spektrum modülasyonunu açar */
};

union RCC_SSCGR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RCC_SSCGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PLLI2SCFGR — RCC PLLI2S configuration register (adres ofseti: 0x84)
 * -------------------------------------------------------------------------------------------- */
struct RCC_PLLI2SCFGR_BIT_DUZEYI {
    uint32_t         :  6;  /* bit 5..0    ayrılmış */
    uint32_t PLLI2SN :  9;  /* bit 14..6   PLLI2S VCO çarpanı N */
    uint32_t         :  9;  /* bit 23..15  ayrılmış */
    uint32_t PLLI2SQ :  4;  /* bit 27..24  PLLI2S'in SAI saati bölücüsü Q */
    uint32_t PLLI2SR :  3;  /* bit 30..28  PLLI2S'in I2S saati bölücüsü R */
    uint32_t         :  1;  /* bit 31      ayrılmış */
};

union RCC_PLLI2SCFGR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct RCC_PLLI2SCFGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PLLSAICFGR — RCC PLLSAI configuration register (adres ofseti: 0x88)
 * -------------------------------------------------------------------------------------------- */
struct RCC_PLLSAICFGR_BIT_DUZEYI {
    uint32_t         :  6;  /* bit 5..0    ayrılmış */
    uint32_t PLLSAIN :  9;  /* bit 14..6   PLLSAI VCO çarpanı N */
    uint32_t         :  9;  /* bit 23..15  ayrılmış */
    uint32_t PLLSAIQ :  4;  /* bit 27..24  PLLSAI'nin SAI saati bölücüsü Q */
    uint32_t PLLSAIR :  3;  /* bit 30..28  PLLSAI'nin LCD saati bölücüsü R */
    uint32_t         :  1;  /* bit 31      ayrılmış */
};

union RCC_PLLSAICFGR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct RCC_PLLSAICFGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DCKCFGR — RCC Dedicated Clocks configuration register (adres ofseti: 0x8C)
 * -------------------------------------------------------------------------------------------- */
struct RCC_DCKCFGR_BIT_DUZEYI {
    uint32_t PLLI2SDIVQ :  5;  /* bit 4..0    PLLI2SQ çıkışından sonra SAI bölücüsü */
    uint32_t            :  3;  /* bit 7..5    ayrılmış */
    uint32_t PLLSAIDIVQ :  5;  /* bit 12..8   PLLSAIQ çıkışından sonra SAI bölücüsü */
    uint32_t            :  3;  /* bit 15..13  ayrılmış */
    uint32_t PLLSAIDIVR :  2;  /* bit 17..16  LCD saati bölücüsü: 00 /2, 01 /4, 10 /8, 11 /16 */
    uint32_t            :  2;  /* bit 19..18  ayrılmış */
    uint32_t SAI1ASRC   :  2;  /* bit 21..20  SAI1 blok A saat kaynağı */
    uint32_t SAI1BSRC   :  2;  /* bit 23..22  SAI1 blok B saat kaynağı */
    uint32_t TIMPRE     :  1;  /* bit 24      zamanlayıcı saatlerinin ön bölücü seçimi */
    uint32_t            :  7;  /* bit 31..25  ayrılmış */
};

union RCC_DCKCFGR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct RCC_DCKCFGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* RCC register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct RCC_REGISTERLARI {
    volatile union RCC_CR         CR;           /* 0x000: RCC clock control register */
    volatile union RCC_PLLCFGR    PLLCFGR;      /* 0x004: RCC PLL configuration register */
    volatile union RCC_CFGR       CFGR;         /* 0x008: RCC clock configuration register */
    volatile union RCC_CIR        CIR;          /* 0x00C: RCC clock interrupt register */
    volatile union RCC_AHB1RSTR   AHB1RSTR;     /* 0x010: RCC AHB1 peripheral reset register */
    volatile union RCC_AHB2RSTR   AHB2RSTR;     /* 0x014: RCC AHB2 peripheral reset register */
    volatile union RCC_AHB3RSTR   AHB3RSTR;     /* 0x018: RCC AHB3 peripheral reset register */
    uint32_t                      RESERVED0;    /* 0x01C: ayrılmış — Reserved, 0x1C */
    volatile union RCC_APB1RSTR   APB1RSTR;     /* 0x020: RCC APB1 peripheral reset register */
    volatile union RCC_APB2RSTR   APB2RSTR;     /* 0x024: RCC APB2 peripheral reset register */
    uint32_t                      RESERVED1[2]; /* 0x028: ayrılmış — Reserved, 0x28-0x2C */
    volatile union RCC_AHB1ENR    AHB1ENR;      /* 0x030: RCC AHB1 peripheral clock register */
    volatile union RCC_AHB2ENR    AHB2ENR;      /* 0x034: RCC AHB2 peripheral clock register */
    volatile union RCC_AHB3ENR    AHB3ENR;      /* 0x038: RCC AHB3 peripheral clock register */
    uint32_t                      RESERVED2;    /* 0x03C: ayrılmış — Reserved, 0x3C */
    volatile union RCC_APB1ENR    APB1ENR;      /* 0x040: RCC APB1 peripheral clock enable register */
    volatile union RCC_APB2ENR    APB2ENR;      /* 0x044: RCC APB2 peripheral clock enable register */
    uint32_t                      RESERVED3[2]; /* 0x048: ayrılmış — Reserved, 0x48-0x4C */
    volatile union RCC_AHB1LPENR  AHB1LPENR;    /* 0x050: RCC AHB1 peripheral clock enable in low power mode register */
    volatile union RCC_AHB2LPENR  AHB2LPENR;    /* 0x054: RCC AHB2 peripheral clock enable in low power mode register */
    volatile union RCC_AHB3LPENR  AHB3LPENR;    /* 0x058: RCC AHB3 peripheral clock enable in low power mode register */
    uint32_t                      RESERVED4;    /* 0x05C: ayrılmış — Reserved, 0x5C */
    volatile union RCC_APB1LPENR  APB1LPENR;    /* 0x060: RCC APB1 peripheral clock enable in low power mode register */
    volatile union RCC_APB2LPENR  APB2LPENR;    /* 0x064: RCC APB2 peripheral clock enable in low power mode register */
    uint32_t                      RESERVED5[2]; /* 0x068: ayrılmış — Reserved, 0x68-0x6C */
    volatile union RCC_BDCR       BDCR;         /* 0x070: RCC Backup domain control register */
    volatile union RCC_CSR        CSR;          /* 0x074: RCC clock control & status register */
    uint32_t                      RESERVED6[2]; /* 0x078: ayrılmış — Reserved, 0x78-0x7C */
    volatile union RCC_SSCGR      SSCGR;        /* 0x080: RCC spread spectrum clock generation register */
    volatile union RCC_PLLI2SCFGR PLLI2SCFGR;   /* 0x084: RCC PLLI2S configuration register */
    volatile union RCC_PLLSAICFGR PLLSAICFGR;   /* 0x088: RCC PLLSAI configuration register */
    volatile union RCC_DCKCFGR    DCKCFGR;      /* 0x08C: RCC Dedicated Clocks configuration register */
};

/* RCC çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define RCC ((struct RCC_REGISTERLARI *) 0x40023800UL)  /* AHB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union RCC_CR) == 4, "RCC_CR 32 bit olmalı");
_Static_assert(sizeof(union RCC_PLLCFGR) == 4, "RCC_PLLCFGR 32 bit olmalı");
_Static_assert(sizeof(union RCC_CFGR) == 4, "RCC_CFGR 32 bit olmalı");
_Static_assert(sizeof(union RCC_CIR) == 4, "RCC_CIR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB1RSTR) == 4, "RCC_AHB1RSTR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB2RSTR) == 4, "RCC_AHB2RSTR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB3RSTR) == 4, "RCC_AHB3RSTR 32 bit olmalı");
_Static_assert(sizeof(union RCC_APB1RSTR) == 4, "RCC_APB1RSTR 32 bit olmalı");
_Static_assert(sizeof(union RCC_APB2RSTR) == 4, "RCC_APB2RSTR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB1ENR) == 4, "RCC_AHB1ENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB2ENR) == 4, "RCC_AHB2ENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB3ENR) == 4, "RCC_AHB3ENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_APB1ENR) == 4, "RCC_APB1ENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_APB2ENR) == 4, "RCC_APB2ENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB1LPENR) == 4, "RCC_AHB1LPENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB2LPENR) == 4, "RCC_AHB2LPENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_AHB3LPENR) == 4, "RCC_AHB3LPENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_APB1LPENR) == 4, "RCC_APB1LPENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_APB2LPENR) == 4, "RCC_APB2LPENR 32 bit olmalı");
_Static_assert(sizeof(union RCC_BDCR) == 4, "RCC_BDCR 32 bit olmalı");
_Static_assert(sizeof(union RCC_CSR) == 4, "RCC_CSR 32 bit olmalı");
_Static_assert(sizeof(union RCC_SSCGR) == 4, "RCC_SSCGR 32 bit olmalı");
_Static_assert(sizeof(union RCC_PLLI2SCFGR) == 4, "RCC_PLLI2SCFGR 32 bit olmalı");
_Static_assert(sizeof(union RCC_PLLSAICFGR) == 4, "RCC_PLLSAICFGR 32 bit olmalı");
_Static_assert(sizeof(union RCC_DCKCFGR) == 4, "RCC_DCKCFGR 32 bit olmalı");
_Static_assert(offsetof(struct RCC_REGISTERLARI, CR) == 0x000, "RCC.CR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, PLLCFGR) == 0x004, "RCC.PLLCFGR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, CFGR) == 0x008, "RCC.CFGR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, CIR) == 0x00C, "RCC.CIR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB1RSTR) == 0x010, "RCC.AHB1RSTR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB2RSTR) == 0x014, "RCC.AHB2RSTR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB3RSTR) == 0x018, "RCC.AHB3RSTR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, APB1RSTR) == 0x020, "RCC.APB1RSTR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, APB2RSTR) == 0x024, "RCC.APB2RSTR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB1ENR) == 0x030, "RCC.AHB1ENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB2ENR) == 0x034, "RCC.AHB2ENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB3ENR) == 0x038, "RCC.AHB3ENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, APB1ENR) == 0x040, "RCC.APB1ENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, APB2ENR) == 0x044, "RCC.APB2ENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB1LPENR) == 0x050, "RCC.AHB1LPENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB2LPENR) == 0x054, "RCC.AHB2LPENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, AHB3LPENR) == 0x058, "RCC.AHB3LPENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, APB1LPENR) == 0x060, "RCC.APB1LPENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, APB2LPENR) == 0x064, "RCC.APB2LPENR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, BDCR) == 0x070, "RCC.BDCR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, CSR) == 0x074, "RCC.CSR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, SSCGR) == 0x080, "RCC.SSCGR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, PLLI2SCFGR) == 0x084, "RCC.PLLI2SCFGR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, PLLSAICFGR) == 0x088, "RCC.PLLSAICFGR ofseti");
_Static_assert(offsetof(struct RCC_REGISTERLARI, DCKCFGR) == 0x08C, "RCC.DCKCFGR ofseti");
_Static_assert(sizeof(struct RCC_REGISTERLARI) == 0x090, "RCC register bloğunun boyu");

#endif /* STM32F427_RCC_H */
