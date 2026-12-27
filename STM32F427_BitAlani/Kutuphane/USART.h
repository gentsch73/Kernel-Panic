/**
 * @file  USART.h
 * @brief STM32F427 — USART/UART seri haberleşme birimi için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB2ENR.BIT.USART1EN = 1;        // USART1 saatini aç
 *   USART1->BRR.BIT.DIV_Mantissa = 8;     // 16 MHz / (16 x 115200) = 8,68
 *   USART1->BRR.BIT.DIV_Fraction = 11;    // 0,68 x 16 = 11
 *   USART1->CR1.BIT.TE = 1;               // verici açık
 *   USART1->CR1.BIT.UE = 1;               // USART açık
 *   while (!USART1->SR.BIT.TXE) { }       // gönderme registeri boş mu?
 *   USART1->DR.REG = 'A';                 // karakter gönder (BIT değil REG: DR notuna bakın)
 *   char gelen = (char)USART1->DR.BIT.DR; // gelen karakteri oku (okumak RXNE'yi siler)
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_USART_H
#define STM32F427_USART_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * USART/UART seri haberleşme birimi
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * SR — USART Status register (adres ofseti: 0x00)
 * RXNE, TC, LBD, CTS bayrakları 0 yazılarak silinir; RXNE ayrıca DR okununca kendiliğinden silinir.
 * -------------------------------------------------------------------------------------------- */
struct USART_SR_BIT_DUZEYI {
    uint32_t PE   :  1;  /* bit 0       Parity Error */
    uint32_t FE   :  1;  /* bit 1       Framing Error */
    uint32_t NE   :  1;  /* bit 2       Noise Error Flag */
    uint32_t ORE  :  1;  /* bit 3       OverRun Error */
    uint32_t IDLE :  1;  /* bit 4       IDLE line detected */
    uint32_t RXNE :  1;  /* bit 5       Read Data Register Not Empty */
    uint32_t TC   :  1;  /* bit 6       Transmission Complete */
    uint32_t TXE  :  1;  /* bit 7       Transmit Data Register Empty */
    uint32_t LBD  :  1;  /* bit 8       LIN Break Detection Flag */
    uint32_t CTS  :  1;  /* bit 9       CTS Flag */
    uint32_t      : 22;  /* bit 31..10  ayrılmış */
};

union USART_SR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct USART_SR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DR — USART Data register (adres ofseti: 0x04)
 * Okumak gelen baytı verir ve RXNE'yi siler. BIT ile yazma önce DR'yi okur, o an gelmiş bir bayt
 * kaybolur. Göndermek için REG'e yazın: USART1->DR.REG = 'A';
 * -------------------------------------------------------------------------------------------- */
struct USART_DR_BIT_DUZEYI {
    uint32_t DR :  9;  /* bit 8..0    Data value */
    uint32_t    : 23;  /* bit 31..9   ayrılmış */
};

union USART_DR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct USART_DR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BRR — USART Baud rate register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct USART_BRR_BIT_DUZEYI {
    uint32_t DIV_Fraction :  4;  /* bit 3..0    Fraction of USARTDIV */
    uint32_t DIV_Mantissa : 12;  /* bit 15..4   Mantissa of USARTDIV */
    uint32_t              : 16;  /* bit 31..16  ayrılmış */
};

