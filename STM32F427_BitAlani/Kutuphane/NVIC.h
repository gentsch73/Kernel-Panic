/**
 * @file  NVIC.h
 * @brief STM32F427 — NVIC (iç içe vektörlü kesme denetleyicisi, Cortex-M4 çekirdeği) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   NVIC->IP[TIM2_IRQn].BIT.ONCELIK = 5;  // TIM2 önceliği 5 (0 en yüksek)
 *   NVIC->ISER0.BIT.TIM2_IRQ = 1;         // TIM2 kesmesini aç (28 -> ISER0)
 *   NVIC->ISER1.BIT.USART1_IRQ = 1;       // USART1 kesmesini aç (37 -> ISER1)
 *   NVIC->ICER0.REG = (1u << TIM2_IRQn);  // TIM2'yi kapat: yalnızca bu bit (bkz. ICER notu)
 *   NVIC->STIR.BIT.INTID = EXTI0_IRQn;    // EXTI0 kesmesini yazılımla tetikle
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_NVIC_H
#define STM32F427_NVIC_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * NVIC (iç içe vektörlü kesme denetleyicisi, Cortex-M4 çekirdeği)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * ISER0 — Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır (kesme 0..31) (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ISER0_BIT_DUZEYI {
    uint32_t WWDG_IRQ               :  1;  /* bit 0       0: Window WatchDog Interrupt */
    uint32_t PVD_IRQ                :  1;  /* bit 1       1: PVD through EXTI Line detection Interrupt */
    uint32_t TAMP_STAMP_IRQ         :  1;  /* bit 2       2: Tamper and TimeStamp interrupts through the EXTI line */
    uint32_t RTC_WKUP_IRQ           :  1;  /* bit 3       3: RTC Wakeup interrupt through the EXTI line */
    uint32_t FLASH_IRQ              :  1;  /* bit 4       4: FLASH global Interrupt */
    uint32_t RCC_IRQ                :  1;  /* bit 5       5: RCC global Interrupt */
    uint32_t EXTI0_IRQ              :  1;  /* bit 6       6: EXTI Line0 Interrupt */
    uint32_t EXTI1_IRQ              :  1;  /* bit 7       7: EXTI Line1 Interrupt */
    uint32_t EXTI2_IRQ              :  1;  /* bit 8       8: EXTI Line2 Interrupt */
    uint32_t EXTI3_IRQ              :  1;  /* bit 9       9: EXTI Line3 Interrupt */
    uint32_t EXTI4_IRQ              :  1;  /* bit 10      10: EXTI Line4 Interrupt */
    uint32_t DMA1_Stream0_IRQ       :  1;  /* bit 11      11: DMA1 Stream 0 global Interrupt */
    uint32_t DMA1_Stream1_IRQ       :  1;  /* bit 12      12: DMA1 Stream 1 global Interrupt */
    uint32_t DMA1_Stream2_IRQ       :  1;  /* bit 13      13: DMA1 Stream 2 global Interrupt */
    uint32_t DMA1_Stream3_IRQ       :  1;  /* bit 14      14: DMA1 Stream 3 global Interrupt */
    uint32_t DMA1_Stream4_IRQ       :  1;  /* bit 15      15: DMA1 Stream 4 global Interrupt */
    uint32_t DMA1_Stream5_IRQ       :  1;  /* bit 16      16: DMA1 Stream 5 global Interrupt */
    uint32_t DMA1_Stream6_IRQ       :  1;  /* bit 17      17: DMA1 Stream 6 global Interrupt */
    uint32_t ADC_IRQ                :  1;  /* bit 18      18: ADC1, ADC2 and ADC3 global Interrupts */
    uint32_t CAN1_TX_IRQ            :  1;  /* bit 19      19: CAN1 TX Interrupt */
    uint32_t CAN1_RX0_IRQ           :  1;  /* bit 20      20: CAN1 RX0 Interrupt */
    uint32_t CAN1_RX1_IRQ           :  1;  /* bit 21      21: CAN1 RX1 Interrupt */
    uint32_t CAN1_SCE_IRQ           :  1;  /* bit 22      22: CAN1 SCE Interrupt */
    uint32_t EXTI9_5_IRQ            :  1;  /* bit 23      23: External Line[9:5] Interrupts */
    uint32_t TIM1_BRK_TIM9_IRQ      :  1;  /* bit 24      24: TIM1 Break interrupt and TIM9 global interrupt */
    uint32_t TIM1_UP_TIM10_IRQ      :  1;  /* bit 25      25: TIM1 Update Interrupt and TIM10 global interrupt */
    uint32_t TIM1_TRG_COM_TIM11_IRQ :  1;  /* bit 26      26: TIM1 Trigger and Commutation Interrupt and TIM11 global interrupt */
    uint32_t TIM1_CC_IRQ            :  1;  /* bit 27      27: TIM1 Capture Compare Interrupt */
    uint32_t TIM2_IRQ               :  1;  /* bit 28      28: TIM2 global Interrupt */
    uint32_t TIM3_IRQ               :  1;  /* bit 29      29: TIM3 global Interrupt */
    uint32_t TIM4_IRQ               :  1;  /* bit 30      30: TIM4 global Interrupt */
    uint32_t I2C1_EV_IRQ            :  1;  /* bit 31      31: I2C1 Event Interrupt */
};

