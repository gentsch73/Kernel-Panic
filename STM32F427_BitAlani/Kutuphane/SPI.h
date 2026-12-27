/**
 * @file  SPI.h
 * @brief STM32F427 — SPI / I2S seri haberleşme birimi için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB2ENR.BIT.SPI1EN = 1;          // SPI1 saatini aç
 *   SPI1->CR1.BIT.MSTR = 1;               // ana (master) mod
 *   SPI1->CR1.BIT.BR = 3;                 // fPCLK / 16
 *   SPI1->CR1.BIT.SSM = 1;                // NSS yazılımla
 *   SPI1->CR1.BIT.SSI = 1;
 *   SPI1->CR1.BIT.SPE = 1;                // SPI'yi aç
 *   while (!SPI1->SR.BIT.TXE) { }         // gönderme tamponu boş mu?
 *   SPI1->DR.REG = 0x55;                  // bayt gönder
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_SPI_H
#define STM32F427_SPI_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * SPI / I2S seri haberleşme birimi
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR1 — SPI control register 1 (not used in I2S mode) (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct SPI_CR1_BIT_DUZEYI {
    uint32_t CPHA     :  1;  /* bit 0       Clock Phase */
    uint32_t CPOL     :  1;  /* bit 1       Clock Polarity */
    uint32_t MSTR     :  1;  /* bit 2       Master Selection */
    uint32_t BR       :  3;  /* bit 5..3    BR[2:0] bits (Baud Rate Control) */
    uint32_t SPE      :  1;  /* bit 6       SPI Enable */
    uint32_t LSBFIRST :  1;  /* bit 7       Frame Format */
    uint32_t SSI      :  1;  /* bit 8       Internal slave select */
    uint32_t SSM      :  1;  /* bit 9       Software slave management */
    uint32_t RXONLY   :  1;  /* bit 10      Receive only */
    uint32_t DFF      :  1;  /* bit 11      Data Frame Format */
    uint32_t CRCNEXT  :  1;  /* bit 12      Transmit CRC next */
    uint32_t CRCEN    :  1;  /* bit 13      Hardware CRC calculation enable */
    uint32_t BIDIOE   :  1;  /* bit 14      Output enable in bidirectional mode */
    uint32_t BIDIMODE :  1;  /* bit 15      Bidirectional data mode enable */
    uint32_t          : 16;  /* bit 31..16  ayrılmış */
};

