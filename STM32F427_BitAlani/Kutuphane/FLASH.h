/**
 * @file  FLASH.h
 * @brief STM32F427 — Flash bellek arayüzü (bekleme durumu, kilit, programlama) için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   FLASH->ACR.BIT.LATENCY = 5;           // 168 MHz ve 3,3 V için 5 bekleme durumu
 *   FLASH->ACR.BIT.PRFTEN = 1;            // ön getirme
 *   FLASH->ACR.BIT.ICEN = 1;              // komut önbelleği
 *   FLASH->ACR.BIT.DCEN = 1;              // veri önbelleği
 *   if (FLASH->CR.BIT.LOCK) {             // FLASH_CR kilidini aç
 *       FLASH->KEYR.REG = 0x45670123u;
 *       FLASH->KEYR.REG = 0xCDEF89ABu;
 *   }
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_FLASH_H
#define STM32F427_FLASH_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * Flash bellek arayüzü (bekleme durumu, kilit, programlama)
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * ACR — FLASH access control register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct FLASH_ACR_BIT_DUZEYI {
    uint32_t LATENCY :  4;  /* bit 3..0    okuma bekleme durumu sayısı (ör. 168 MHz, 3,3 V için 5) */
    uint32_t         :  4;  /* bit 7..4    ayrılmış */
    uint32_t PRFTEN  :  1;  /* bit 8       ön getirme (prefetch) açık */
    uint32_t ICEN    :  1;  /* bit 9       komut önbelleği açık */
    uint32_t DCEN    :  1;  /* bit 10      veri önbelleği açık */
    uint32_t ICRST   :  1;  /* bit 11      komut önbelleğini sıfırlar (önbellek kapalıyken) */
    uint32_t DCRST   :  1;  /* bit 12      veri önbelleğini sıfırlar (önbellek kapalıyken) */
    uint32_t         : 19;  /* bit 31..13  ayrılmış */
};

union FLASH_ACR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_ACR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * KEYR — FLASH key register (adres ofseti: 0x04)
 * FLASH_CR kilidini açmak için sırayla 0x45670123 ve 0xCDEF89AB yazılır (REG ile).
 * -------------------------------------------------------------------------------------------- */
struct FLASH_KEYR_BIT_DUZEYI {
    uint32_t KEYR : 32;  /* bit 31..0   registerin tamamı tek alan (CMSIS'te bit tanımı yok) */
};

union FLASH_KEYR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_KEYR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OPTKEYR — FLASH option key register (adres ofseti: 0x08)
 * FLASH_OPTCR kilidini açmak için sırayla 0x08192A3B ve 0x4C5D6E7F yazılır (REG ile).
 * -------------------------------------------------------------------------------------------- */
struct FLASH_OPTKEYR_BIT_DUZEYI {
    uint32_t OPTKEYR : 32;  /* bit 31..0   registerin tamamı tek alan (CMSIS'te bit tanımı yok) */
};

union FLASH_OPTKEYR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_OPTKEYR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR — FLASH status register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct FLASH_SR_BIT_DUZEYI {
    uint32_t EOP    :  1;  /* bit 0       işlem bitti bayrağı (1 yazılarak silinir) */
    uint32_t OPERR  :  1;  /* bit 1       işlem hatası */
    uint32_t        :  2;  /* bit 3..2    ayrılmış */
    uint32_t WRPERR :  1;  /* bit 4       yazma koruması hatası */
    uint32_t PGAERR :  1;  /* bit 5       programlama hizalama hatası */
    uint32_t PGPERR :  1;  /* bit 6       programlama boyu (PSIZE) hatası */
    uint32_t PGSERR :  1;  /* bit 7       programlama sırası hatası */
    uint32_t RDERR  :  1;  /* bit 8       okuma koruması (PCROP) hatası */
    uint32_t        :  7;  /* bit 15..9   ayrılmış */
    uint32_t BSY    :  1;  /* bit 16      flash işlemi sürüyor */
    uint32_t        : 15;  /* bit 31..17  ayrılmış */
};

union FLASH_SR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR — FLASH control register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct FLASH_CR_BIT_DUZEYI {
    uint32_t PG    :  1;  /* bit 0       programlama (yazma) modu */
    uint32_t SER   :  1;  /* bit 1       sektör silme */
    uint32_t MER   :  1;  /* bit 2       1. bankın tamamını silme */
    uint32_t SNB   :  5;  /* bit 7..3    silinecek sektörün numarası */
    uint32_t PSIZE :  2;  /* bit 9..8    programlama boyu: 00 8 bit, 01 16 bit, 10 32 bit, 11 64 bit */
    uint32_t       :  5;  /* bit 14..10  ayrılmış */
    uint32_t MER2  :  1;  /* bit 15      2. bankın tamamını silme */
    uint32_t STRT  :  1;  /* bit 16      silmeyi başlatır */
    uint32_t       :  7;  /* bit 23..17  ayrılmış */
    uint32_t EOPIE :  1;  /* bit 24      işlem bitti kesmesini açar */
    uint32_t ERRIE :  1;  /* bit 25      hata kesmesini açar */
    uint32_t       :  5;  /* bit 30..26  ayrılmış */
    uint32_t LOCK  :  1;  /* bit 31      1: FLASH_CR kilitli (KEYR'e anahtar yazılarak açılır) */
};

