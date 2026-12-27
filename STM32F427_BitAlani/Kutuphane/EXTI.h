/**
 * @file  EXTI.h
 * @brief STM32F427 — EXTI (harici kesme/olay denetleyicisi) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   EXTI->IMR.BIT.MR0 = 1;                // EXTI0 hattının kesmesi açık
 *   EXTI->RTSR.BIT.TR0 = 1;               // yükselen kenarda tetiklensin
 *   if (EXTI->PR.BIT.PR0) {               // hat 0 bekliyor mu?
 *       EXTI->PR.REG = (1u << 0);         // yalnızca hat 0'ı sil (1 yazarak)
 *   }
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_EXTI_H
#define STM32F427_EXTI_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * EXTI (harici kesme/olay denetleyicisi)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * IMR — EXTI Interrupt mask register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct EXTI_IMR_BIT_DUZEYI {
    uint32_t MR0  :  1;  /* bit 0       Interrupt Mask on line 0 */
    uint32_t MR1  :  1;  /* bit 1       Interrupt Mask on line 1 */
    uint32_t MR2  :  1;  /* bit 2       Interrupt Mask on line 2 */
    uint32_t MR3  :  1;  /* bit 3       Interrupt Mask on line 3 */
    uint32_t MR4  :  1;  /* bit 4       Interrupt Mask on line 4 */
    uint32_t MR5  :  1;  /* bit 5       Interrupt Mask on line 5 */
    uint32_t MR6  :  1;  /* bit 6       Interrupt Mask on line 6 */
    uint32_t MR7  :  1;  /* bit 7       Interrupt Mask on line 7 */
    uint32_t MR8  :  1;  /* bit 8       Interrupt Mask on line 8 */
    uint32_t MR9  :  1;  /* bit 9       Interrupt Mask on line 9 */
    uint32_t MR10 :  1;  /* bit 10      Interrupt Mask on line 10 */
    uint32_t MR11 :  1;  /* bit 11      Interrupt Mask on line 11 */
    uint32_t MR12 :  1;  /* bit 12      Interrupt Mask on line 12 */
    uint32_t MR13 :  1;  /* bit 13      Interrupt Mask on line 13 */
    uint32_t MR14 :  1;  /* bit 14      Interrupt Mask on line 14 */
    uint32_t MR15 :  1;  /* bit 15      Interrupt Mask on line 15 */
    uint32_t MR16 :  1;  /* bit 16      Interrupt Mask on line 16 */
    uint32_t MR17 :  1;  /* bit 17      Interrupt Mask on line 17 */
    uint32_t MR18 :  1;  /* bit 18      Interrupt Mask on line 18 */
    uint32_t MR19 :  1;  /* bit 19      Interrupt Mask on line 19 */
    uint32_t MR20 :  1;  /* bit 20      Interrupt Mask on line 20 */
    uint32_t MR21 :  1;  /* bit 21      Interrupt Mask on line 21 */
    uint32_t MR22 :  1;  /* bit 22      Interrupt Mask on line 22 */
    uint32_t      :  9;  /* bit 31..23  ayrılmış */
};

union EXTI_IMR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct EXTI_IMR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * EMR — EXTI Event mask register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct EXTI_EMR_BIT_DUZEYI {
    uint32_t MR0  :  1;  /* bit 0       Event Mask on line 0 */
    uint32_t MR1  :  1;  /* bit 1       Event Mask on line 1 */
    uint32_t MR2  :  1;  /* bit 2       Event Mask on line 2 */
    uint32_t MR3  :  1;  /* bit 3       Event Mask on line 3 */
    uint32_t MR4  :  1;  /* bit 4       Event Mask on line 4 */
    uint32_t MR5  :  1;  /* bit 5       Event Mask on line 5 */
    uint32_t MR6  :  1;  /* bit 6       Event Mask on line 6 */
    uint32_t MR7  :  1;  /* bit 7       Event Mask on line 7 */
    uint32_t MR8  :  1;  /* bit 8       Event Mask on line 8 */
    uint32_t MR9  :  1;  /* bit 9       Event Mask on line 9 */
    uint32_t MR10 :  1;  /* bit 10      Event Mask on line 10 */
    uint32_t MR11 :  1;  /* bit 11      Event Mask on line 11 */
    uint32_t MR12 :  1;  /* bit 12      Event Mask on line 12 */
    uint32_t MR13 :  1;  /* bit 13      Event Mask on line 13 */
    uint32_t MR14 :  1;  /* bit 14      Event Mask on line 14 */
    uint32_t MR15 :  1;  /* bit 15      Event Mask on line 15 */
    uint32_t MR16 :  1;  /* bit 16      Event Mask on line 16 */
    uint32_t MR17 :  1;  /* bit 17      Event Mask on line 17 */
    uint32_t MR18 :  1;  /* bit 18      Event Mask on line 18 */
    uint32_t MR19 :  1;  /* bit 19      Event Mask on line 19 */
    uint32_t MR20 :  1;  /* bit 20      Event Mask on line 20 */
    uint32_t MR21 :  1;  /* bit 21      Event Mask on line 21 */
    uint32_t MR22 :  1;  /* bit 22      Event Mask on line 22 */
    uint32_t      :  9;  /* bit 31..23  ayrılmış */
};