union NVIC_ISER0 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ISER0_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ISER1 — Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır (kesme 32..63) (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ISER1_BIT_DUZEYI {
    uint32_t I2C1_ER_IRQ            :  1;  /* bit 0       32: I2C1 Error Interrupt */
    uint32_t I2C2_EV_IRQ            :  1;  /* bit 1       33: I2C2 Event Interrupt */
    uint32_t I2C2_ER_IRQ            :  1;  /* bit 2       34: I2C2 Error Interrupt */
    uint32_t SPI1_IRQ               :  1;  /* bit 3       35: SPI1 global Interrupt */
    uint32_t SPI2_IRQ               :  1;  /* bit 4       36: SPI2 global Interrupt */
    uint32_t USART1_IRQ             :  1;  /* bit 5       37: USART1 global Interrupt */
    uint32_t USART2_IRQ             :  1;  /* bit 6       38: USART2 global Interrupt */
    uint32_t USART3_IRQ             :  1;  /* bit 7       39: USART3 global Interrupt */
    uint32_t EXTI15_10_IRQ          :  1;  /* bit 8       40: External Line[15:10] Interrupts */
    uint32_t RTC_Alarm_IRQ          :  1;  /* bit 9       41: RTC Alarm (A and B) through EXTI Line Interrupt */
    uint32_t OTG_FS_WKUP_IRQ        :  1;  /* bit 10      42: USB OTG FS Wakeup through EXTI line interrupt */
    uint32_t TIM8_BRK_TIM12_IRQ     :  1;  /* bit 11      43: TIM8 Break Interrupt and TIM12 global interrupt */
    uint32_t TIM8_UP_TIM13_IRQ      :  1;  /* bit 12      44: TIM8 Update Interrupt and TIM13 global interrupt */
    uint32_t TIM8_TRG_COM_TIM14_IRQ :  1;  /* bit 13      45: TIM8 Trigger and Commutation Interrupt and TIM14 global interrupt */
    uint32_t TIM8_CC_IRQ            :  1;  /* bit 14      46: TIM8 Capture Compare global interrupt */
    uint32_t DMA1_Stream7_IRQ       :  1;  /* bit 15      47: DMA1 Stream7 Interrupt */
    uint32_t FMC_IRQ                :  1;  /* bit 16      48: FMC global Interrupt */
    uint32_t SDIO_IRQ               :  1;  /* bit 17      49: SDIO global Interrupt */
    uint32_t TIM5_IRQ               :  1;  /* bit 18      50: TIM5 global Interrupt */
    uint32_t SPI3_IRQ               :  1;  /* bit 19      51: SPI3 global Interrupt */
    uint32_t UART4_IRQ              :  1;  /* bit 20      52: UART4 global Interrupt */
    uint32_t UART5_IRQ              :  1;  /* bit 21      53: UART5 global Interrupt */
    uint32_t TIM6_DAC_IRQ           :  1;  /* bit 22      54: TIM6 global and DAC1&2 underrun error interrupts */
    uint32_t TIM7_IRQ               :  1;  /* bit 23      55: TIM7 global interrupt */
    uint32_t DMA2_Stream0_IRQ       :  1;  /* bit 24      56: DMA2 Stream 0 global Interrupt */
    uint32_t DMA2_Stream1_IRQ       :  1;  /* bit 25      57: DMA2 Stream 1 global Interrupt */
    uint32_t DMA2_Stream2_IRQ       :  1;  /* bit 26      58: DMA2 Stream 2 global Interrupt */
    uint32_t DMA2_Stream3_IRQ       :  1;  /* bit 27      59: DMA2 Stream 3 global Interrupt */
    uint32_t DMA2_Stream4_IRQ       :  1;  /* bit 28      60: DMA2 Stream 4 global Interrupt */
    uint32_t ETH_IRQ                :  1;  /* bit 29      61: Ethernet global Interrupt */
    uint32_t ETH_WKUP_IRQ           :  1;  /* bit 30      62: Ethernet Wakeup through EXTI line Interrupt */
    uint32_t CAN2_TX_IRQ            :  1;  /* bit 31      63: CAN2 TX Interrupt */
};

union NVIC_ISER1 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ISER1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ISER2 — Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır (kesme 64..95) (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ISER2_BIT_DUZEYI {
    uint32_t CAN2_RX0_IRQ       :  1;  /* bit 0       64: CAN2 RX0 Interrupt */
    uint32_t CAN2_RX1_IRQ       :  1;  /* bit 1       65: CAN2 RX1 Interrupt */
    uint32_t CAN2_SCE_IRQ       :  1;  /* bit 2       66: CAN2 SCE Interrupt */
    uint32_t OTG_FS_IRQ         :  1;  /* bit 3       67: USB OTG FS global Interrupt */
    uint32_t DMA2_Stream5_IRQ   :  1;  /* bit 4       68: DMA2 Stream 5 global interrupt */
    uint32_t DMA2_Stream6_IRQ   :  1;  /* bit 5       69: DMA2 Stream 6 global interrupt */
    uint32_t DMA2_Stream7_IRQ   :  1;  /* bit 6       70: DMA2 Stream 7 global interrupt */
    uint32_t USART6_IRQ         :  1;  /* bit 7       71: USART6 global interrupt */
    uint32_t I2C3_EV_IRQ        :  1;  /* bit 8       72: I2C3 event interrupt */
    uint32_t I2C3_ER_IRQ        :  1;  /* bit 9       73: I2C3 error interrupt */
    uint32_t OTG_HS_EP1_OUT_IRQ :  1;  /* bit 10      74: USB OTG HS End Point 1 Out global interrupt */
    uint32_t OTG_HS_EP1_IN_IRQ  :  1;  /* bit 11      75: USB OTG HS End Point 1 In global interrupt */
    uint32_t OTG_HS_WKUP_IRQ    :  1;  /* bit 12      76: USB OTG HS Wakeup through EXTI interrupt */
    uint32_t OTG_HS_IRQ         :  1;  /* bit 13      77: USB OTG HS global interrupt */
    uint32_t DCMI_IRQ           :  1;  /* bit 14      78: DCMI global interrupt */
    uint32_t                    :  1;  /* bit 15      ayrılmış */
    uint32_t HASH_RNG_IRQ       :  1;  /* bit 16      80: Hash and Rng global interrupt */
    uint32_t FPU_IRQ            :  1;  /* bit 17      81: FPU global interrupt */
    uint32_t UART7_IRQ          :  1;  /* bit 18      82: UART7 global interrupt */
    uint32_t UART8_IRQ          :  1;  /* bit 19      83: UART8 global interrupt */
    uint32_t SPI4_IRQ           :  1;  /* bit 20      84: SPI4 global Interrupt */
    uint32_t SPI5_IRQ           :  1;  /* bit 21      85: SPI5 global Interrupt */
    uint32_t SPI6_IRQ           :  1;  /* bit 22      86: SPI6 global Interrupt */
    uint32_t SAI1_IRQ           :  1;  /* bit 23      87: SAI1 global Interrupt */
    uint32_t                    :  2;  /* bit 25..24  ayrılmış */
    uint32_t DMA2D_IRQ          :  1;  /* bit 26      90: DMA2D global Interrupt */
    uint32_t                    :  5;  /* bit 31..27  ayrılmış */
};

union NVIC_ISER2 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ISER2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ICER0 — Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır (kesme 0..31) (adres ofseti: 0x80)
 * Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan
 * BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->ICER0.REG = (1u << (n % 32));
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ICER0_BIT_DUZEYI {
    uint32_t WWDG_IRQ               :  1;  /* bit 0       0: Window WatchDog Interrupt */
    uint32_t PVD_IRQ                :  1;  /* bit 1       1: PVD through EXTI Line detection Interrupt */
    uint32_t TAMP_STAMP_IRQ         :  1;  /* bit 2       2: Tamper and TimeStamp interrupts through the EXTI line */
    uint32_t RTC_WKUP_IRQ           :  1;  /* bit 3       3: RTC Wakeup interrupt through the EXTI line */
    uint32_t FLASH_IRQ              :  1;  /* bit 4       4: FLASH global Interrupt */
    uint32_t RCC_IRQ                :  1;  /* bit 5       5: RCC global Interrupt */
    uint32_t EXTI0_IRQ              :  1;  /* bit 6       6: EXTI Line0 Interrupt */
    uint32_t EXTI1_IRQ              :  1;  /* bit 7       7: EXTI Line1 Interrupt */
    uint32_t EXTI2_IRQ              :  1;  /* bit 8       8: EXTI Line2 Interrupt */
    uint32_t EXTI3_IRQ              :  1;  /* bit 9       9: EXTI Line3 Interrupt */
    uint32_t EXTI4_IRQ              :  1;  /* bit 10      10: EXTI Line4 Interrupt */
    uint32_t DMA1_Stream0_IRQ       :  1;  /* bit 11      11: DMA1 Stream 0 global Interrupt */
    uint32_t DMA1_Stream1_IRQ       :  1;  /* bit 12      12: DMA1 Stream 1 global Interrupt */
    uint32_t DMA1_Stream2_IRQ       :  1;  /* bit 13      13: DMA1 Stream 2 global Interrupt */
    uint32_t DMA1_Stream3_IRQ       :  1;  /* bit 14      14: DMA1 Stream 3 global Interrupt */
    uint32_t DMA1_Stream4_IRQ       :  1;  /* bit 15      15: DMA1 Stream 4 global Interrupt */
    uint32_t DMA1_Stream5_IRQ       :  1;  /* bit 16      16: DMA1 Stream 5 global Interrupt */
    uint32_t DMA1_Stream6_IRQ       :  1;  /* bit 17      17: DMA1 Stream 6 global Interrupt */
    uint32_t ADC_IRQ                :  1;  /* bit 18      18: ADC1, ADC2 and ADC3 global Interrupts */
    uint32_t CAN1_TX_IRQ            :  1;  /* bit 19      19: CAN1 TX Interrupt */
    uint32_t CAN1_RX0_IRQ           :  1;  /* bit 20      20: CAN1 RX0 Interrupt */
    uint32_t CAN1_RX1_IRQ           :  1;  /* bit 21      21: CAN1 RX1 Interrupt */
    uint32_t CAN1_SCE_IRQ           :  1;  /* bit 22      22: CAN1 SCE Interrupt */
    uint32_t EXTI9_5_IRQ            :  1;  /* bit 23      23: External Line[9:5] Interrupts */
    uint32_t TIM1_BRK_TIM9_IRQ      :  1;  /* bit 24      24: TIM1 Break interrupt and TIM9 global interrupt */
    uint32_t TIM1_UP_TIM10_IRQ      :  1;  /* bit 25      25: TIM1 Update Interrupt and TIM10 global interrupt */
    uint32_t TIM1_TRG_COM_TIM11_IRQ :  1;  /* bit 26      26: TIM1 Trigger and Commutation Interrupt and TIM11 global interrupt */
    uint32_t TIM1_CC_IRQ            :  1;  /* bit 27      27: TIM1 Capture Compare Interrupt */
    uint32_t TIM2_IRQ               :  1;  /* bit 28      28: TIM2 global Interrupt */
    uint32_t TIM3_IRQ               :  1;  /* bit 29      29: TIM3 global Interrupt */
    uint32_t TIM4_IRQ               :  1;  /* bit 30      30: TIM4 global Interrupt */
    uint32_t I2C1_EV_IRQ            :  1;  /* bit 31      31: I2C1 Event Interrupt */
};

union NVIC_ICER0 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ICER0_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ICER1 — Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır (kesme 32..63) (adres ofseti: 0x84)
 * Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan
 * BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->ICER1.REG = (1u << (n % 32));
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ICER1_BIT_DUZEYI {
    uint32_t I2C1_ER_IRQ            :  1;  /* bit 0       32: I2C1 Error Interrupt */
    uint32_t I2C2_EV_IRQ            :  1;  /* bit 1       33: I2C2 Event Interrupt */
    uint32_t I2C2_ER_IRQ            :  1;  /* bit 2       34: I2C2 Error Interrupt */
    uint32_t SPI1_IRQ               :  1;  /* bit 3       35: SPI1 global Interrupt */
    uint32_t SPI2_IRQ               :  1;  /* bit 4       36: SPI2 global Interrupt */
    uint32_t USART1_IRQ             :  1;  /* bit 5       37: USART1 global Interrupt */
    uint32_t USART2_IRQ             :  1;  /* bit 6       38: USART2 global Interrupt */
    uint32_t USART3_IRQ             :  1;  /* bit 7       39: USART3 global Interrupt */
    uint32_t EXTI15_10_IRQ          :  1;  /* bit 8       40: External Line[15:10] Interrupts */
    uint32_t RTC_Alarm_IRQ          :  1;  /* bit 9       41: RTC Alarm (A and B) through EXTI Line Interrupt */
    uint32_t OTG_FS_WKUP_IRQ        :  1;  /* bit 10      42: USB OTG FS Wakeup through EXTI line interrupt */
    uint32_t TIM8_BRK_TIM12_IRQ     :  1;  /* bit 11      43: TIM8 Break Interrupt and TIM12 global interrupt */
    uint32_t TIM8_UP_TIM13_IRQ      :  1;  /* bit 12      44: TIM8 Update Interrupt and TIM13 global interrupt */
    uint32_t TIM8_TRG_COM_TIM14_IRQ :  1;  /* bit 13      45: TIM8 Trigger and Commutation Interrupt and TIM14 global interrupt */
    uint32_t TIM8_CC_IRQ            :  1;  /* bit 14      46: TIM8 Capture Compare global interrupt */
    uint32_t DMA1_Stream7_IRQ       :  1;  /* bit 15      47: DMA1 Stream7 Interrupt */
    uint32_t FMC_IRQ                :  1;  /* bit 16      48: FMC global Interrupt */
    uint32_t SDIO_IRQ               :  1;  /* bit 17      49: SDIO global Interrupt */
    uint32_t TIM5_IRQ               :  1;  /* bit 18      50: TIM5 global Interrupt */
    uint32_t SPI3_IRQ               :  1;  /* bit 19      51: SPI3 global Interrupt */
    uint32_t UART4_IRQ              :  1;  /* bit 20      52: UART4 global Interrupt */
    uint32_t UART5_IRQ              :  1;  /* bit 21      53: UART5 global Interrupt */
    uint32_t TIM6_DAC_IRQ           :  1;  /* bit 22      54: TIM6 global and DAC1&2 underrun error interrupts */
    uint32_t TIM7_IRQ               :  1;  /* bit 23      55: TIM7 global interrupt */
    uint32_t DMA2_Stream0_IRQ       :  1;  /* bit 24      56: DMA2 Stream 0 global Interrupt */
    uint32_t DMA2_Stream1_IRQ       :  1;  /* bit 25      57: DMA2 Stream 1 global Interrupt */
    uint32_t DMA2_Stream2_IRQ       :  1;  /* bit 26      58: DMA2 Stream 2 global Interrupt */
    uint32_t DMA2_Stream3_IRQ       :  1;  /* bit 27      59: DMA2 Stream 3 global Interrupt */
    uint32_t DMA2_Stream4_IRQ       :  1;  /* bit 28      60: DMA2 Stream 4 global Interrupt */
    uint32_t ETH_IRQ                :  1;  /* bit 29      61: Ethernet global Interrupt */
    uint32_t ETH_WKUP_IRQ           :  1;  /* bit 30      62: Ethernet Wakeup through EXTI line Interrupt */
    uint32_t CAN2_TX_IRQ            :  1;  /* bit 31      63: CAN2 TX Interrupt */
};

union NVIC_ICER1 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ICER1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ICER2 — Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır (kesme 64..95) (adres ofseti: 0x88)
 * Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan
 * BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->ICER2.REG = (1u << (n % 32));
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ICER2_BIT_DUZEYI {
    uint32_t CAN2_RX0_IRQ       :  1;  /* bit 0       64: CAN2 RX0 Interrupt */
    uint32_t CAN2_RX1_IRQ       :  1;  /* bit 1       65: CAN2 RX1 Interrupt */
    uint32_t CAN2_SCE_IRQ       :  1;  /* bit 2       66: CAN2 SCE Interrupt */
    uint32_t OTG_FS_IRQ         :  1;  /* bit 3       67: USB OTG FS global Interrupt */
    uint32_t DMA2_Stream5_IRQ   :  1;  /* bit 4       68: DMA2 Stream 5 global interrupt */
    uint32_t DMA2_Stream6_IRQ   :  1;  /* bit 5       69: DMA2 Stream 6 global interrupt */
    uint32_t DMA2_Stream7_IRQ   :  1;  /* bit 6       70: DMA2 Stream 7 global interrupt */
    uint32_t USART6_IRQ         :  1;  /* bit 7       71: USART6 global interrupt */
    uint32_t I2C3_EV_IRQ        :  1;  /* bit 8       72: I2C3 event interrupt */
    uint32_t I2C3_ER_IRQ        :  1;  /* bit 9       73: I2C3 error interrupt */
    uint32_t OTG_HS_EP1_OUT_IRQ :  1;  /* bit 10      74: USB OTG HS End Point 1 Out global interrupt */
    uint32_t OTG_HS_EP1_IN_IRQ  :  1;  /* bit 11      75: USB OTG HS End Point 1 In global interrupt */
    uint32_t OTG_HS_WKUP_IRQ    :  1;  /* bit 12      76: USB OTG HS Wakeup through EXTI interrupt */
    uint32_t OTG_HS_IRQ         :  1;  /* bit 13      77: USB OTG HS global interrupt */
    uint32_t DCMI_IRQ           :  1;  /* bit 14      78: DCMI global interrupt */
    uint32_t                    :  1;  /* bit 15      ayrılmış */
    uint32_t HASH_RNG_IRQ       :  1;  /* bit 16      80: Hash and Rng global interrupt */
    uint32_t FPU_IRQ            :  1;  /* bit 17      81: FPU global interrupt */
    uint32_t UART7_IRQ          :  1;  /* bit 18      82: UART7 global interrupt */
    uint32_t UART8_IRQ          :  1;  /* bit 19      83: UART8 global interrupt */
    uint32_t SPI4_IRQ           :  1;  /* bit 20      84: SPI4 global Interrupt */
    uint32_t SPI5_IRQ           :  1;  /* bit 21      85: SPI5 global Interrupt */
    uint32_t SPI6_IRQ           :  1;  /* bit 22      86: SPI6 global Interrupt */
    uint32_t SAI1_IRQ           :  1;  /* bit 23      87: SAI1 global Interrupt */
    uint32_t                    :  2;  /* bit 25..24  ayrılmış */
    uint32_t DMA2D_IRQ          :  1;  /* bit 26      90: DMA2D global Interrupt */
    uint32_t                    :  5;  /* bit 31..27  ayrılmış */
};

union NVIC_ICER2 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ICER2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ISPR0 — Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer (kesme 0..31) (adres ofseti: 0x100)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ISPR0_BIT_DUZEYI {
    uint32_t WWDG_IRQ               :  1;  /* bit 0       0: Window WatchDog Interrupt */
    uint32_t PVD_IRQ                :  1;  /* bit 1       1: PVD through EXTI Line detection Interrupt */
    uint32_t TAMP_STAMP_IRQ         :  1;  /* bit 2       2: Tamper and TimeStamp interrupts through the EXTI line */
    uint32_t RTC_WKUP_IRQ           :  1;  /* bit 3       3: RTC Wakeup interrupt through the EXTI line */
    uint32_t FLASH_IRQ              :  1;  /* bit 4       4: FLASH global Interrupt */
    uint32_t RCC_IRQ                :  1;  /* bit 5       5: RCC global Interrupt */
    uint32_t EXTI0_IRQ              :  1;  /* bit 6       6: EXTI Line0 Interrupt */
    uint32_t EXTI1_IRQ              :  1;  /* bit 7       7: EXTI Line1 Interrupt */
    uint32_t EXTI2_IRQ              :  1;  /* bit 8       8: EXTI Line2 Interrupt */
    uint32_t EXTI3_IRQ              :  1;  /* bit 9       9: EXTI Line3 Interrupt */
    uint32_t EXTI4_IRQ              :  1;  /* bit 10      10: EXTI Line4 Interrupt */
    uint32_t DMA1_Stream0_IRQ       :  1;  /* bit 11      11: DMA1 Stream 0 global Interrupt */
    uint32_t DMA1_Stream1_IRQ       :  1;  /* bit 12      12: DMA1 Stream 1 global Interrupt */
    uint32_t DMA1_Stream2_IRQ       :  1;  /* bit 13      13: DMA1 Stream 2 global Interrupt */
    uint32_t DMA1_Stream3_IRQ       :  1;  /* bit 14      14: DMA1 Stream 3 global Interrupt */
    uint32_t DMA1_Stream4_IRQ       :  1;  /* bit 15      15: DMA1 Stream 4 global Interrupt */
    uint32_t DMA1_Stream5_IRQ       :  1;  /* bit 16      16: DMA1 Stream 5 global Interrupt */
    uint32_t DMA1_Stream6_IRQ       :  1;  /* bit 17      17: DMA1 Stream 6 global Interrupt */
    uint32_t ADC_IRQ                :  1;  /* bit 18      18: ADC1, ADC2 and ADC3 global Interrupts */
    uint32_t CAN1_TX_IRQ            :  1;  /* bit 19      19: CAN1 TX Interrupt */
    uint32_t CAN1_RX0_IRQ           :  1;  /* bit 20      20: CAN1 RX0 Interrupt */
    uint32_t CAN1_RX1_IRQ           :  1;  /* bit 21      21: CAN1 RX1 Interrupt */
    uint32_t CAN1_SCE_IRQ           :  1;  /* bit 22      22: CAN1 SCE Interrupt */
    uint32_t EXTI9_5_IRQ            :  1;  /* bit 23      23: External Line[9:5] Interrupts */
    uint32_t TIM1_BRK_TIM9_IRQ      :  1;  /* bit 24      24: TIM1 Break interrupt and TIM9 global interrupt */
    uint32_t TIM1_UP_TIM10_IRQ      :  1;  /* bit 25      25: TIM1 Update Interrupt and TIM10 global interrupt */
    uint32_t TIM1_TRG_COM_TIM11_IRQ :  1;  /* bit 26      26: TIM1 Trigger and Commutation Interrupt and TIM11 global interrupt */
    uint32_t TIM1_CC_IRQ            :  1;  /* bit 27      27: TIM1 Capture Compare Interrupt */
    uint32_t TIM2_IRQ               :  1;  /* bit 28      28: TIM2 global Interrupt */
    uint32_t TIM3_IRQ               :  1;  /* bit 29      29: TIM3 global Interrupt */
    uint32_t TIM4_IRQ               :  1;  /* bit 30      30: TIM4 global Interrupt */
    uint32_t I2C1_EV_IRQ            :  1;  /* bit 31      31: I2C1 Event Interrupt */
};

union NVIC_ISPR0 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ISPR0_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ISPR1 — Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer (kesme 32..63) (adres ofseti: 0x104)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ISPR1_BIT_DUZEYI {
    uint32_t I2C1_ER_IRQ            :  1;  /* bit 0       32: I2C1 Error Interrupt */
    uint32_t I2C2_EV_IRQ            :  1;  /* bit 1       33: I2C2 Event Interrupt */
    uint32_t I2C2_ER_IRQ            :  1;  /* bit 2       34: I2C2 Error Interrupt */
    uint32_t SPI1_IRQ               :  1;  /* bit 3       35: SPI1 global Interrupt */
    uint32_t SPI2_IRQ               :  1;  /* bit 4       36: SPI2 global Interrupt */
    uint32_t USART1_IRQ             :  1;  /* bit 5       37: USART1 global Interrupt */
    uint32_t USART2_IRQ             :  1;  /* bit 6       38: USART2 global Interrupt */
    uint32_t USART3_IRQ             :  1;  /* bit 7       39: USART3 global Interrupt */
    uint32_t EXTI15_10_IRQ          :  1;  /* bit 8       40: External Line[15:10] Interrupts */
    uint32_t RTC_Alarm_IRQ          :  1;  /* bit 9       41: RTC Alarm (A and B) through EXTI Line Interrupt */
    uint32_t OTG_FS_WKUP_IRQ        :  1;  /* bit 10      42: USB OTG FS Wakeup through EXTI line interrupt */
    uint32_t TIM8_BRK_TIM12_IRQ     :  1;  /* bit 11      43: TIM8 Break Interrupt and TIM12 global interrupt */
    uint32_t TIM8_UP_TIM13_IRQ      :  1;  /* bit 12      44: TIM8 Update Interrupt and TIM13 global interrupt */
    uint32_t TIM8_TRG_COM_TIM14_IRQ :  1;  /* bit 13      45: TIM8 Trigger and Commutation Interrupt and TIM14 global interrupt */
    uint32_t TIM8_CC_IRQ            :  1;  /* bit 14      46: TIM8 Capture Compare global interrupt */
    uint32_t DMA1_Stream7_IRQ       :  1;  /* bit 15      47: DMA1 Stream7 Interrupt */
    uint32_t FMC_IRQ                :  1;  /* bit 16      48: FMC global Interrupt */
    uint32_t SDIO_IRQ               :  1;  /* bit 17      49: SDIO global Interrupt */
    uint32_t TIM5_IRQ               :  1;  /* bit 18      50: TIM5 global Interrupt */
    uint32_t SPI3_IRQ               :  1;  /* bit 19      51: SPI3 global Interrupt */
    uint32_t UART4_IRQ              :  1;  /* bit 20      52: UART4 global Interrupt */
    uint32_t UART5_IRQ              :  1;  /* bit 21      53: UART5 global Interrupt */
    uint32_t TIM6_DAC_IRQ           :  1;  /* bit 22      54: TIM6 global and DAC1&2 underrun error interrupts */
    uint32_t TIM7_IRQ               :  1;  /* bit 23      55: TIM7 global interrupt */
    uint32_t DMA2_Stream0_IRQ       :  1;  /* bit 24      56: DMA2 Stream 0 global Interrupt */
    uint32_t DMA2_Stream1_IRQ       :  1;  /* bit 25      57: DMA2 Stream 1 global Interrupt */
    uint32_t DMA2_Stream2_IRQ       :  1;  /* bit 26      58: DMA2 Stream 2 global Interrupt */
    uint32_t DMA2_Stream3_IRQ       :  1;  /* bit 27      59: DMA2 Stream 3 global Interrupt */
    uint32_t DMA2_Stream4_IRQ       :  1;  /* bit 28      60: DMA2 Stream 4 global Interrupt */
    uint32_t ETH_IRQ                :  1;  /* bit 29      61: Ethernet global Interrupt */
    uint32_t ETH_WKUP_IRQ           :  1;  /* bit 30      62: Ethernet Wakeup through EXTI line Interrupt */
    uint32_t CAN2_TX_IRQ            :  1;  /* bit 31      63: CAN2 TX Interrupt */
};

union NVIC_ISPR1 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ISPR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ISPR2 — Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer (kesme 64..95) (adres ofseti: 0x108)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ISPR2_BIT_DUZEYI {
    uint32_t CAN2_RX0_IRQ       :  1;  /* bit 0       64: CAN2 RX0 Interrupt */
    uint32_t CAN2_RX1_IRQ       :  1;  /* bit 1       65: CAN2 RX1 Interrupt */
    uint32_t CAN2_SCE_IRQ       :  1;  /* bit 2       66: CAN2 SCE Interrupt */
    uint32_t OTG_FS_IRQ         :  1;  /* bit 3       67: USB OTG FS global Interrupt */
    uint32_t DMA2_Stream5_IRQ   :  1;  /* bit 4       68: DMA2 Stream 5 global interrupt */
    uint32_t DMA2_Stream6_IRQ   :  1;  /* bit 5       69: DMA2 Stream 6 global interrupt */
    uint32_t DMA2_Stream7_IRQ   :  1;  /* bit 6       70: DMA2 Stream 7 global interrupt */
    uint32_t USART6_IRQ         :  1;  /* bit 7       71: USART6 global interrupt */
    uint32_t I2C3_EV_IRQ        :  1;  /* bit 8       72: I2C3 event interrupt */
    uint32_t I2C3_ER_IRQ        :  1;  /* bit 9       73: I2C3 error interrupt */
    uint32_t OTG_HS_EP1_OUT_IRQ :  1;  /* bit 10      74: USB OTG HS End Point 1 Out global interrupt */
    uint32_t OTG_HS_EP1_IN_IRQ  :  1;  /* bit 11      75: USB OTG HS End Point 1 In global interrupt */
    uint32_t OTG_HS_WKUP_IRQ    :  1;  /* bit 12      76: USB OTG HS Wakeup through EXTI interrupt */
    uint32_t OTG_HS_IRQ         :  1;  /* bit 13      77: USB OTG HS global interrupt */
    uint32_t DCMI_IRQ           :  1;  /* bit 14      78: DCMI global interrupt */
    uint32_t                    :  1;  /* bit 15      ayrılmış */
    uint32_t HASH_RNG_IRQ       :  1;  /* bit 16      80: Hash and Rng global interrupt */
    uint32_t FPU_IRQ            :  1;  /* bit 17      81: FPU global interrupt */
    uint32_t UART7_IRQ          :  1;  /* bit 18      82: UART7 global interrupt */
    uint32_t UART8_IRQ          :  1;  /* bit 19      83: UART8 global interrupt */
    uint32_t SPI4_IRQ           :  1;  /* bit 20      84: SPI4 global Interrupt */
    uint32_t SPI5_IRQ           :  1;  /* bit 21      85: SPI5 global Interrupt */
    uint32_t SPI6_IRQ           :  1;  /* bit 22      86: SPI6 global Interrupt */
    uint32_t SAI1_IRQ           :  1;  /* bit 23      87: SAI1 global Interrupt */
    uint32_t                    :  2;  /* bit 25..24  ayrılmış */
    uint32_t DMA2D_IRQ          :  1;  /* bit 26      90: DMA2D global Interrupt */
    uint32_t                    :  5;  /* bit 31..27  ayrılmış */
};

union NVIC_ISPR2 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ISPR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ICPR0 — Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir (kesme 0..31) (adres ofseti: 0x180)
 * Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan
 * BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->ICPR0.REG = (1u << (n % 32));
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ICPR0_BIT_DUZEYI {
    uint32_t WWDG_IRQ               :  1;  /* bit 0       0: Window WatchDog Interrupt */
    uint32_t PVD_IRQ                :  1;  /* bit 1       1: PVD through EXTI Line detection Interrupt */
    uint32_t TAMP_STAMP_IRQ         :  1;  /* bit 2       2: Tamper and TimeStamp interrupts through the EXTI line */
    uint32_t RTC_WKUP_IRQ           :  1;  /* bit 3       3: RTC Wakeup interrupt through the EXTI line */
    uint32_t FLASH_IRQ              :  1;  /* bit 4       4: FLASH global Interrupt */
    uint32_t RCC_IRQ                :  1;  /* bit 5       5: RCC global Interrupt */
    uint32_t EXTI0_IRQ              :  1;  /* bit 6       6: EXTI Line0 Interrupt */
    uint32_t EXTI1_IRQ              :  1;  /* bit 7       7: EXTI Line1 Interrupt */
    uint32_t EXTI2_IRQ              :  1;  /* bit 8       8: EXTI Line2 Interrupt */
    uint32_t EXTI3_IRQ              :  1;  /* bit 9       9: EXTI Line3 Interrupt */
    uint32_t EXTI4_IRQ              :  1;  /* bit 10      10: EXTI Line4 Interrupt */
    uint32_t DMA1_Stream0_IRQ       :  1;  /* bit 11      11: DMA1 Stream 0 global Interrupt */
    uint32_t DMA1_Stream1_IRQ       :  1;  /* bit 12      12: DMA1 Stream 1 global Interrupt */
    uint32_t DMA1_Stream2_IRQ       :  1;  /* bit 13      13: DMA1 Stream 2 global Interrupt */
    uint32_t DMA1_Stream3_IRQ       :  1;  /* bit 14      14: DMA1 Stream 3 global Interrupt */
    uint32_t DMA1_Stream4_IRQ       :  1;  /* bit 15      15: DMA1 Stream 4 global Interrupt */
    uint32_t DMA1_Stream5_IRQ       :  1;  /* bit 16      16: DMA1 Stream 5 global Interrupt */
    uint32_t DMA1_Stream6_IRQ       :  1;  /* bit 17      17: DMA1 Stream 6 global Interrupt */
    uint32_t ADC_IRQ                :  1;  /* bit 18      18: ADC1, ADC2 and ADC3 global Interrupts */
    uint32_t CAN1_TX_IRQ            :  1;  /* bit 19      19: CAN1 TX Interrupt */
    uint32_t CAN1_RX0_IRQ           :  1;  /* bit 20      20: CAN1 RX0 Interrupt */
    uint32_t CAN1_RX1_IRQ           :  1;  /* bit 21      21: CAN1 RX1 Interrupt */
    uint32_t CAN1_SCE_IRQ           :  1;  /* bit 22      22: CAN1 SCE Interrupt */
    uint32_t EXTI9_5_IRQ            :  1;  /* bit 23      23: External Line[9:5] Interrupts */
    uint32_t TIM1_BRK_TIM9_IRQ      :  1;  /* bit 24      24: TIM1 Break interrupt and TIM9 global interrupt */
    uint32_t TIM1_UP_TIM10_IRQ      :  1;  /* bit 25      25: TIM1 Update Interrupt and TIM10 global interrupt */
    uint32_t TIM1_TRG_COM_TIM11_IRQ :  1;  /* bit 26      26: TIM1 Trigger and Commutation Interrupt and TIM11 global interrupt */
    uint32_t TIM1_CC_IRQ            :  1;  /* bit 27      27: TIM1 Capture Compare Interrupt */
    uint32_t TIM2_IRQ               :  1;  /* bit 28      28: TIM2 global Interrupt */
    uint32_t TIM3_IRQ               :  1;  /* bit 29      29: TIM3 global Interrupt */
    uint32_t TIM4_IRQ               :  1;  /* bit 30      30: TIM4 global Interrupt */
    uint32_t I2C1_EV_IRQ            :  1;  /* bit 31      31: I2C1 Event Interrupt */
};

union NVIC_ICPR0 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ICPR0_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ICPR1 — Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir (kesme 32..63) (adres ofseti: 0x184)
 * Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan
 * BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->ICPR1.REG = (1u << (n % 32));
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ICPR1_BIT_DUZEYI {
    uint32_t I2C1_ER_IRQ            :  1;  /* bit 0       32: I2C1 Error Interrupt */
    uint32_t I2C2_EV_IRQ            :  1;  /* bit 1       33: I2C2 Event Interrupt */
    uint32_t I2C2_ER_IRQ            :  1;  /* bit 2       34: I2C2 Error Interrupt */
    uint32_t SPI1_IRQ               :  1;  /* bit 3       35: SPI1 global Interrupt */
    uint32_t SPI2_IRQ               :  1;  /* bit 4       36: SPI2 global Interrupt */
    uint32_t USART1_IRQ             :  1;  /* bit 5       37: USART1 global Interrupt */
    uint32_t USART2_IRQ             :  1;  /* bit 6       38: USART2 global Interrupt */
    uint32_t USART3_IRQ             :  1;  /* bit 7       39: USART3 global Interrupt */
    uint32_t EXTI15_10_IRQ          :  1;  /* bit 8       40: External Line[15:10] Interrupts */
    uint32_t RTC_Alarm_IRQ          :  1;  /* bit 9       41: RTC Alarm (A and B) through EXTI Line Interrupt */
    uint32_t OTG_FS_WKUP_IRQ        :  1;  /* bit 10      42: USB OTG FS Wakeup through EXTI line interrupt */
    uint32_t TIM8_BRK_TIM12_IRQ     :  1;  /* bit 11      43: TIM8 Break Interrupt and TIM12 global interrupt */
    uint32_t TIM8_UP_TIM13_IRQ      :  1;  /* bit 12      44: TIM8 Update Interrupt and TIM13 global interrupt */
    uint32_t TIM8_TRG_COM_TIM14_IRQ :  1;  /* bit 13      45: TIM8 Trigger and Commutation Interrupt and TIM14 global interrupt */
    uint32_t TIM8_CC_IRQ            :  1;  /* bit 14      46: TIM8 Capture Compare global interrupt */
    uint32_t DMA1_Stream7_IRQ       :  1;  /* bit 15      47: DMA1 Stream7 Interrupt */
    uint32_t FMC_IRQ                :  1;  /* bit 16      48: FMC global Interrupt */
    uint32_t SDIO_IRQ               :  1;  /* bit 17      49: SDIO global Interrupt */
    uint32_t TIM5_IRQ               :  1;  /* bit 18      50: TIM5 global Interrupt */
    uint32_t SPI3_IRQ               :  1;  /* bit 19      51: SPI3 global Interrupt */
    uint32_t UART4_IRQ              :  1;  /* bit 20      52: UART4 global Interrupt */
    uint32_t UART5_IRQ              :  1;  /* bit 21      53: UART5 global Interrupt */
    uint32_t TIM6_DAC_IRQ           :  1;  /* bit 22      54: TIM6 global and DAC1&2 underrun error interrupts */
    uint32_t TIM7_IRQ               :  1;  /* bit 23      55: TIM7 global interrupt */
    uint32_t DMA2_Stream0_IRQ       :  1;  /* bit 24      56: DMA2 Stream 0 global Interrupt */
    uint32_t DMA2_Stream1_IRQ       :  1;  /* bit 25      57: DMA2 Stream 1 global Interrupt */
    uint32_t DMA2_Stream2_IRQ       :  1;  /* bit 26      58: DMA2 Stream 2 global Interrupt */
    uint32_t DMA2_Stream3_IRQ       :  1;  /* bit 27      59: DMA2 Stream 3 global Interrupt */
    uint32_t DMA2_Stream4_IRQ       :  1;  /* bit 28      60: DMA2 Stream 4 global Interrupt */
    uint32_t ETH_IRQ                :  1;  /* bit 29      61: Ethernet global Interrupt */
    uint32_t ETH_WKUP_IRQ           :  1;  /* bit 30      62: Ethernet Wakeup through EXTI line Interrupt */
    uint32_t CAN2_TX_IRQ            :  1;  /* bit 31      63: CAN2 TX Interrupt */
};

union NVIC_ICPR1 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ICPR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ICPR2 — Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir (kesme 64..95) (adres ofseti: 0x188)
 * Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan
 * BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->ICPR2.REG = (1u << (n % 32));
 * -------------------------------------------------------------------------------------------- */
struct NVIC_ICPR2_BIT_DUZEYI {
    uint32_t CAN2_RX0_IRQ       :  1;  /* bit 0       64: CAN2 RX0 Interrupt */
    uint32_t CAN2_RX1_IRQ       :  1;  /* bit 1       65: CAN2 RX1 Interrupt */
    uint32_t CAN2_SCE_IRQ       :  1;  /* bit 2       66: CAN2 SCE Interrupt */
    uint32_t OTG_FS_IRQ         :  1;  /* bit 3       67: USB OTG FS global Interrupt */
    uint32_t DMA2_Stream5_IRQ   :  1;  /* bit 4       68: DMA2 Stream 5 global interrupt */
    uint32_t DMA2_Stream6_IRQ   :  1;  /* bit 5       69: DMA2 Stream 6 global interrupt */
    uint32_t DMA2_Stream7_IRQ   :  1;  /* bit 6       70: DMA2 Stream 7 global interrupt */
    uint32_t USART6_IRQ         :  1;  /* bit 7       71: USART6 global interrupt */
    uint32_t I2C3_EV_IRQ        :  1;  /* bit 8       72: I2C3 event interrupt */
    uint32_t I2C3_ER_IRQ        :  1;  /* bit 9       73: I2C3 error interrupt */
    uint32_t OTG_HS_EP1_OUT_IRQ :  1;  /* bit 10      74: USB OTG HS End Point 1 Out global interrupt */
    uint32_t OTG_HS_EP1_IN_IRQ  :  1;  /* bit 11      75: USB OTG HS End Point 1 In global interrupt */
    uint32_t OTG_HS_WKUP_IRQ    :  1;  /* bit 12      76: USB OTG HS Wakeup through EXTI interrupt */
    uint32_t OTG_HS_IRQ         :  1;  /* bit 13      77: USB OTG HS global interrupt */
    uint32_t DCMI_IRQ           :  1;  /* bit 14      78: DCMI global interrupt */
    uint32_t                    :  1;  /* bit 15      ayrılmış */
    uint32_t HASH_RNG_IRQ       :  1;  /* bit 16      80: Hash and Rng global interrupt */
    uint32_t FPU_IRQ            :  1;  /* bit 17      81: FPU global interrupt */
    uint32_t UART7_IRQ          :  1;  /* bit 18      82: UART7 global interrupt */
    uint32_t UART8_IRQ          :  1;  /* bit 19      83: UART8 global interrupt */
    uint32_t SPI4_IRQ           :  1;  /* bit 20      84: SPI4 global Interrupt */
    uint32_t SPI5_IRQ           :  1;  /* bit 21      85: SPI5 global Interrupt */
    uint32_t SPI6_IRQ           :  1;  /* bit 22      86: SPI6 global Interrupt */
    uint32_t SAI1_IRQ           :  1;  /* bit 23      87: SAI1 global Interrupt */
    uint32_t                    :  2;  /* bit 25..24  ayrılmış */
    uint32_t DMA2D_IRQ          :  1;  /* bit 26      90: DMA2D global Interrupt */
    uint32_t                    :  5;  /* bit 31..27  ayrılmış */
};

union NVIC_ICPR2 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_ICPR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * IABR0 — Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur (kesme 0..31) (adres ofseti: 0x200)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_IABR0_BIT_DUZEYI {
    uint32_t WWDG_IRQ               :  1;  /* bit 0       0: Window WatchDog Interrupt */
    uint32_t PVD_IRQ                :  1;  /* bit 1       1: PVD through EXTI Line detection Interrupt */
    uint32_t TAMP_STAMP_IRQ         :  1;  /* bit 2       2: Tamper and TimeStamp interrupts through the EXTI line */
    uint32_t RTC_WKUP_IRQ           :  1;  /* bit 3       3: RTC Wakeup interrupt through the EXTI line */
    uint32_t FLASH_IRQ              :  1;  /* bit 4       4: FLASH global Interrupt */
    uint32_t RCC_IRQ                :  1;  /* bit 5       5: RCC global Interrupt */
    uint32_t EXTI0_IRQ              :  1;  /* bit 6       6: EXTI Line0 Interrupt */
    uint32_t EXTI1_IRQ              :  1;  /* bit 7       7: EXTI Line1 Interrupt */
    uint32_t EXTI2_IRQ              :  1;  /* bit 8       8: EXTI Line2 Interrupt */
    uint32_t EXTI3_IRQ              :  1;  /* bit 9       9: EXTI Line3 Interrupt */
    uint32_t EXTI4_IRQ              :  1;  /* bit 10      10: EXTI Line4 Interrupt */
    uint32_t DMA1_Stream0_IRQ       :  1;  /* bit 11      11: DMA1 Stream 0 global Interrupt */
    uint32_t DMA1_Stream1_IRQ       :  1;  /* bit 12      12: DMA1 Stream 1 global Interrupt */
    uint32_t DMA1_Stream2_IRQ       :  1;  /* bit 13      13: DMA1 Stream 2 global Interrupt */
    uint32_t DMA1_Stream3_IRQ       :  1;  /* bit 14      14: DMA1 Stream 3 global Interrupt */
    uint32_t DMA1_Stream4_IRQ       :  1;  /* bit 15      15: DMA1 Stream 4 global Interrupt */
    uint32_t DMA1_Stream5_IRQ       :  1;  /* bit 16      16: DMA1 Stream 5 global Interrupt */
    uint32_t DMA1_Stream6_IRQ       :  1;  /* bit 17      17: DMA1 Stream 6 global Interrupt */
    uint32_t ADC_IRQ                :  1;  /* bit 18      18: ADC1, ADC2 and ADC3 global Interrupts */
    uint32_t CAN1_TX_IRQ            :  1;  /* bit 19      19: CAN1 TX Interrupt */
    uint32_t CAN1_RX0_IRQ           :  1;  /* bit 20      20: CAN1 RX0 Interrupt */
    uint32_t CAN1_RX1_IRQ           :  1;  /* bit 21      21: CAN1 RX1 Interrupt */
    uint32_t CAN1_SCE_IRQ           :  1;  /* bit 22      22: CAN1 SCE Interrupt */
    uint32_t EXTI9_5_IRQ            :  1;  /* bit 23      23: External Line[9:5] Interrupts */
    uint32_t TIM1_BRK_TIM9_IRQ      :  1;  /* bit 24      24: TIM1 Break interrupt and TIM9 global interrupt */
    uint32_t TIM1_UP_TIM10_IRQ      :  1;  /* bit 25      25: TIM1 Update Interrupt and TIM10 global interrupt */
    uint32_t TIM1_TRG_COM_TIM11_IRQ :  1;  /* bit 26      26: TIM1 Trigger and Commutation Interrupt and TIM11 global interrupt */
    uint32_t TIM1_CC_IRQ            :  1;  /* bit 27      27: TIM1 Capture Compare Interrupt */
    uint32_t TIM2_IRQ               :  1;  /* bit 28      28: TIM2 global Interrupt */
    uint32_t TIM3_IRQ               :  1;  /* bit 29      29: TIM3 global Interrupt */
    uint32_t TIM4_IRQ               :  1;  /* bit 30      30: TIM4 global Interrupt */
    uint32_t I2C1_EV_IRQ            :  1;  /* bit 31      31: I2C1 Event Interrupt */
};

union NVIC_IABR0 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_IABR0_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * IABR1 — Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur (kesme 32..63) (adres ofseti: 0x204)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_IABR1_BIT_DUZEYI {
    uint32_t I2C1_ER_IRQ            :  1;  /* bit 0       32: I2C1 Error Interrupt */
    uint32_t I2C2_EV_IRQ            :  1;  /* bit 1       33: I2C2 Event Interrupt */
    uint32_t I2C2_ER_IRQ            :  1;  /* bit 2       34: I2C2 Error Interrupt */
    uint32_t SPI1_IRQ               :  1;  /* bit 3       35: SPI1 global Interrupt */
    uint32_t SPI2_IRQ               :  1;  /* bit 4       36: SPI2 global Interrupt */
    uint32_t USART1_IRQ             :  1;  /* bit 5       37: USART1 global Interrupt */
    uint32_t USART2_IRQ             :  1;  /* bit 6       38: USART2 global Interrupt */
    uint32_t USART3_IRQ             :  1;  /* bit 7       39: USART3 global Interrupt */
    uint32_t EXTI15_10_IRQ          :  1;  /* bit 8       40: External Line[15:10] Interrupts */
    uint32_t RTC_Alarm_IRQ          :  1;  /* bit 9       41: RTC Alarm (A and B) through EXTI Line Interrupt */
    uint32_t OTG_FS_WKUP_IRQ        :  1;  /* bit 10      42: USB OTG FS Wakeup through EXTI line interrupt */
    uint32_t TIM8_BRK_TIM12_IRQ     :  1;  /* bit 11      43: TIM8 Break Interrupt and TIM12 global interrupt */
    uint32_t TIM8_UP_TIM13_IRQ      :  1;  /* bit 12      44: TIM8 Update Interrupt and TIM13 global interrupt */
    uint32_t TIM8_TRG_COM_TIM14_IRQ :  1;  /* bit 13      45: TIM8 Trigger and Commutation Interrupt and TIM14 global interrupt */
    uint32_t TIM8_CC_IRQ            :  1;  /* bit 14      46: TIM8 Capture Compare global interrupt */
    uint32_t DMA1_Stream7_IRQ       :  1;  /* bit 15      47: DMA1 Stream7 Interrupt */
    uint32_t FMC_IRQ                :  1;  /* bit 16      48: FMC global Interrupt */
    uint32_t SDIO_IRQ               :  1;  /* bit 17      49: SDIO global Interrupt */
    uint32_t TIM5_IRQ               :  1;  /* bit 18      50: TIM5 global Interrupt */
    uint32_t SPI3_IRQ               :  1;  /* bit 19      51: SPI3 global Interrupt */
    uint32_t UART4_IRQ              :  1;  /* bit 20      52: UART4 global Interrupt */
    uint32_t UART5_IRQ              :  1;  /* bit 21      53: UART5 global Interrupt */
    uint32_t TIM6_DAC_IRQ           :  1;  /* bit 22      54: TIM6 global and DAC1&2 underrun error interrupts */
    uint32_t TIM7_IRQ               :  1;  /* bit 23      55: TIM7 global interrupt */
    uint32_t DMA2_Stream0_IRQ       :  1;  /* bit 24      56: DMA2 Stream 0 global Interrupt */
    uint32_t DMA2_Stream1_IRQ       :  1;  /* bit 25      57: DMA2 Stream 1 global Interrupt */
    uint32_t DMA2_Stream2_IRQ       :  1;  /* bit 26      58: DMA2 Stream 2 global Interrupt */
    uint32_t DMA2_Stream3_IRQ       :  1;  /* bit 27      59: DMA2 Stream 3 global Interrupt */
    uint32_t DMA2_Stream4_IRQ       :  1;  /* bit 28      60: DMA2 Stream 4 global Interrupt */
    uint32_t ETH_IRQ                :  1;  /* bit 29      61: Ethernet global Interrupt */
    uint32_t ETH_WKUP_IRQ           :  1;  /* bit 30      62: Ethernet Wakeup through EXTI line Interrupt */
    uint32_t CAN2_TX_IRQ            :  1;  /* bit 31      63: CAN2 TX Interrupt */
};

union NVIC_IABR1 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_IABR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * IABR2 — Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur (kesme 64..95) (adres ofseti: 0x208)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_IABR2_BIT_DUZEYI {
    uint32_t CAN2_RX0_IRQ       :  1;  /* bit 0       64: CAN2 RX0 Interrupt */
    uint32_t CAN2_RX1_IRQ       :  1;  /* bit 1       65: CAN2 RX1 Interrupt */
    uint32_t CAN2_SCE_IRQ       :  1;  /* bit 2       66: CAN2 SCE Interrupt */
    uint32_t OTG_FS_IRQ         :  1;  /* bit 3       67: USB OTG FS global Interrupt */
    uint32_t DMA2_Stream5_IRQ   :  1;  /* bit 4       68: DMA2 Stream 5 global interrupt */
    uint32_t DMA2_Stream6_IRQ   :  1;  /* bit 5       69: DMA2 Stream 6 global interrupt */
    uint32_t DMA2_Stream7_IRQ   :  1;  /* bit 6       70: DMA2 Stream 7 global interrupt */
    uint32_t USART6_IRQ         :  1;  /* bit 7       71: USART6 global interrupt */
    uint32_t I2C3_EV_IRQ        :  1;  /* bit 8       72: I2C3 event interrupt */
    uint32_t I2C3_ER_IRQ        :  1;  /* bit 9       73: I2C3 error interrupt */
    uint32_t OTG_HS_EP1_OUT_IRQ :  1;  /* bit 10      74: USB OTG HS End Point 1 Out global interrupt */
    uint32_t OTG_HS_EP1_IN_IRQ  :  1;  /* bit 11      75: USB OTG HS End Point 1 In global interrupt */
    uint32_t OTG_HS_WKUP_IRQ    :  1;  /* bit 12      76: USB OTG HS Wakeup through EXTI interrupt */
    uint32_t OTG_HS_IRQ         :  1;  /* bit 13      77: USB OTG HS global interrupt */
    uint32_t DCMI_IRQ           :  1;  /* bit 14      78: DCMI global interrupt */
    uint32_t                    :  1;  /* bit 15      ayrılmış */
    uint32_t HASH_RNG_IRQ       :  1;  /* bit 16      80: Hash and Rng global interrupt */
    uint32_t FPU_IRQ            :  1;  /* bit 17      81: FPU global interrupt */
    uint32_t UART7_IRQ          :  1;  /* bit 18      82: UART7 global interrupt */
    uint32_t UART8_IRQ          :  1;  /* bit 19      83: UART8 global interrupt */
    uint32_t SPI4_IRQ           :  1;  /* bit 20      84: SPI4 global Interrupt */
    uint32_t SPI5_IRQ           :  1;  /* bit 21      85: SPI5 global Interrupt */
    uint32_t SPI6_IRQ           :  1;  /* bit 22      86: SPI6 global Interrupt */
    uint32_t SAI1_IRQ           :  1;  /* bit 23      87: SAI1 global Interrupt */
    uint32_t                    :  2;  /* bit 25..24  ayrılmış */
    uint32_t DMA2D_IRQ          :  1;  /* bit 26      90: DMA2D global Interrupt */
    uint32_t                    :  5;  /* bit 31..27  ayrılmış */
};

union NVIC_IABR2 {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_IABR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * IP[240] — Interrupt Priority Register: her kesmeye bir bayt; IP[n] n numaralı kesmenin önceliği (adres ofseti: 0x300, her biri 1 bayt)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_IP_BIT_DUZEYI {
    uint8_t         :  4;  /* bit 3..0    ayrılmış */
    uint8_t ONCELIK :  4;  /* bit 7..4    kesme önceliği; 0 en yüksek öncelik */
};

union NVIC_IP {
    uint8_t                   REG;      /* registerin 8 bitinin tamamı */
    struct NVIC_IP_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * STIR — Software Trigger Interrupt Register: yazılan numaradaki kesme yazılımla tetiklenir (adres ofseti: 0xE00)
 * -------------------------------------------------------------------------------------------- */
struct NVIC_STIR_BIT_DUZEYI {
    uint32_t INTID :  9;  /* bit 8..0    tetiklenecek kesmenin numarası */
    uint32_t       : 23;  /* bit 31..9   ayrılmış */
};

union NVIC_STIR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct NVIC_STIR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* NVIC register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct NVIC_REGISTERLARI {
    volatile union NVIC_ISER0 ISER0;             /* 0x000: Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır (kesme 0..31) */
    volatile union NVIC_ISER1 ISER1;             /* 0x004: Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır (kesme 32..63) */
    volatile union NVIC_ISER2 ISER2;             /* 0x008: Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır (kesme 64..95) */
    uint32_t                  RESERVED_ISER[29]; /* 0x00C: ayrılmış — ISER3..ISER7 (bu cihazda kesme yok) ve boşluk */
    volatile union NVIC_ICER0 ICER0;             /* 0x080: Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır (kesme 0..31) */
    volatile union NVIC_ICER1 ICER1;             /* 0x084: Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır (kesme 32..63) */
    volatile union NVIC_ICER2 ICER2;             /* 0x088: Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır (kesme 64..95) */
    uint32_t                  RESERVED_ICER[29]; /* 0x08C: ayrılmış — ICER3..ICER7 (bu cihazda kesme yok) ve boşluk */
    volatile union NVIC_ISPR0 ISPR0;             /* 0x100: Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer (kesme 0..31) */
    volatile union NVIC_ISPR1 ISPR1;             /* 0x104: Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer (kesme 32..63) */
    volatile union NVIC_ISPR2 ISPR2;             /* 0x108: Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer (kesme 64..95) */
    uint32_t                  RESERVED_ISPR[29]; /* 0x10C: ayrılmış — ISPR3..ISPR7 (bu cihazda kesme yok) ve boşluk */
    volatile union NVIC_ICPR0 ICPR0;             /* 0x180: Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir (kesme 0..31) */
    volatile union NVIC_ICPR1 ICPR1;             /* 0x184: Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir (kesme 32..63) */
    volatile union NVIC_ICPR2 ICPR2;             /* 0x188: Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir (kesme 64..95) */
    uint32_t                  RESERVED_ICPR[29]; /* 0x18C: ayrılmış — ICPR3..ICPR7 (bu cihazda kesme yok) ve boşluk */
    volatile union NVIC_IABR0 IABR0;             /* 0x200: Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur (kesme 0..31) */
    volatile union NVIC_IABR1 IABR1;             /* 0x204: Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur (kesme 32..63) */
    volatile union NVIC_IABR2 IABR2;             /* 0x208: Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur (kesme 64..95) */
    uint32_t                  RESERVED_IABR[61]; /* 0x20C: ayrılmış — IABR3..IABR7 (bu cihazda kesme yok) ve boşluk */
    volatile union NVIC_IP    IP[240];           /* 0x300: Interrupt Priority Register: her kesmeye bir bayt; IP[n] n numaralı kesmenin önceliği */
    uint32_t                  RESERVED_IP[644];  /* 0x3F0: ayrılmış — boşluk */
    volatile union NVIC_STIR  STIR;              /* 0xE00: Software Trigger Interrupt Register: yazılan numaradaki kesme yazılımla tetiklenir */
};

/* NVIC çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define NVIC ((struct NVIC_REGISTERLARI *) 0xE000E100UL)  /* Cortex-M4 sistem denetim alanı (SCS) */

/* Kesme numaraları (IRQn): IP[] dizisinin indisi ve STIR'e yazılacak değer. */
enum KESME_NUMARASI {
    WWDG_IRQn               =  0,  /* Window WatchDog Interrupt */
    PVD_IRQn                =  1,  /* PVD through EXTI Line detection Interrupt */
    TAMP_STAMP_IRQn         =  2,  /* Tamper and TimeStamp interrupts through the EXTI line */
    RTC_WKUP_IRQn           =  3,  /* RTC Wakeup interrupt through the EXTI line */
    FLASH_IRQn              =  4,  /* FLASH global Interrupt */
    RCC_IRQn                =  5,  /* RCC global Interrupt */
    EXTI0_IRQn              =  6,  /* EXTI Line0 Interrupt */
    EXTI1_IRQn              =  7,  /* EXTI Line1 Interrupt */
    EXTI2_IRQn              =  8,  /* EXTI Line2 Interrupt */
    EXTI3_IRQn              =  9,  /* EXTI Line3 Interrupt */
    EXTI4_IRQn              = 10,  /* EXTI Line4 Interrupt */
    DMA1_Stream0_IRQn       = 11,  /* DMA1 Stream 0 global Interrupt */
    DMA1_Stream1_IRQn       = 12,  /* DMA1 Stream 1 global Interrupt */
    DMA1_Stream2_IRQn       = 13,  /* DMA1 Stream 2 global Interrupt */
    DMA1_Stream3_IRQn       = 14,  /* DMA1 Stream 3 global Interrupt */
    DMA1_Stream4_IRQn       = 15,  /* DMA1 Stream 4 global Interrupt */
    DMA1_Stream5_IRQn       = 16,  /* DMA1 Stream 5 global Interrupt */
    DMA1_Stream6_IRQn       = 17,  /* DMA1 Stream 6 global Interrupt */
    ADC_IRQn                = 18,  /* ADC1, ADC2 and ADC3 global Interrupts */
    CAN1_TX_IRQn            = 19,  /* CAN1 TX Interrupt */
    CAN1_RX0_IRQn           = 20,  /* CAN1 RX0 Interrupt */
    CAN1_RX1_IRQn           = 21,  /* CAN1 RX1 Interrupt */
    CAN1_SCE_IRQn           = 22,  /* CAN1 SCE Interrupt */
    EXTI9_5_IRQn            = 23,  /* External Line[9:5] Interrupts */
    TIM1_BRK_TIM9_IRQn      = 24,  /* TIM1 Break interrupt and TIM9 global interrupt */
    TIM1_UP_TIM10_IRQn      = 25,  /* TIM1 Update Interrupt and TIM10 global interrupt */
    TIM1_TRG_COM_TIM11_IRQn = 26,  /* TIM1 Trigger and Commutation Interrupt and TIM11 global interrupt */
    TIM1_CC_IRQn            = 27,  /* TIM1 Capture Compare Interrupt */
    TIM2_IRQn               = 28,  /* TIM2 global Interrupt */
    TIM3_IRQn               = 29,  /* TIM3 global Interrupt */
    TIM4_IRQn               = 30,  /* TIM4 global Interrupt */
    I2C1_EV_IRQn            = 31,  /* I2C1 Event Interrupt */
    I2C1_ER_IRQn            = 32,  /* I2C1 Error Interrupt */
    I2C2_EV_IRQn            = 33,  /* I2C2 Event Interrupt */
    I2C2_ER_IRQn            = 34,  /* I2C2 Error Interrupt */
    SPI1_IRQn               = 35,  /* SPI1 global Interrupt */
    SPI2_IRQn               = 36,  /* SPI2 global Interrupt */
    USART1_IRQn             = 37,  /* USART1 global Interrupt */
    USART2_IRQn             = 38,  /* USART2 global Interrupt */
    USART3_IRQn             = 39,  /* USART3 global Interrupt */
    EXTI15_10_IRQn          = 40,  /* External Line[15:10] Interrupts */
    RTC_Alarm_IRQn          = 41,  /* RTC Alarm (A and B) through EXTI Line Interrupt */
    OTG_FS_WKUP_IRQn        = 42,  /* USB OTG FS Wakeup through EXTI line interrupt */
    TIM8_BRK_TIM12_IRQn     = 43,  /* TIM8 Break Interrupt and TIM12 global interrupt */
    TIM8_UP_TIM13_IRQn      = 44,  /* TIM8 Update Interrupt and TIM13 global interrupt */
    TIM8_TRG_COM_TIM14_IRQn = 45,  /* TIM8 Trigger and Commutation Interrupt and TIM14 global interrupt */
    TIM8_CC_IRQn            = 46,  /* TIM8 Capture Compare global interrupt */
    DMA1_Stream7_IRQn       = 47,  /* DMA1 Stream7 Interrupt */
    FMC_IRQn                = 48,  /* FMC global Interrupt */
    SDIO_IRQn               = 49,  /* SDIO global Interrupt */
    TIM5_IRQn               = 50,  /* TIM5 global Interrupt */
    SPI3_IRQn               = 51,  /* SPI3 global Interrupt */
    UART4_IRQn              = 52,  /* UART4 global Interrupt */
    UART5_IRQn              = 53,  /* UART5 global Interrupt */
    TIM6_DAC_IRQn           = 54,  /* TIM6 global and DAC1&2 underrun error interrupts */
    TIM7_IRQn               = 55,  /* TIM7 global interrupt */
    DMA2_Stream0_IRQn       = 56,  /* DMA2 Stream 0 global Interrupt */
    DMA2_Stream1_IRQn       = 57,  /* DMA2 Stream 1 global Interrupt */
    DMA2_Stream2_IRQn       = 58,  /* DMA2 Stream 2 global Interrupt */
    DMA2_Stream3_IRQn       = 59,  /* DMA2 Stream 3 global Interrupt */
    DMA2_Stream4_IRQn       = 60,  /* DMA2 Stream 4 global Interrupt */
    ETH_IRQn                = 61,  /* Ethernet global Interrupt */
    ETH_WKUP_IRQn           = 62,  /* Ethernet Wakeup through EXTI line Interrupt */
    CAN2_TX_IRQn            = 63,  /* CAN2 TX Interrupt */
    CAN2_RX0_IRQn           = 64,  /* CAN2 RX0 Interrupt */
    CAN2_RX1_IRQn           = 65,  /* CAN2 RX1 Interrupt */
    CAN2_SCE_IRQn           = 66,  /* CAN2 SCE Interrupt */
    OTG_FS_IRQn             = 67,  /* USB OTG FS global Interrupt */
    DMA2_Stream5_IRQn       = 68,  /* DMA2 Stream 5 global interrupt */
    DMA2_Stream6_IRQn       = 69,  /* DMA2 Stream 6 global interrupt */
    DMA2_Stream7_IRQn       = 70,  /* DMA2 Stream 7 global interrupt */
    USART6_IRQn             = 71,  /* USART6 global interrupt */
    I2C3_EV_IRQn            = 72,  /* I2C3 event interrupt */
    I2C3_ER_IRQn            = 73,  /* I2C3 error interrupt */
    OTG_HS_EP1_OUT_IRQn     = 74,  /* USB OTG HS End Point 1 Out global interrupt */
    OTG_HS_EP1_IN_IRQn      = 75,  /* USB OTG HS End Point 1 In global interrupt */
    OTG_HS_WKUP_IRQn        = 76,  /* USB OTG HS Wakeup through EXTI interrupt */
    OTG_HS_IRQn             = 77,  /* USB OTG HS global interrupt */
    DCMI_IRQn               = 78,  /* DCMI global interrupt */
    HASH_RNG_IRQn           = 80,  /* Hash and Rng global interrupt */
    FPU_IRQn                = 81,  /* FPU global interrupt */
    UART7_IRQn              = 82,  /* UART7 global interrupt */
    UART8_IRQn              = 83,  /* UART8 global interrupt */
    SPI4_IRQn               = 84,  /* SPI4 global Interrupt */
    SPI5_IRQn               = 85,  /* SPI5 global Interrupt */
    SPI6_IRQn               = 86,  /* SPI6 global Interrupt */
    SAI1_IRQn               = 87,  /* SAI1 global Interrupt */
    DMA2D_IRQn              = 90,  /* DMA2D global Interrupt */
};

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union NVIC_ISER0) == 4, "NVIC_ISER0 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ISER1) == 4, "NVIC_ISER1 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ISER2) == 4, "NVIC_ISER2 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ICER0) == 4, "NVIC_ICER0 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ICER1) == 4, "NVIC_ICER1 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ICER2) == 4, "NVIC_ICER2 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ISPR0) == 4, "NVIC_ISPR0 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ISPR1) == 4, "NVIC_ISPR1 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ISPR2) == 4, "NVIC_ISPR2 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ICPR0) == 4, "NVIC_ICPR0 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ICPR1) == 4, "NVIC_ICPR1 32 bit olmalı");
_Static_assert(sizeof(union NVIC_ICPR2) == 4, "NVIC_ICPR2 32 bit olmalı");
_Static_assert(sizeof(union NVIC_IABR0) == 4, "NVIC_IABR0 32 bit olmalı");
_Static_assert(sizeof(union NVIC_IABR1) == 4, "NVIC_IABR1 32 bit olmalı");
_Static_assert(sizeof(union NVIC_IABR2) == 4, "NVIC_IABR2 32 bit olmalı");
_Static_assert(sizeof(union NVIC_IP) == 1, "NVIC_IP 8 bit olmalı");
_Static_assert(sizeof(union NVIC_STIR) == 4, "NVIC_STIR 32 bit olmalı");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ISER0) == 0x000, "NVIC.ISER0 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ISER1) == 0x004, "NVIC.ISER1 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ISER2) == 0x008, "NVIC.ISER2 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ICER0) == 0x080, "NVIC.ICER0 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ICER1) == 0x084, "NVIC.ICER1 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ICER2) == 0x088, "NVIC.ICER2 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ISPR0) == 0x100, "NVIC.ISPR0 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ISPR1) == 0x104, "NVIC.ISPR1 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ISPR2) == 0x108, "NVIC.ISPR2 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ICPR0) == 0x180, "NVIC.ICPR0 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ICPR1) == 0x184, "NVIC.ICPR1 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, ICPR2) == 0x188, "NVIC.ICPR2 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, IABR0) == 0x200, "NVIC.IABR0 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, IABR1) == 0x204, "NVIC.IABR1 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, IABR2) == 0x208, "NVIC.IABR2 ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, IP) == 0x300, "NVIC.IP ofseti");
_Static_assert(offsetof(struct NVIC_REGISTERLARI, STIR) == 0xE00, "NVIC.STIR ofseti");
_Static_assert(sizeof(struct NVIC_REGISTERLARI) == 0xE04, "NVIC register bloğunun boyu");

#endif /* STM32F427_NVIC_H */
