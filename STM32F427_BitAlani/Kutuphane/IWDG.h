/**
 * @file  IWDG.h
 * @brief STM32F427 — IWDG (bağımsız bekçi köpeği zamanlayıcısı) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   IWDG->KR.REG = 0x5555u;               // PR ve RLR yazma korumasını kaldır
 *   IWDG->PR.BIT.PR = 4;                  // LSI / 64
 *   IWDG->RLR.BIT.RL = 500;               // 32 kHz / 64 = 500 Hz -> yaklaşık 1 s
 *   IWDG->KR.REG = 0xCCCCu;               // başlat
 *   IWDG->KR.REG = 0xAAAAu;               // sayacı yenile
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_IWDG_H
#define STM32F427_IWDG_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * IWDG (bağımsız bekçi köpeği zamanlayıcısı)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * KR — IWDG Key register (adres ofseti: 0x00)
 * 0xCCCC başlatır, 0xAAAA sayacı yeniler, 0x5555 PR/RLR yazma korumasını kaldırır.
 * -------------------------------------------------------------------------------------------- */
struct IWDG_KR_BIT_DUZEYI {
    uint32_t KEY : 16;  /* bit 15..0   Key value (write only, read 0000h) */
    uint32_t     : 16;  /* bit 31..16  ayrılmış */
};

union IWDG_KR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct IWDG_KR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PR — IWDG Prescaler register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct IWDG_PR_BIT_DUZEYI {
    uint32_t PR :  3;  /* bit 2..0    PR[2:0] (Prescaler divider) */
    uint32_t    : 29;  /* bit 31..3   ayrılmış */
};

union IWDG_PR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct IWDG_PR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * RLR — IWDG Reload register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct IWDG_RLR_BIT_DUZEYI {
    uint32_t RL : 12;  /* bit 11..0   Watchdog counter reload value */
    uint32_t    : 20;  /* bit 31..12  ayrılmış */
};

union IWDG_RLR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct IWDG_RLR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR — IWDG Status register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct IWDG_SR_BIT_DUZEYI {
    uint32_t PVU :  1;  /* bit 0       Watchdog prescaler value update */
    uint32_t RVU :  1;  /* bit 1       Watchdog counter reload value update */
    uint32_t     : 30;  /* bit 31..2   ayrılmış */
};

union IWDG_SR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct IWDG_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* IWDG register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct IWDG_REGISTERLARI {
    volatile union IWDG_KR  KR;  /* 0x000: IWDG Key register */
    volatile union IWDG_PR  PR;  /* 0x004: IWDG Prescaler register */
    volatile union IWDG_RLR RLR; /* 0x008: IWDG Reload register */
    volatile union IWDG_SR  SR;  /* 0x00C: IWDG Status register */
};

/* IWDG çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define IWDG ((struct IWDG_REGISTERLARI *) 0x40003000UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union IWDG_KR) == 4, "IWDG_KR 32 bit olmalı");
_Static_assert(sizeof(union IWDG_PR) == 4, "IWDG_PR 32 bit olmalı");
_Static_assert(sizeof(union IWDG_RLR) == 4, "IWDG_RLR 32 bit olmalı");
_Static_assert(sizeof(union IWDG_SR) == 4, "IWDG_SR 32 bit olmalı");
_Static_assert(offsetof(struct IWDG_REGISTERLARI, KR) == 0x000, "IWDG.KR ofseti");
_Static_assert(offsetof(struct IWDG_REGISTERLARI, PR) == 0x004, "IWDG.PR ofseti");
_Static_assert(offsetof(struct IWDG_REGISTERLARI, RLR) == 0x008, "IWDG.RLR ofseti");
_Static_assert(offsetof(struct IWDG_REGISTERLARI, SR) == 0x00C, "IWDG.SR ofseti");
_Static_assert(sizeof(struct IWDG_REGISTERLARI) == 0x010, "IWDG register bloğunun boyu");

#endif /* STM32F427_IWDG_H */