union EXTI_EMR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct EXTI_EMR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * RTSR — EXTI Rising trigger selection register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct EXTI_RTSR_BIT_DUZEYI {
    uint32_t TR0  :  1;  /* bit 0       Rising trigger event configuration bit of line 0 */
    uint32_t TR1  :  1;  /* bit 1       Rising trigger event configuration bit of line 1 */
    uint32_t TR2  :  1;  /* bit 2       Rising trigger event configuration bit of line 2 */
    uint32_t TR3  :  1;  /* bit 3       Rising trigger event configuration bit of line 3 */
    uint32_t TR4  :  1;  /* bit 4       Rising trigger event configuration bit of line 4 */
    uint32_t TR5  :  1;  /* bit 5       Rising trigger event configuration bit of line 5 */
    uint32_t TR6  :  1;  /* bit 6       Rising trigger event configuration bit of line 6 */
    uint32_t TR7  :  1;  /* bit 7       Rising trigger event configuration bit of line 7 */
    uint32_t TR8  :  1;  /* bit 8       Rising trigger event configuration bit of line 8 */
    uint32_t TR9  :  1;  /* bit 9       Rising trigger event configuration bit of line 9 */
    uint32_t TR10 :  1;  /* bit 10      Rising trigger event configuration bit of line 10 */
    uint32_t TR11 :  1;  /* bit 11      Rising trigger event configuration bit of line 11 */
    uint32_t TR12 :  1;  /* bit 12      Rising trigger event configuration bit of line 12 */
    uint32_t TR13 :  1;  /* bit 13      Rising trigger event configuration bit of line 13 */
    uint32_t TR14 :  1;  /* bit 14      Rising trigger event configuration bit of line 14 */
    uint32_t TR15 :  1;  /* bit 15      Rising trigger event configuration bit of line 15 */
    uint32_t TR16 :  1;  /* bit 16      Rising trigger event configuration bit of line 16 */
    uint32_t TR17 :  1;  /* bit 17      Rising trigger event configuration bit of line 17 */
    uint32_t TR18 :  1;  /* bit 18      Rising trigger event configuration bit of line 18 */
    uint32_t TR19 :  1;  /* bit 19      Rising trigger event configuration bit of line 19 */
    uint32_t TR20 :  1;  /* bit 20      Rising trigger event configuration bit of line 20 */
    uint32_t TR21 :  1;  /* bit 21      Rising trigger event configuration bit of line 21 */
    uint32_t TR22 :  1;  /* bit 22      Rising trigger event configuration bit of line 22 */
    uint32_t      :  9;  /* bit 31..23  ayrılmış */
};

