/**
 * @file  I2C.h
 * @brief STM32F427 — I2C seri haberleşme birimi için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB1ENR.BIT.I2C1EN = 1;          // I2C1 saatini aç
 *   I2C1->CR1.BIT.PE = 0;                 // ayar öncesi kapat
 *   I2C1->CR2.BIT.FREQ = 42;              // APB1 = 42 MHz
 *   I2C1->CCR.BIT.CCR = 210;              // 100 kHz: 42 MHz / (2 x 100 kHz)
 *   I2C1->TRISE.BIT.TRISE = 43;           // 1000 ns / 23,8 ns + 1
 *   I2C1->CR1.BIT.PE = 1;                 // aç
 *   I2C1->CR1.BIT.START = 1;              // başlangıç koşulu
 *   while (!I2C1->SR1.BIT.SB) { }         // başlangıç gönderildi mi?
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_I2C_H
#define STM32F427_I2C_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * I2C seri haberleşme birimi
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR1 — I2C Control register 1 (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct I2C_CR1_BIT_DUZEYI {
    uint32_t PE        :  1;  /* bit 0       Peripheral Enable */
    uint32_t SMBUS     :  1;  /* bit 1       SMBus Mode */
    uint32_t           :  1;  /* bit 2       ayrılmış */
    uint32_t SMBTYPE   :  1;  /* bit 3       SMBus Type */
    uint32_t ENARP     :  1;  /* bit 4       ARP Enable */
    uint32_t ENPEC     :  1;  /* bit 5       PEC Enable */
    uint32_t ENGC      :  1;  /* bit 6       General Call Enable */
    uint32_t NOSTRETCH :  1;  /* bit 7       Clock Stretching Disable (Slave mode) */
    uint32_t START     :  1;  /* bit 8       Start Generation */
    uint32_t STOP      :  1;  /* bit 9       Stop Generation */
    uint32_t ACK       :  1;  /* bit 10      Acknowledge Enable */
    uint32_t POS       :  1;  /* bit 11      Acknowledge/PEC Position (for data reception) */
    uint32_t PEC       :  1;  /* bit 12      Packet Error Checking */
    uint32_t ALERT     :  1;  /* bit 13      SMBus Alert */
    uint32_t           :  1;  /* bit 14      ayrılmış */
    uint32_t SWRST     :  1;  /* bit 15      Software Reset */
    uint32_t           : 16;  /* bit 31..16  ayrılmış */
};

