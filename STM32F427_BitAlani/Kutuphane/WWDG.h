/**
 * @file  WWDG.h
 * @brief STM32F427 — WWDG (pencereli bekçi köpeği zamanlayıcısı) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB1ENR.BIT.WWDGEN = 1;          // WWDG saatini aç
 *   WWDG->CFR.BIT.WDGTB = 3;              // PCLK1 / 4096 / 8
 *   WWDG->CFR.BIT.W = 0x50;               // pencerenin üst sınırı
 *   WWDG->CR.REG = 0x80 | 0x7F;           // WDGA = 1, T = 0x7F: başlat
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_WWDG_H
#define STM32F427_WWDG_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * WWDG (pencereli bekçi köpeği zamanlayıcısı)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR — WWDG Control register (adres ofseti: 0x00)
 * T6 biti 0'a düşerse sistem sıfırlanır; T alanına her zaman 0x40..0x7F arası değer yazın.
 * -------------------------------------------------------------------------------------------- */
struct WWDG_CR_BIT_DUZEYI {
    uint32_t T    :  7;  /* bit 6..0    T[6:0] bits (7-Bit counter (MSB to LSB)) */
    uint32_t WDGA :  1;  /* bit 7       Activation bit */
    uint32_t      : 24;  /* bit 31..8   ayrılmış */
};

union WWDG_CR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct WWDG_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CFR — WWDG Configuration register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct WWDG_CFR_BIT_DUZEYI {
    uint32_t W     :  7;  /* bit 6..0    W[6:0] bits (7-bit window value) */
    uint32_t WDGTB :  2;  /* bit 8..7    WDGTB[1:0] bits (Timer Base) */
    uint32_t EWI   :  1;  /* bit 9       Early Wakeup Interrupt */
    uint32_t       : 22;  /* bit 31..10  ayrılmış */
};

union WWDG_CFR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct WWDG_CFR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR — WWDG Status register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct WWDG_SR_BIT_DUZEYI {
    uint32_t EWIF :  1;  /* bit 0       Early Wakeup Interrupt Flag */
    uint32_t      : 31;  /* bit 31..1   ayrılmış */
};

union WWDG_SR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct WWDG_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* WWDG register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct WWDG_REGISTERLARI {
    volatile union WWDG_CR  CR;  /* 0x000: WWDG Control register */
    volatile union WWDG_CFR CFR; /* 0x004: WWDG Configuration register */
    volatile union WWDG_SR  SR;  /* 0x008: WWDG Status register */
};

/* WWDG çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define WWDG ((struct WWDG_REGISTERLARI *) 0x40002C00UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union WWDG_CR) == 4, "WWDG_CR 32 bit olmalı");
_Static_assert(sizeof(union WWDG_CFR) == 4, "WWDG_CFR 32 bit olmalı");
_Static_assert(sizeof(union WWDG_SR) == 4, "WWDG_SR 32 bit olmalı");
_Static_assert(offsetof(struct WWDG_REGISTERLARI, CR) == 0x000, "WWDG.CR ofseti");
_Static_assert(offsetof(struct WWDG_REGISTERLARI, CFR) == 0x004, "WWDG.CFR ofseti");
_Static_assert(offsetof(struct WWDG_REGISTERLARI, SR) == 0x008, "WWDG.SR ofseti");
_Static_assert(sizeof(struct WWDG_REGISTERLARI) == 0x00C, "WWDG register bloğunun boyu");

#endif /* STM32F427_WWDG_H */