union EXTI_RTSR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct EXTI_RTSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * FTSR — EXTI Falling trigger selection register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct EXTI_FTSR_BIT_DUZEYI {
    uint32_t TR0  :  1;  /* bit 0       Falling trigger event configuration bit of line 0 */
    uint32_t TR1  :  1;  /* bit 1       Falling trigger event configuration bit of line 1 */
    uint32_t TR2  :  1;  /* bit 2       Falling trigger event configuration bit of line 2 */
    uint32_t TR3  :  1;  /* bit 3       Falling trigger event configuration bit of line 3 */
    uint32_t TR4  :  1;  /* bit 4       Falling trigger event configuration bit of line 4 */
    uint32_t TR5  :  1;  /* bit 5       Falling trigger event configuration bit of line 5 */
    uint32_t TR6  :  1;  /* bit 6       Falling trigger event configuration bit of line 6 */
    uint32_t TR7  :  1;  /* bit 7       Falling trigger event configuration bit of line 7 */
    uint32_t TR8  :  1;  /* bit 8       Falling trigger event configuration bit of line 8 */
    uint32_t TR9  :  1;  /* bit 9       Falling trigger event configuration bit of line 9 */
    uint32_t TR10 :  1;  /* bit 10      Falling trigger event configuration bit of line 10 */
    uint32_t TR11 :  1;  /* bit 11      Falling trigger event configuration bit of line 11 */
    uint32_t TR12 :  1;  /* bit 12      Falling trigger event configuration bit of line 12 */
    uint32_t TR13 :  1;  /* bit 13      Falling trigger event configuration bit of line 13 */
    uint32_t TR14 :  1;  /* bit 14      Falling trigger event configuration bit of line 14 */
    uint32_t TR15 :  1;  /* bit 15      Falling trigger event configuration bit of line 15 */
    uint32_t TR16 :  1;  /* bit 16      Falling trigger event configuration bit of line 16 */
    uint32_t TR17 :  1;  /* bit 17      Falling trigger event configuration bit of line 17 */
    uint32_t TR18 :  1;  /* bit 18      Falling trigger event configuration bit of line 18 */
    uint32_t TR19 :  1;  /* bit 19      Falling trigger event configuration bit of line 19 */
    uint32_t TR20 :  1;  /* bit 20      Falling trigger event configuration bit of line 20 */
    uint32_t TR21 :  1;  /* bit 21      Falling trigger event configuration bit of line 21 */
    uint32_t TR22 :  1;  /* bit 22      Falling trigger event configuration bit of line 22 */
    uint32_t      :  9;  /* bit 31..23  ayrılmış */
};

union EXTI_FTSR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct EXTI_FTSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SWIER — EXTI Software interrupt event register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct EXTI_SWIER_BIT_DUZEYI {
    uint32_t SWIER0  :  1;  /* bit 0       Software Interrupt on line 0 */
    uint32_t SWIER1  :  1;  /* bit 1       Software Interrupt on line 1 */
    uint32_t SWIER2  :  1;  /* bit 2       Software Interrupt on line 2 */
    uint32_t SWIER3  :  1;  /* bit 3       Software Interrupt on line 3 */
    uint32_t SWIER4  :  1;  /* bit 4       Software Interrupt on line 4 */
    uint32_t SWIER5  :  1;  /* bit 5       Software Interrupt on line 5 */
    uint32_t SWIER6  :  1;  /* bit 6       Software Interrupt on line 6 */
    uint32_t SWIER7  :  1;  /* bit 7       Software Interrupt on line 7 */
    uint32_t SWIER8  :  1;  /* bit 8       Software Interrupt on line 8 */
    uint32_t SWIER9  :  1;  /* bit 9       Software Interrupt on line 9 */
    uint32_t SWIER10 :  1;  /* bit 10      Software Interrupt on line 10 */
    uint32_t SWIER11 :  1;  /* bit 11      Software Interrupt on line 11 */
    uint32_t SWIER12 :  1;  /* bit 12      Software Interrupt on line 12 */
    uint32_t SWIER13 :  1;  /* bit 13      Software Interrupt on line 13 */
    uint32_t SWIER14 :  1;  /* bit 14      Software Interrupt on line 14 */
    uint32_t SWIER15 :  1;  /* bit 15      Software Interrupt on line 15 */
    uint32_t SWIER16 :  1;  /* bit 16      Software Interrupt on line 16 */
    uint32_t SWIER17 :  1;  /* bit 17      Software Interrupt on line 17 */
    uint32_t SWIER18 :  1;  /* bit 18      Software Interrupt on line 18 */
    uint32_t SWIER19 :  1;  /* bit 19      Software Interrupt on line 19 */
    uint32_t SWIER20 :  1;  /* bit 20      Software Interrupt on line 20 */
    uint32_t SWIER21 :  1;  /* bit 21      Software Interrupt on line 21 */
    uint32_t SWIER22 :  1;  /* bit 22      Software Interrupt on line 22 */
    uint32_t         :  9;  /* bit 31..23  ayrılmış */
};

