/**
 * @file  SysTick.h
 * @brief STM32F427 — SysTick (Cortex-M4 çekirdeğinin 24 bit sistem zamanlayıcısı) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   SysTick->LOAD.BIT.RELOAD = 16000 - 1; // 16 MHz'te 1 ms
 *   SysTick->VAL.REG = 0;                 // sayacı sıfırla
 *   SysTick->CTRL.BIT.CLKSOURCE = 1;      // işlemci saatiyle say
 *   SysTick->CTRL.BIT.TICKINT = 1;        // her sıfırda kesme
 *   SysTick->CTRL.BIT.ENABLE = 1;         // saymaya başla
 *   while (!SysTick->CTRL.BIT.COUNTFLAG) { }
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_SYSTICK_H
#define STM32F427_SYSTICK_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * SysTick (Cortex-M4 çekirdeğinin 24 bit sistem zamanlayıcısı)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CTRL — Offset: 0x000 (R/W) SysTick Control and Status Register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct SysTick_CTRL_BIT_DUZEYI {
    uint32_t ENABLE    :  1;  /* bit 0       SysTick CTRL: ENABLE Mask */
    uint32_t TICKINT   :  1;  /* bit 1       SysTick CTRL: TICKINT Mask */
    uint32_t CLKSOURCE :  1;  /* bit 2       SysTick CTRL: CLKSOURCE Mask */
    uint32_t           : 13;  /* bit 15..3   ayrılmış */
    uint32_t COUNTFLAG :  1;  /* bit 16      SysTick CTRL: COUNTFLAG Mask */
    uint32_t           : 15;  /* bit 31..17  ayrılmış */
};

union SysTick_CTRL {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct SysTick_CTRL_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * LOAD — Offset: 0x004 (R/W) SysTick Reload Value Register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct SysTick_LOAD_BIT_DUZEYI {
    uint32_t RELOAD : 24;  /* bit 23..0   SysTick LOAD: RELOAD Mask */
    uint32_t        :  8;  /* bit 31..24  ayrılmış */
};

union SysTick_LOAD {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct SysTick_LOAD_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * VAL — Offset: 0x008 (R/W) SysTick Current Value Register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct SysTick_VAL_BIT_DUZEYI {
    uint32_t CURRENT : 24;  /* bit 23..0   SysTick VAL: CURRENT Mask */
    uint32_t         :  8;  /* bit 31..24  ayrılmış */
};

union SysTick_VAL {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct SysTick_VAL_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CALIB — Offset: 0x00C (R/ ) SysTick Calibration Register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct SysTick_CALIB_BIT_DUZEYI {
    uint32_t TENMS : 24;  /* bit 23..0   SysTick CALIB: TENMS Mask */
    uint32_t       :  6;  /* bit 29..24  ayrılmış */
    uint32_t SKEW  :  1;  /* bit 30      SysTick CALIB: SKEW Mask */
    uint32_t NOREF :  1;  /* bit 31      SysTick CALIB: NOREF Mask */
};

union SysTick_CALIB {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct SysTick_CALIB_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* SysTick register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct SysTick_REGISTERLARI {
    volatile union SysTick_CTRL        CTRL;  /* 0x000: Offset: 0x000 (R/W) SysTick Control and Status Register */
    volatile union SysTick_LOAD        LOAD;  /* 0x004: Offset: 0x004 (R/W) SysTick Reload Value Register */
    volatile union SysTick_VAL         VAL;   /* 0x008: Offset: 0x008 (R/W) SysTick Current Value Register */
    volatile const union SysTick_CALIB CALIB; /* 0x00C: Offset: 0x00C (R/ ) SysTick Calibration Register */
};

/* SysTick çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define SysTick ((struct SysTick_REGISTERLARI *) 0xE000E010UL)  /* Cortex-M4 sistem denetim alanı (SCS) */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union SysTick_CTRL) == 4, "SysTick_CTRL 32 bit olmalı");
_Static_assert(sizeof(union SysTick_LOAD) == 4, "SysTick_LOAD 32 bit olmalı");
_Static_assert(sizeof(union SysTick_VAL) == 4, "SysTick_VAL 32 bit olmalı");
_Static_assert(sizeof(union SysTick_CALIB) == 4, "SysTick_CALIB 32 bit olmalı");
_Static_assert(offsetof(struct SysTick_REGISTERLARI, CTRL) == 0x000, "SysTick.CTRL ofseti");
_Static_assert(offsetof(struct SysTick_REGISTERLARI, LOAD) == 0x004, "SysTick.LOAD ofseti");
_Static_assert(offsetof(struct SysTick_REGISTERLARI, VAL) == 0x008, "SysTick.VAL ofseti");
_Static_assert(offsetof(struct SysTick_REGISTERLARI, CALIB) == 0x00C, "SysTick.CALIB ofseti");
_Static_assert(sizeof(struct SysTick_REGISTERLARI) == 0x010, "SysTick register bloğunun boyu");

#endif /* STM32F427_SYSTICK_H */