union USART_BRR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct USART_BRR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR1 — USART Control register 1 (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct USART_CR1_BIT_DUZEYI {
    uint32_t SBK    :  1;  /* bit 0       Send Break */
    uint32_t RWU    :  1;  /* bit 1       Receiver wakeup */
    uint32_t RE     :  1;  /* bit 2       Receiver Enable */
    uint32_t TE     :  1;  /* bit 3       Transmitter Enable */
    uint32_t IDLEIE :  1;  /* bit 4       IDLE Interrupt Enable */
    uint32_t RXNEIE :  1;  /* bit 5       RXNE Interrupt Enable */
    uint32_t TCIE   :  1;  /* bit 6       Transmission Complete Interrupt Enable */
    uint32_t TXEIE  :  1;  /* bit 7       TXE Interrupt Enable */
    uint32_t PEIE   :  1;  /* bit 8       PE Interrupt Enable */
    uint32_t PS     :  1;  /* bit 9       Parity Selection */
    uint32_t PCE    :  1;  /* bit 10      Parity Control Enable */
    uint32_t WAKE   :  1;  /* bit 11      Wakeup method */
    uint32_t M      :  1;  /* bit 12      Word length */
    uint32_t UE     :  1;  /* bit 13      USART Enable */
    uint32_t        :  1;  /* bit 14      ayrılmış */
    uint32_t OVER8  :  1;  /* bit 15      USART Oversampling by 8 enable */
    uint32_t        : 16;  /* bit 31..16  ayrılmış */
};

union USART_CR1 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct USART_CR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR2 — USART Control register 2 (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct USART_CR2_BIT_DUZEYI {
    uint32_t ADD   :  4;  /* bit 3..0    Address of the USART node */
    uint32_t       :  1;  /* bit 4       ayrılmış */
    uint32_t LBDL  :  1;  /* bit 5       LIN Break Detection Length */
    uint32_t LBDIE :  1;  /* bit 6       LIN Break Detection Interrupt Enable */
    uint32_t       :  1;  /* bit 7       ayrılmış */
    uint32_t LBCL  :  1;  /* bit 8       Last Bit Clock pulse */
    uint32_t CPHA  :  1;  /* bit 9       Clock Phase */
    uint32_t CPOL  :  1;  /* bit 10      Clock Polarity */
    uint32_t CLKEN :  1;  /* bit 11      Clock Enable */
    uint32_t STOP  :  2;  /* bit 13..12  STOP[1:0] bits (STOP bits) */
    uint32_t LINEN :  1;  /* bit 14      LIN mode enable */
    uint32_t       : 17;  /* bit 31..15  ayrılmış */
};

union USART_CR2 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct USART_CR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR3 — USART Control register 3 (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct USART_CR3_BIT_DUZEYI {
    uint32_t EIE    :  1;  /* bit 0       Error Interrupt Enable */
    uint32_t IREN   :  1;  /* bit 1       IrDA mode Enable */
    uint32_t IRLP   :  1;  /* bit 2       IrDA Low-Power */
    uint32_t HDSEL  :  1;  /* bit 3       Half-Duplex Selection */
    uint32_t NACK   :  1;  /* bit 4       Smartcard NACK enable */
    uint32_t SCEN   :  1;  /* bit 5       Smartcard mode enable */
    uint32_t DMAR   :  1;  /* bit 6       DMA Enable Receiver */
    uint32_t DMAT   :  1;  /* bit 7       DMA Enable Transmitter */
    uint32_t RTSE   :  1;  /* bit 8       RTS Enable */
    uint32_t CTSE   :  1;  /* bit 9       CTS Enable */
    uint32_t CTSIE  :  1;  /* bit 10      CTS Interrupt Enable */
    uint32_t ONEBIT :  1;  /* bit 11      USART One bit method enable */
    uint32_t        : 20;  /* bit 31..12  ayrılmış */
};

union USART_CR3 {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct USART_CR3_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * GTPR — USART Guard time and prescaler register (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct USART_GTPR_BIT_DUZEYI {
    uint32_t PSC :  8;  /* bit 7..0    PSC[7:0] bits (Prescaler value) */
    uint32_t GT  :  8;  /* bit 15..8   Guard time value */
    uint32_t     : 16;  /* bit 31..16  ayrılmış */
};

union USART_GTPR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct USART_GTPR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* USART register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct USART_REGISTERLARI {
    volatile union USART_SR   SR;   /* 0x000: USART Status register */
    volatile union USART_DR   DR;   /* 0x004: USART Data register */
    volatile union USART_BRR  BRR;  /* 0x008: USART Baud rate register */
    volatile union USART_CR1  CR1;  /* 0x00C: USART Control register 1 */
    volatile union USART_CR2  CR2;  /* 0x010: USART Control register 2 */
    volatile union USART_CR3  CR3;  /* 0x014: USART Control register 3 */
    volatile union USART_GTPR GTPR; /* 0x018: USART Guard time and prescaler register */
};

/* USART çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define UART4  ((struct USART_REGISTERLARI *) 0x40004C00UL)  /* APB1 veri yolu */
#define UART5  ((struct USART_REGISTERLARI *) 0x40005000UL)  /* APB1 veri yolu */
#define UART7  ((struct USART_REGISTERLARI *) 0x40007800UL)  /* APB1 veri yolu */
#define UART8  ((struct USART_REGISTERLARI *) 0x40007C00UL)  /* APB1 veri yolu */
#define USART1 ((struct USART_REGISTERLARI *) 0x40011000UL)  /* APB2 veri yolu */
#define USART2 ((struct USART_REGISTERLARI *) 0x40004400UL)  /* APB1 veri yolu */
#define USART3 ((struct USART_REGISTERLARI *) 0x40004800UL)  /* APB1 veri yolu */
#define USART6 ((struct USART_REGISTERLARI *) 0x40011400UL)  /* APB2 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union USART_SR) == 4, "USART_SR 32 bit olmalı");
_Static_assert(sizeof(union USART_DR) == 4, "USART_DR 32 bit olmalı");
_Static_assert(sizeof(union USART_BRR) == 4, "USART_BRR 32 bit olmalı");
_Static_assert(sizeof(union USART_CR1) == 4, "USART_CR1 32 bit olmalı");
_Static_assert(sizeof(union USART_CR2) == 4, "USART_CR2 32 bit olmalı");
_Static_assert(sizeof(union USART_CR3) == 4, "USART_CR3 32 bit olmalı");
_Static_assert(sizeof(union USART_GTPR) == 4, "USART_GTPR 32 bit olmalı");
_Static_assert(offsetof(struct USART_REGISTERLARI, SR) == 0x000, "USART.SR ofseti");
_Static_assert(offsetof(struct USART_REGISTERLARI, DR) == 0x004, "USART.DR ofseti");
_Static_assert(offsetof(struct USART_REGISTERLARI, BRR) == 0x008, "USART.BRR ofseti");
_Static_assert(offsetof(struct USART_REGISTERLARI, CR1) == 0x00C, "USART.CR1 ofseti");
_Static_assert(offsetof(struct USART_REGISTERLARI, CR2) == 0x010, "USART.CR2 ofseti");
_Static_assert(offsetof(struct USART_REGISTERLARI, CR3) == 0x014, "USART.CR3 ofseti");
_Static_assert(offsetof(struct USART_REGISTERLARI, GTPR) == 0x018, "USART.GTPR ofseti");
_Static_assert(sizeof(struct USART_REGISTERLARI) == 0x01C, "USART register bloğunun boyu");

#endif /* STM32F427_USART_H */