union I2C_CR1 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct I2C_CR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR2 — I2C Control register 2 (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct I2C_CR2_BIT_DUZEYI {
    uint32_t FREQ    :  6;  /* bit 5..0    FREQ[5:0] bits (Peripheral Clock Frequency) */
    uint32_t         :  2;  /* bit 7..6    ayrılmış */
    uint32_t ITERREN :  1;  /* bit 8       Error Interrupt Enable */
    uint32_t ITEVTEN :  1;  /* bit 9       Event Interrupt Enable */
    uint32_t ITBUFEN :  1;  /* bit 10      Buffer Interrupt Enable */
    uint32_t DMAEN   :  1;  /* bit 11      DMA Requests Enable */
    uint32_t LAST    :  1;  /* bit 12      DMA Last Transfer */
    uint32_t         : 19;  /* bit 31..13  ayrılmış */
};

union I2C_CR2 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct I2C_CR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OAR1 — I2C Own address register 1 (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct I2C_OAR1_BIT_DUZEYI {
    uint32_t ADD0    :  1;  /* bit 0       Bit 0 */
    uint32_t ADD1    :  1;  /* bit 1       Bit 1 */
    uint32_t ADD2    :  1;  /* bit 2       Bit 2 */
    uint32_t ADD3    :  1;  /* bit 3       Bit 3 */
    uint32_t ADD4    :  1;  /* bit 4       Bit 4 */
    uint32_t ADD5    :  1;  /* bit 5       Bit 5 */
    uint32_t ADD6    :  1;  /* bit 6       Bit 6 */
    uint32_t ADD7    :  1;  /* bit 7       Bit 7 */
    uint32_t ADD8    :  1;  /* bit 8       Bit 8 */
    uint32_t ADD9    :  1;  /* bit 9       Bit 9 */
    uint32_t         :  5;  /* bit 14..10  ayrılmış */
    uint32_t ADDMODE :  1;  /* bit 15      Addressing Mode (Slave mode) */
    uint32_t         : 16;  /* bit 31..16  ayrılmış */
};

union I2C_OAR1 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct I2C_OAR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * OAR2 — I2C Own address register 2 (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct I2C_OAR2_BIT_DUZEYI {
    uint32_t ENDUAL :  1;  /* bit 0       Dual addressing mode enable */
    uint32_t ADD2   :  7;  /* bit 7..1    Interface address */
    uint32_t        : 24;  /* bit 31..8   ayrılmış */
};

union I2C_OAR2 {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct I2C_OAR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DR — I2C Data register (adres ofseti: 0x10)
 * Okumak alınan baytı verir ve RxNE'yi siler. BIT ile yazma önce DR'yi okur, alınmış bayt
 * kaybolur. Göndermek için REG'e yazın: I2C1->DR.REG = bayt;
 * -------------------------------------------------------------------------------------------- */
struct I2C_DR_BIT_DUZEYI {
    uint32_t DR :  8;  /* bit 7..0    8-bit Data Register */
    uint32_t    : 24;  /* bit 31..8   ayrılmış */
};

union I2C_DR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct I2C_DR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR1 — I2C Status register 1 (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct I2C_SR1_BIT_DUZEYI {
    uint32_t SB       :  1;  /* bit 0       Start Bit (Master mode) */
    uint32_t ADDR     :  1;  /* bit 1       Address sent (master mode)/matched (slave mode) */
    uint32_t BTF      :  1;  /* bit 2       Byte Transfer Finished */
    uint32_t ADD10    :  1;  /* bit 3       10-bit header sent (Master mode) */
    uint32_t STOPF    :  1;  /* bit 4       Stop detection (Slave mode) */
    uint32_t          :  1;  /* bit 5       ayrılmış */
    uint32_t RXNE     :  1;  /* bit 6       Data Register not Empty (receivers) */
    uint32_t TXE      :  1;  /* bit 7       Data Register Empty (transmitters) */
    uint32_t BERR     :  1;  /* bit 8       Bus Error */
    uint32_t ARLO     :  1;  /* bit 9       Arbitration Lost (master mode) */
    uint32_t AF       :  1;  /* bit 10      Acknowledge Failure */
    uint32_t OVR      :  1;  /* bit 11      Overrun/Underrun */
    uint32_t PECERR   :  1;  /* bit 12      PEC Error in reception */
    uint32_t          :  1;  /* bit 13      ayrılmış */
    uint32_t TIMEOUT  :  1;  /* bit 14      Timeout or Tlow Error */
    uint32_t SMBALERT :  1;  /* bit 15      SMBus Alert */
    uint32_t          : 16;  /* bit 31..16  ayrılmış */
};

union I2C_SR1 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct I2C_SR1_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SR2 — I2C Status register 2 (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct I2C_SR2_BIT_DUZEYI {
    uint32_t MSL        :  1;  /* bit 0       Master/Slave */
    uint32_t BUSY       :  1;  /* bit 1       Bus Busy */
    uint32_t TRA        :  1;  /* bit 2       Transmitter/Receiver */
    uint32_t            :  1;  /* bit 3       ayrılmış */
    uint32_t GENCALL    :  1;  /* bit 4       General Call Address (Slave mode) */
    uint32_t SMBDEFAULT :  1;  /* bit 5       SMBus Device Default Address (Slave mode) */
    uint32_t SMBHOST    :  1;  /* bit 6       SMBus Host Header (Slave mode) */
    uint32_t DUALF      :  1;  /* bit 7       Dual Flag (Slave mode) */
    uint32_t PEC        :  8;  /* bit 15..8   Packet Error Checking Register */
    uint32_t            : 16;  /* bit 31..16  ayrılmış */
};

union I2C_SR2 {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct I2C_SR2_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CCR — I2C Clock control register (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
struct I2C_CCR_BIT_DUZEYI {
    uint32_t CCR  : 12;  /* bit 11..0   Clock Control Register in Fast/Standard mode (Master mode) */
    uint32_t      :  2;  /* bit 13..12  ayrılmış */
    uint32_t DUTY :  1;  /* bit 14      Fast Mode Duty Cycle */
    uint32_t FS   :  1;  /* bit 15      I2C Master Mode Selection */
    uint32_t      : 16;  /* bit 31..16  ayrılmış */
};

union I2C_CCR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct I2C_CCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * TRISE — I2C TRISE register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct I2C_TRISE_BIT_DUZEYI {
    uint32_t TRISE :  6;  /* bit 5..0    Maximum Rise Time in Fast/Standard mode (Master mode) */
    uint32_t       : 26;  /* bit 31..6   ayrılmış */
};

union I2C_TRISE {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct I2C_TRISE_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * FLTR — I2C FLTR register (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct I2C_FLTR_BIT_DUZEYI {
    uint32_t DNF   :  4;  /* bit 3..0    Digital Noise Filter */
    uint32_t ANOFF :  1;  /* bit 4       Analog Noise Filter OFF */
    uint32_t       : 27;  /* bit 31..5   ayrılmış */
};

union I2C_FLTR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct I2C_FLTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* I2C register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct I2C_REGISTERLARI {
    volatile union I2C_CR1   CR1;   /* 0x000: I2C Control register 1 */
    volatile union I2C_CR2   CR2;   /* 0x004: I2C Control register 2 */
    volatile union I2C_OAR1  OAR1;  /* 0x008: I2C Own address register 1 */
    volatile union I2C_OAR2  OAR2;  /* 0x00C: I2C Own address register 2 */
    volatile union I2C_DR    DR;    /* 0x010: I2C Data register */
    volatile union I2C_SR1   SR1;   /* 0x014: I2C Status register 1 */
    volatile union I2C_SR2   SR2;   /* 0x018: I2C Status register 2 */
    volatile union I2C_CCR   CCR;   /* 0x01C: I2C Clock control register */
    volatile union I2C_TRISE TRISE; /* 0x020: I2C TRISE register */
    volatile union I2C_FLTR  FLTR;  /* 0x024: I2C FLTR register */
};

/* I2C çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define I2C1 ((struct I2C_REGISTERLARI *) 0x40005400UL)  /* APB1 veri yolu */
#define I2C2 ((struct I2C_REGISTERLARI *) 0x40005800UL)  /* APB1 veri yolu */
#define I2C3 ((struct I2C_REGISTERLARI *) 0x40005C00UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union I2C_CR1) == 4, "I2C_CR1 32 bit olmalı");
_Static_assert(sizeof(union I2C_CR2) == 4, "I2C_CR2 32 bit olmalı");
_Static_assert(sizeof(union I2C_OAR1) == 4, "I2C_OAR1 32 bit olmalı");
_Static_assert(sizeof(union I2C_OAR2) == 4, "I2C_OAR2 32 bit olmalı");
_Static_assert(sizeof(union I2C_DR) == 4, "I2C_DR 32 bit olmalı");
_Static_assert(sizeof(union I2C_SR1) == 4, "I2C_SR1 32 bit olmalı");
_Static_assert(sizeof(union I2C_SR2) == 4, "I2C_SR2 32 bit olmalı");
_Static_assert(sizeof(union I2C_CCR) == 4, "I2C_CCR 32 bit olmalı");
_Static_assert(sizeof(union I2C_TRISE) == 4, "I2C_TRISE 32 bit olmalı");
_Static_assert(sizeof(union I2C_FLTR) == 4, "I2C_FLTR 32 bit olmalı");
_Static_assert(offsetof(struct I2C_REGISTERLARI, CR1) == 0x000, "I2C.CR1 ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, CR2) == 0x004, "I2C.CR2 ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, OAR1) == 0x008, "I2C.OAR1 ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, OAR2) == 0x00C, "I2C.OAR2 ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, DR) == 0x010, "I2C.DR ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, SR1) == 0x014, "I2C.SR1 ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, SR2) == 0x018, "I2C.SR2 ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, CCR) == 0x01C, "I2C.CCR ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, TRISE) == 0x020, "I2C.TRISE ofseti");
_Static_assert(offsetof(struct I2C_REGISTERLARI, FLTR) == 0x024, "I2C.FLTR ofseti");
_Static_assert(sizeof(struct I2C_REGISTERLARI) == 0x028, "I2C register bloğunun boyu");

#endif /* STM32F427_I2C_H */
