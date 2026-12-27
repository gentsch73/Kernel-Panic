/**
 * @file  SYSCFG.h
 * @brief STM32F427 — SYSCFG (sistem yapılandırma: EXTI hat seçimi, bellek eşleme) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB2ENR.BIT.SYSCFGEN = 1;        // SYSCFG saatini aç
 *   SYSCFG->EXTICR1.BIT.EXTI0 = 0;        // EXTI0 hattı PA0'dan (0 = A portu)
 *   SYSCFG->EXTICR4.BIT.EXTI13 = 2;       // EXTI13 hattı PC13'ten (2 = C portu)
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_SYSCFG_H
#define STM32F427_SYSCFG_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * SYSCFG (sistem yapılandırma: EXTI hat seçimi, bellek eşleme)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * MEMRMP — SYSCFG memory remap register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_MEMRMP_BIT_DUZEYI {
    uint32_t MEM_MODE :  3;  /* bit 2..0    SYSCFG_Memory Remap Config */
    uint32_t          :  5;  /* bit 7..3    ayrılmış */
    uint32_t UFB_MODE :  1;  /* bit 8       User Flash Bank mode */
    uint32_t          :  1;  /* bit 9       ayrılmış */
    uint32_t SWP_FMC  :  2;  /* bit 11..10  FMC memory mapping swap */
    uint32_t          : 20;  /* bit 31..12  ayrılmış */
};

