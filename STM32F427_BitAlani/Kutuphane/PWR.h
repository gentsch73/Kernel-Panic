/**
 * @file  PWR.h
 * @brief STM32F427 — PWR (güç denetimi) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB1ENR.BIT.PWREN = 1;           // PWR saatini aç
 *   PWR->CR.BIT.VOS = 3;                  // gerilim ölçeği 1 (yüksek hız için)
 *   PWR->CR.BIT.DBP = 1;                  // RTC ve yedek alanına yazma izni
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_PWR_H
#define STM32F427_PWR_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * PWR (güç denetimi)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR — PWR power control register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct PWR_CR_BIT_DUZEYI {
    uint32_t LPDS   :  1;  /* bit 0       Low-Power Deepsleep */
    uint32_t PDDS   :  1;  /* bit 1       Power Down Deepsleep */
    uint32_t CWUF   :  1;  /* bit 2       Clear Wakeup Flag */
    uint32_t CSBF   :  1;  /* bit 3       Clear Standby Flag */
    uint32_t PVDE   :  1;  /* bit 4       Power Voltage Detector Enable */
    uint32_t PLS    :  3;  /* bit 7..5    PLS[2:0] bits (PVD Level Selection) */
    uint32_t DBP    :  1;  /* bit 8       Disable Backup Domain write protection */
    uint32_t FPDS   :  1;  /* bit 9       Flash power down in Stop mode */
    uint32_t LPLVDS :  1;  /* bit 10      Low-Power Regulator Low Voltage Scaling in Stop mode */
    uint32_t MRLVDS :  1;  /* bit 11      Main regulator Low Voltage Scaling in Stop mode */
    uint32_t        :  1;  /* bit 12      ayrılmış */
    uint32_t ADCDC1 :  1;  /* bit 13      Refer to AN4073 on how to use this bit */
    uint32_t VOS    :  2;  /* bit 15..14  VOS[1:0] bits (Regulator voltage scaling output selection) */
    uint32_t ODEN   :  1;  /* bit 16      Over Drive enable */
    uint32_t ODSWEN :  1;  /* bit 17      Over Drive switch enabled */
    uint32_t UDEN   :  2;  /* bit 19..18  Under Drive enable in stop mode */
    uint32_t        : 12;  /* bit 31..20  ayrılmış */
};

union PWR_CR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct PWR_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CSR — PWR power control/status register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct PWR_CSR_BIT_DUZEYI {
    uint32_t WUF     :  1;  /* bit 0       Wakeup Flag */
    uint32_t SBF     :  1;  /* bit 1       Standby Flag */
    uint32_t PVDO    :  1;  /* bit 2       PVD Output */
    uint32_t BRR     :  1;  /* bit 3       Backup regulator ready */
    uint32_t         :  4;  /* bit 7..4    ayrılmış */
    uint32_t EWUP    :  1;  /* bit 8       Enable WKUP pin */
    uint32_t BRE     :  1;  /* bit 9       Backup regulator enable */
    uint32_t         :  4;  /* bit 13..10  ayrılmış */
    uint32_t VOSRDY  :  1;  /* bit 14      Regulator voltage scaling output selection ready */
    uint32_t         :  1;  /* bit 15      ayrılmış */
    uint32_t ODRDY   :  1;  /* bit 16      Over Drive generator ready */
    uint32_t ODSWRDY :  1;  /* bit 17      Over Drive Switch ready */
    uint32_t UDRDY   :  2;  /* bit 19..18  Under Drive ready */
    uint32_t         : 12;  /* bit 31..20  ayrılmış */
};

union PWR_CSR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct PWR_CSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* PWR register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct PWR_REGISTERLARI {
    volatile union PWR_CR  CR;  /* 0x000: PWR power control register */
    volatile union PWR_CSR CSR; /* 0x004: PWR power control/status register */
};

/* PWR çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define PWR ((struct PWR_REGISTERLARI *) 0x40007000UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union PWR_CR) == 4, "PWR_CR 32 bit olmalı");
_Static_assert(sizeof(union PWR_CSR) == 4, "PWR_CSR 32 bit olmalı");
_Static_assert(offsetof(struct PWR_REGISTERLARI, CR) == 0x000, "PWR.CR ofseti");
_Static_assert(offsetof(struct PWR_REGISTERLARI, CSR) == 0x004, "PWR.CSR ofseti");
_Static_assert(sizeof(struct PWR_REGISTERLARI) == 0x008, "PWR register bloğunun boyu");

#endif /* STM32F427_PWR_H */