union EXTI_SWIER {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct EXTI_SWIER_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PR — EXTI Pending register (adres ofseti: 0x14)
 * Bekleyen bit 1 yazılarak silinir (rc_w1). BIT ile yazma oku-değiştir-yaz yapar ve o an bekleyen
 * BÜTÜN bitleri 1 olarak geri yazar, yani hepsini siler. Tek hattı silmek için: EXTI->PR.REG = (1u << n);
 * -------------------------------------------------------------------------------------------- */
struct EXTI_PR_BIT_DUZEYI {
    uint32_t PR0  :  1;  /* bit 0       Pending bit for line 0 */
    uint32_t PR1  :  1;  /* bit 1       Pending bit for line 1 */
    uint32_t PR2  :  1;  /* bit 2       Pending bit for line 2 */
    uint32_t PR3  :  1;  /* bit 3       Pending bit for line 3 */
    uint32_t PR4  :  1;  /* bit 4       Pending bit for line 4 */
    uint32_t PR5  :  1;  /* bit 5       Pending bit for line 5 */
    uint32_t PR6  :  1;  /* bit 6       Pending bit for line 6 */
    uint32_t PR7  :  1;  /* bit 7       Pending bit for line 7 */
    uint32_t PR8  :  1;  /* bit 8       Pending bit for line 8 */
    uint32_t PR9  :  1;  /* bit 9       Pending bit for line 9 */
    uint32_t PR10 :  1;  /* bit 10      Pending bit for line 10 */
    uint32_t PR11 :  1;  /* bit 11      Pending bit for line 11 */
    uint32_t PR12 :  1;  /* bit 12      Pending bit for line 12 */
    uint32_t PR13 :  1;  /* bit 13      Pending bit for line 13 */
    uint32_t PR14 :  1;  /* bit 14      Pending bit for line 14 */
    uint32_t PR15 :  1;  /* bit 15      Pending bit for line 15 */
    uint32_t PR16 :  1;  /* bit 16      Pending bit for line 16 */
    uint32_t PR17 :  1;  /* bit 17      Pending bit for line 17 */
    uint32_t PR18 :  1;  /* bit 18      Pending bit for line 18 */
    uint32_t PR19 :  1;  /* bit 19      Pending bit for line 19 */
    uint32_t PR20 :  1;  /* bit 20      Pending bit for line 20 */
    uint32_t PR21 :  1;  /* bit 21      Pending bit for line 21 */
    uint32_t PR22 :  1;  /* bit 22      Pending bit for line 22 */
    uint32_t      :  9;  /* bit 31..23  ayrılmış */
};

union EXTI_PR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct EXTI_PR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* EXTI register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct EXTI_REGISTERLARI {
    volatile union EXTI_IMR   IMR;   /* 0x000: EXTI Interrupt mask register */
    volatile union EXTI_EMR   EMR;   /* 0x004: EXTI Event mask register */
    volatile union EXTI_RTSR  RTSR;  /* 0x008: EXTI Rising trigger selection register */
    volatile union EXTI_FTSR  FTSR;  /* 0x00C: EXTI Falling trigger selection register */
    volatile union EXTI_SWIER SWIER; /* 0x010: EXTI Software interrupt event register */
    volatile union EXTI_PR    PR;    /* 0x014: EXTI Pending register */
};

/* EXTI çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define EXTI ((struct EXTI_REGISTERLARI *) 0x40013C00UL)  /* APB2 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union EXTI_IMR) == 4, "EXTI_IMR 32 bit olmalı");
_Static_assert(sizeof(union EXTI_EMR) == 4, "EXTI_EMR 32 bit olmalı");
_Static_assert(sizeof(union EXTI_RTSR) == 4, "EXTI_RTSR 32 bit olmalı");
_Static_assert(sizeof(union EXTI_FTSR) == 4, "EXTI_FTSR 32 bit olmalı");
_Static_assert(sizeof(union EXTI_SWIER) == 4, "EXTI_SWIER 32 bit olmalı");
_Static_assert(sizeof(union EXTI_PR) == 4, "EXTI_PR 32 bit olmalı");
_Static_assert(offsetof(struct EXTI_REGISTERLARI, IMR) == 0x000, "EXTI.IMR ofseti");
_Static_assert(offsetof(struct EXTI_REGISTERLARI, EMR) == 0x004, "EXTI.EMR ofseti");
_Static_assert(offsetof(struct EXTI_REGISTERLARI, RTSR) == 0x008, "EXTI.RTSR ofseti");
_Static_assert(offsetof(struct EXTI_REGISTERLARI, FTSR) == 0x00C, "EXTI.FTSR ofseti");
_Static_assert(offsetof(struct EXTI_REGISTERLARI, SWIER) == 0x010, "EXTI.SWIER ofseti");
_Static_assert(offsetof(struct EXTI_REGISTERLARI, PR) == 0x014, "EXTI.PR ofseti");
_Static_assert(sizeof(struct EXTI_REGISTERLARI) == 0x018, "EXTI register bloğunun boyu");

#endif /* STM32F427_EXTI_H */