union FLASH_CR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OPTCR — FLASH option control register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct FLASH_OPTCR_BIT_DUZEYI {
    uint32_t OPTLOCK    :  1;  /* bit 0       1: OPTCR kilitli (OPTKEYR ile açılır) */
    uint32_t OPTSTRT    :  1;  /* bit 1       seçenek baytlarını yazmayı başlatır */
    uint32_t BOR_LEV    :  2;  /* bit 3..2    düşük gerilim sıfırlama (BOR) eşiği */
    uint32_t BFB2       :  1;  /* bit 4       2. banktan açılış */
    uint32_t WDG_SW     :  1;  /* bit 5       0: IWDG donanımla başlar, 1: yazılımla */
    uint32_t nRST_STOP  :  1;  /* bit 6       0: STOP moduna girerken sıfırlama üretilir */
    uint32_t nRST_STDBY :  1;  /* bit 7       0: STANDBY moduna girerken sıfırlama üretilir */
    uint32_t RDP        :  8;  /* bit 15..8   okuma koruması seviyesi (0xAA: seviye 0) */
    uint32_t nWRP       : 12;  /* bit 27..16  sektör 0..11 yazma koruması (0: korumalı) */
    uint32_t            :  2;  /* bit 29..28  ayrılmış */
    uint32_t DB1M       :  1;  /* bit 30      1 MB'lık cihazda çift bank düzeni */
    uint32_t SPRMOD     :  1;  /* bit 31      nWRP bitlerinin anlamı: 0 yazma koruması, 1 PCROP */
};

union FLASH_OPTCR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_OPTCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OPTCR1 — FLASH option control register 1 (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct FLASH_OPTCR1_BIT_DUZEYI {
    uint32_t      : 16;  /* bit 15..0   ayrılmış */
    uint32_t nWRP : 12;  /* bit 27..16  sektör 12..23 yazma koruması (0: korumalı) */
    uint32_t      :  4;  /* bit 31..28  ayrılmış */
};

union FLASH_OPTCR1 {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct FLASH_OPTCR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* FLASH register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct FLASH_REGISTERLARI {
    volatile union FLASH_ACR     ACR;     /* 0x000: FLASH access control register */
    volatile union FLASH_KEYR    KEYR;    /* 0x004: FLASH key register */
    volatile union FLASH_OPTKEYR OPTKEYR; /* 0x008: FLASH option key register */
    volatile union FLASH_SR      SR;      /* 0x00C: FLASH status register */
    volatile union FLASH_CR      CR;      /* 0x010: FLASH control register */
    volatile union FLASH_OPTCR   OPTCR;   /* 0x014: FLASH option control register */
    volatile union FLASH_OPTCR1  OPTCR1;  /* 0x018: FLASH option control register 1 */
};

/* FLASH çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define FLASH ((struct FLASH_REGISTERLARI *) 0x40023C00UL)  /* AHB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union FLASH_ACR) == 4, "FLASH_ACR 32 bit olmalı");
_Static_assert(sizeof(union FLASH_KEYR) == 4, "FLASH_KEYR 32 bit olmalı");
_Static_assert(sizeof(union FLASH_OPTKEYR) == 4, "FLASH_OPTKEYR 32 bit olmalı");
_Static_assert(sizeof(union FLASH_SR) == 4, "FLASH_SR 32 bit olmalı");
_Static_assert(sizeof(union FLASH_CR) == 4, "FLASH_CR 32 bit olmalı");
_Static_assert(sizeof(union FLASH_OPTCR) == 4, "FLASH_OPTCR 32 bit olmalı");
_Static_assert(sizeof(union FLASH_OPTCR1) == 4, "FLASH_OPTCR1 32 bit olmalı");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, ACR) == 0x000, "FLASH.ACR ofseti");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, KEYR) == 0x004, "FLASH.KEYR ofseti");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, OPTKEYR) == 0x008, "FLASH.OPTKEYR ofseti");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, SR) == 0x00C, "FLASH.SR ofseti");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, CR) == 0x010, "FLASH.CR ofseti");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, OPTCR) == 0x014, "FLASH.OPTCR ofseti");
_Static_assert(offsetof(struct FLASH_REGISTERLARI, OPTCR1) == 0x018, "FLASH.OPTCR1 ofseti");
_Static_assert(sizeof(struct FLASH_REGISTERLARI) == 0x01C, "FLASH register bloğunun boyu");

#endif /* STM32F427_FLASH_H */