union SYSCFG_MEMRMP {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_MEMRMP_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PMC — SYSCFG peripheral mode configuration register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_PMC_BIT_DUZEYI {
    uint32_t              : 16;  /* bit 15..0   ayrılmış */
    uint32_t ADC1DC2      :  1;  /* bit 16      Refer to AN4073 on how to use this bit */
    uint32_t ADC2DC2      :  1;  /* bit 17      Refer to AN4073 on how to use this bit */
    uint32_t ADC3DC2      :  1;  /* bit 18      Refer to AN4073 on how to use this bit */
    uint32_t              :  4;  /* bit 22..19  ayrılmış */
    uint32_t MII_RMII_SEL :  1;  /* bit 23      Ethernet PHY interface selection */
    uint32_t              :  8;  /* bit 31..24  ayrılmış */
};

union SYSCFG_PMC {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_PMC_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * EXTICR1 — SYSCFG external interrupt configuration register 1 (EXTI0..EXTI3) (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_EXTICR1_BIT_DUZEYI {
    uint32_t EXTI0 :  4;  /* bit 3..0    EXTI 0 configuration */
    uint32_t EXTI1 :  4;  /* bit 7..4    EXTI 1 configuration */
    uint32_t EXTI2 :  4;  /* bit 11..8   EXTI 2 configuration */
    uint32_t EXTI3 :  4;  /* bit 15..12  EXTI 3 configuration */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union SYSCFG_EXTICR1 {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_EXTICR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * EXTICR2 — SYSCFG external interrupt configuration register 2 (EXTI4..EXTI7) (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_EXTICR2_BIT_DUZEYI {
    uint32_t EXTI4 :  4;  /* bit 3..0    EXTI 4 configuration */
    uint32_t EXTI5 :  4;  /* bit 7..4    EXTI 5 configuration */
    uint32_t EXTI6 :  4;  /* bit 11..8   EXTI 6 configuration */
    uint32_t EXTI7 :  4;  /* bit 15..12  EXTI 7 configuration */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union SYSCFG_EXTICR2 {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_EXTICR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * EXTICR3 — SYSCFG external interrupt configuration register 3 (EXTI8..EXTI11) (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_EXTICR3_BIT_DUZEYI {
    uint32_t EXTI8  :  4;  /* bit 3..0    EXTI 8 configuration */
    uint32_t EXTI9  :  4;  /* bit 7..4    EXTI 9 configuration */
    uint32_t EXTI10 :  4;  /* bit 11..8   EXTI 10 configuration */
    uint32_t EXTI11 :  4;  /* bit 15..12  EXTI 11 configuration */
    uint32_t        : 16;  /* bit 31..16  ayrılmış */
};

union SYSCFG_EXTICR3 {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_EXTICR3_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * EXTICR4 — SYSCFG external interrupt configuration register 4 (EXTI12..EXTI15) (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_EXTICR4_BIT_DUZEYI {
    uint32_t EXTI12 :  4;  /* bit 3..0    EXTI 12 configuration */
    uint32_t EXTI13 :  4;  /* bit 7..4    EXTI 13 configuration */
    uint32_t EXTI14 :  4;  /* bit 11..8   EXTI 14 configuration */
    uint32_t EXTI15 :  4;  /* bit 15..12  EXTI 15 configuration */
    uint32_t        : 16;  /* bit 31..16  ayrılmış */
};

union SYSCFG_EXTICR4 {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_EXTICR4_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CMPCR — SYSCFG Compensation cell control register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct SYSCFG_CMPCR_BIT_DUZEYI {
    uint32_t CMP_PD :  1;  /* bit 0       Compensation cell ready flag */
    uint32_t        :  7;  /* bit 7..1    ayrılmış */
    uint32_t READY  :  1;  /* bit 8       Compensation cell power-down */
    uint32_t        : 23;  /* bit 31..9   ayrılmış */
};

union SYSCFG_CMPCR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct SYSCFG_CMPCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* SYSCFG register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct SYSCFG_REGISTERLARI {
    volatile union SYSCFG_MEMRMP  MEMRMP;      /* 0x000: SYSCFG memory remap register */
    volatile union SYSCFG_PMC     PMC;         /* 0x004: SYSCFG peripheral mode configuration register */
    volatile union SYSCFG_EXTICR1 EXTICR1;     /* 0x008: SYSCFG external interrupt configuration register 1 (EXTI0..EXTI3) */
    volatile union SYSCFG_EXTICR2 EXTICR2;     /* 0x00C: SYSCFG external interrupt configuration register 2 (EXTI4..EXTI7) */
    volatile union SYSCFG_EXTICR3 EXTICR3;     /* 0x010: SYSCFG external interrupt configuration register 3 (EXTI8..EXTI11) */
    volatile union SYSCFG_EXTICR4 EXTICR4;     /* 0x014: SYSCFG external interrupt configuration register 4 (EXTI12..EXTI15) */
    uint32_t                      RESERVED[2]; /* 0x018: ayrılmış — Reserved, 0x18-0x1C */
    volatile union SYSCFG_CMPCR   CMPCR;       /* 0x020: SYSCFG Compensation cell control register */
};

/* SYSCFG çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define SYSCFG ((struct SYSCFG_REGISTERLARI *) 0x40013800UL)  /* APB2 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union SYSCFG_MEMRMP) == 4, "SYSCFG_MEMRMP 32 bit olmalı");
_Static_assert(sizeof(union SYSCFG_PMC) == 4, "SYSCFG_PMC 32 bit olmalı");
_Static_assert(sizeof(union SYSCFG_EXTICR1) == 4, "SYSCFG_EXTICR1 32 bit olmalı");
_Static_assert(sizeof(union SYSCFG_EXTICR2) == 4, "SYSCFG_EXTICR2 32 bit olmalı");
_Static_assert(sizeof(union SYSCFG_EXTICR3) == 4, "SYSCFG_EXTICR3 32 bit olmalı");
_Static_assert(sizeof(union SYSCFG_EXTICR4) == 4, "SYSCFG_EXTICR4 32 bit olmalı");
_Static_assert(sizeof(union SYSCFG_CMPCR) == 4, "SYSCFG_CMPCR 32 bit olmalı");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, MEMRMP) == 0x000, "SYSCFG.MEMRMP ofseti");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, PMC) == 0x004, "SYSCFG.PMC ofseti");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, EXTICR1) == 0x008, "SYSCFG.EXTICR1 ofseti");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, EXTICR2) == 0x00C, "SYSCFG.EXTICR2 ofseti");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, EXTICR3) == 0x010, "SYSCFG.EXTICR3 ofseti");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, EXTICR4) == 0x014, "SYSCFG.EXTICR4 ofseti");
_Static_assert(offsetof(struct SYSCFG_REGISTERLARI, CMPCR) == 0x020, "SYSCFG.CMPCR ofseti");
_Static_assert(sizeof(struct SYSCFG_REGISTERLARI) == 0x024, "SYSCFG register bloğunun boyu");

#endif /* STM32F427_SYSCFG_H */