union SPI_CR1 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct SPI_CR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR2 — SPI control register 2 (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct SPI_CR2_BIT_DUZEYI {
    uint32_t RXDMAEN :  1;  /* bit 0       Rx Buffer DMA Enable */
    uint32_t TXDMAEN :  1;  /* bit 1       Tx Buffer DMA Enable */
    uint32_t SSOE    :  1;  /* bit 2       SS Output Enable */
    uint32_t         :  1;  /* bit 3       ayrılmış */
    uint32_t FRF     :  1;  /* bit 4       Frame Format */
    uint32_t ERRIE   :  1;  /* bit 5       Error Interrupt Enable */
    uint32_t RXNEIE  :  1;  /* bit 6       RX buffer Not Empty Interrupt Enable */
    uint32_t TXEIE   :  1;  /* bit 7       Tx buffer Empty Interrupt Enable */
    uint32_t         : 24;  /* bit 31..8   ayrılmış */
};

union SPI_CR2 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct SPI_CR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR — SPI status register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct SPI_SR_BIT_DUZEYI {
    uint32_t RXNE   :  1;  /* bit 0       Receive buffer Not Empty */
    uint32_t TXE    :  1;  /* bit 1       Transmit buffer Empty */
    uint32_t CHSIDE :  1;  /* bit 2       Channel side */
    uint32_t UDR    :  1;  /* bit 3       Underrun flag */
    uint32_t CRCERR :  1;  /* bit 4       CRC Error flag */
    uint32_t MODF   :  1;  /* bit 5       Mode fault */
    uint32_t OVR    :  1;  /* bit 6       Overrun flag */
    uint32_t BSY    :  1;  /* bit 7       Busy flag */
    uint32_t FRE    :  1;  /* bit 8       Frame format error flag */
    uint32_t        : 23;  /* bit 31..9   ayrılmış */
};

union SPI_SR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct SPI_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DR — SPI data register (adres ofseti: 0x0C)
 * Okumak alınan veriyi verir ve RXNE'yi siler. BIT ile yazma önce DR'yi okur, alınmış veri
 * kaybolur. Göndermek için REG'e yazın: SPI1->DR.REG = 0x55;
 * -------------------------------------------------------------------------------------------- */
struct SPI_DR_BIT_DUZEYI {
    uint32_t DR : 16;  /* bit 15..0   Data Register */
    uint32_t    : 16;  /* bit 31..16  ayrılmış */
};

union SPI_DR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct SPI_DR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CRCPR — SPI CRC polynomial register (not used in I2S mode) (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct SPI_CRCPR_BIT_DUZEYI {
    uint32_t CRCPOLY : 16;  /* bit 15..0   CRC polynomial register */
    uint32_t         : 16;  /* bit 31..16  ayrılmış */
};

union SPI_CRCPR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct SPI_CRCPR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * RXCRCR — SPI RX CRC register (not used in I2S mode) (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct SPI_RXCRCR_BIT_DUZEYI {
    uint32_t RXCRC : 16;  /* bit 15..0   Rx CRC Register */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union SPI_RXCRCR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct SPI_RXCRCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * TXCRCR — SPI TX CRC register (not used in I2S mode) (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct SPI_TXCRCR_BIT_DUZEYI {
    uint32_t TXCRC : 16;  /* bit 15..0   Tx CRC Register */
    uint32_t       : 16;  /* bit 31..16  ayrılmış */
};

union SPI_TXCRCR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct SPI_TXCRCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * I2SCFGR — SPI_I2S configuration register (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
struct SPI_I2SCFGR_BIT_DUZEYI {
    uint32_t CHLEN   :  1;  /* bit 0       Channel length (number of bits per audio channel) */
    uint32_t DATLEN  :  2;  /* bit 2..1    DATLEN[1:0] bits (Data length to be transferred) */
    uint32_t CKPOL   :  1;  /* bit 3       steady state clock polarity */
    uint32_t I2SSTD  :  2;  /* bit 5..4    I2SSTD[1:0] bits (I2S standard selection) */
    uint32_t         :  1;  /* bit 6       ayrılmış */
    uint32_t PCMSYNC :  1;  /* bit 7       PCM frame synchronization */
    uint32_t I2SCFG  :  2;  /* bit 9..8    I2SCFG[1:0] bits (I2S configuration mode) */
    uint32_t I2SE    :  1;  /* bit 10      I2S Enable */
    uint32_t I2SMOD  :  1;  /* bit 11      I2S mode selection */
    uint32_t         : 20;  /* bit 31..12  ayrılmış */
};

union SPI_I2SCFGR {
    uint32_t                      REG;      /* registerin 32 bitinin tamamı */
    struct SPI_I2SCFGR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * I2SPR — SPI_I2S prescaler register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct SPI_I2SPR_BIT_DUZEYI {
    uint32_t I2SDIV :  8;  /* bit 7..0    I2S Linear prescaler */
    uint32_t ODD    :  1;  /* bit 8       Odd factor for the prescaler */
    uint32_t MCKOE  :  1;  /* bit 9       Master Clock Output Enable */
    uint32_t        : 22;  /* bit 31..10  ayrılmış */
};

union SPI_I2SPR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct SPI_I2SPR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* SPI register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct SPI_REGISTERLARI {
    volatile union SPI_CR1     CR1;     /* 0x000: SPI control register 1 (not used in I2S mode) */
    volatile union SPI_CR2     CR2;     /* 0x004: SPI control register 2 */
    volatile union SPI_SR      SR;      /* 0x008: SPI status register */
    volatile union SPI_DR      DR;      /* 0x00C: SPI data register */
    volatile union SPI_CRCPR   CRCPR;   /* 0x010: SPI CRC polynomial register (not used in I2S mode) */
    volatile union SPI_RXCRCR  RXCRCR;  /* 0x014: SPI RX CRC register (not used in I2S mode) */
    volatile union SPI_TXCRCR  TXCRCR;  /* 0x018: SPI TX CRC register (not used in I2S mode) */
    volatile union SPI_I2SCFGR I2SCFGR; /* 0x01C: SPI_I2S configuration register */
    volatile union SPI_I2SPR   I2SPR;   /* 0x020: SPI_I2S prescaler register */
};

/* SPI çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define I2S2ext ((struct SPI_REGISTERLARI *) 0x40003400UL)  /* APB1 veri yolu */
#define I2S3ext ((struct SPI_REGISTERLARI *) 0x40004000UL)  /* APB1 veri yolu */
#define SPI1    ((struct SPI_REGISTERLARI *) 0x40013000UL)  /* APB2 veri yolu */
#define SPI2    ((struct SPI_REGISTERLARI *) 0x40003800UL)  /* APB1 veri yolu */
#define SPI3    ((struct SPI_REGISTERLARI *) 0x40003C00UL)  /* APB1 veri yolu */
#define SPI4    ((struct SPI_REGISTERLARI *) 0x40013400UL)  /* APB2 veri yolu */
#define SPI5    ((struct SPI_REGISTERLARI *) 0x40015000UL)  /* APB2 veri yolu */
#define SPI6    ((struct SPI_REGISTERLARI *) 0x40015400UL)  /* APB2 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union SPI_CR1) == 4, "SPI_CR1 32 bit olmalı");
_Static_assert(sizeof(union SPI_CR2) == 4, "SPI_CR2 32 bit olmalı");
_Static_assert(sizeof(union SPI_SR) == 4, "SPI_SR 32 bit olmalı");
_Static_assert(sizeof(union SPI_DR) == 4, "SPI_DR 32 bit olmalı");
_Static_assert(sizeof(union SPI_CRCPR) == 4, "SPI_CRCPR 32 bit olmalı");
_Static_assert(sizeof(union SPI_RXCRCR) == 4, "SPI_RXCRCR 32 bit olmalı");
_Static_assert(sizeof(union SPI_TXCRCR) == 4, "SPI_TXCRCR 32 bit olmalı");
_Static_assert(sizeof(union SPI_I2SCFGR) == 4, "SPI_I2SCFGR 32 bit olmalı");
_Static_assert(sizeof(union SPI_I2SPR) == 4, "SPI_I2SPR 32 bit olmalı");
_Static_assert(offsetof(struct SPI_REGISTERLARI, CR1) == 0x000, "SPI.CR1 ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, CR2) == 0x004, "SPI.CR2 ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, SR) == 0x008, "SPI.SR ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, DR) == 0x00C, "SPI.DR ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, CRCPR) == 0x010, "SPI.CRCPR ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, RXCRCR) == 0x014, "SPI.RXCRCR ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, TXCRCR) == 0x018, "SPI.TXCRCR ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, I2SCFGR) == 0x01C, "SPI.I2SCFGR ofseti");
_Static_assert(offsetof(struct SPI_REGISTERLARI, I2SPR) == 0x020, "SPI.I2SPR ofseti");
_Static_assert(sizeof(struct SPI_REGISTERLARI) == 0x024, "SPI register bloğunun boyu");

#endif /* STM32F427_SPI_H */
