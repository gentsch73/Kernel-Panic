/**
 * @file  DMA.h
 * @brief STM32F427 — DMA denetleyicisi (DMA1, DMA2) kesme bayrakları için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->AHB1ENR.BIT.DMA2EN = 1;                           // DMA2 saatini aç
 *   DMA2_Stream0->CR.BIT.EN = 0;                           // ayar öncesi akışı durdur
 *   while (DMA2_Stream0->CR.BIT.EN) { }
 *   DMA2_Stream0->PAR.REG = (uint32_t)(uintptr_t)&ADC1->DR; // kaynak: ADC1 veri registeri
 *   DMA2_Stream0->NDTR.BIT.NDT = 16;                       // 16 aktarım
 *   DMA2_Stream0->CR.BIT.CHSEL = 0;                        // kanal 0 = ADC1
 *   DMA2_Stream0->CR.BIT.MINC = 1;                         // bellek adresi artsın
 *   DMA2->LIFCR.BIT.CTCIF0 = 1;                            // akış 0'ın 'bitti' bayrağını sil
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_DMA_H
#define STM32F427_DMA_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * DMA denetleyicisi (DMA1, DMA2) kesme bayrakları
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * LISR — DMA low interrupt status register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct DMA_LISR_BIT_DUZEYI {
    uint32_t FEIF0  :  1;  /* bit 0       akış 0 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 1       ayrılmış */
    uint32_t DMEIF0 :  1;  /* bit 2       akış 0 doğrudan mod hatası bayrağı */
    uint32_t TEIF0  :  1;  /* bit 3       akış 0 aktarım hatası bayrağı */
    uint32_t HTIF0  :  1;  /* bit 4       akış 0 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF0  :  1;  /* bit 5       akış 0 aktarım tamamlandı bayrağı */
    uint32_t FEIF1  :  1;  /* bit 6       akış 1 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 7       ayrılmış */
    uint32_t DMEIF1 :  1;  /* bit 8       akış 1 doğrudan mod hatası bayrağı */
    uint32_t TEIF1  :  1;  /* bit 9       akış 1 aktarım hatası bayrağı */
    uint32_t HTIF1  :  1;  /* bit 10      akış 1 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF1  :  1;  /* bit 11      akış 1 aktarım tamamlandı bayrağı */
    uint32_t        :  4;  /* bit 15..12  ayrılmış */
    uint32_t FEIF2  :  1;  /* bit 16      akış 2 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 17      ayrılmış */
    uint32_t DMEIF2 :  1;  /* bit 18      akış 2 doğrudan mod hatası bayrağı */
    uint32_t TEIF2  :  1;  /* bit 19      akış 2 aktarım hatası bayrağı */
    uint32_t HTIF2  :  1;  /* bit 20      akış 2 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF2  :  1;  /* bit 21      akış 2 aktarım tamamlandı bayrağı */
    uint32_t FEIF3  :  1;  /* bit 22      akış 3 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 23      ayrılmış */
    uint32_t DMEIF3 :  1;  /* bit 24      akış 3 doğrudan mod hatası bayrağı */
    uint32_t TEIF3  :  1;  /* bit 25      akış 3 aktarım hatası bayrağı */
    uint32_t HTIF3  :  1;  /* bit 26      akış 3 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF3  :  1;  /* bit 27      akış 3 aktarım tamamlandı bayrağı */
    uint32_t        :  4;  /* bit 31..28  ayrılmış */
};

union DMA_LISR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct DMA_LISR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * HISR — DMA high interrupt status register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct DMA_HISR_BIT_DUZEYI {
    uint32_t FEIF4  :  1;  /* bit 0       akış 4 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 1       ayrılmış */
    uint32_t DMEIF4 :  1;  /* bit 2       akış 4 doğrudan mod hatası bayrağı */
    uint32_t TEIF4  :  1;  /* bit 3       akış 4 aktarım hatası bayrağı */
    uint32_t HTIF4  :  1;  /* bit 4       akış 4 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF4  :  1;  /* bit 5       akış 4 aktarım tamamlandı bayrağı */
    uint32_t FEIF5  :  1;  /* bit 6       akış 5 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 7       ayrılmış */
    uint32_t DMEIF5 :  1;  /* bit 8       akış 5 doğrudan mod hatası bayrağı */
    uint32_t TEIF5  :  1;  /* bit 9       akış 5 aktarım hatası bayrağı */
    uint32_t HTIF5  :  1;  /* bit 10      akış 5 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF5  :  1;  /* bit 11      akış 5 aktarım tamamlandı bayrağı */
    uint32_t        :  4;  /* bit 15..12  ayrılmış */
    uint32_t FEIF6  :  1;  /* bit 16      akış 6 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 17      ayrılmış */
    uint32_t DMEIF6 :  1;  /* bit 18      akış 6 doğrudan mod hatası bayrağı */
    uint32_t TEIF6  :  1;  /* bit 19      akış 6 aktarım hatası bayrağı */
    uint32_t HTIF6  :  1;  /* bit 20      akış 6 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF6  :  1;  /* bit 21      akış 6 aktarım tamamlandı bayrağı */
    uint32_t FEIF7  :  1;  /* bit 22      akış 7 FIFO hatası bayrağı */
    uint32_t        :  1;  /* bit 23      ayrılmış */
    uint32_t DMEIF7 :  1;  /* bit 24      akış 7 doğrudan mod hatası bayrağı */
    uint32_t TEIF7  :  1;  /* bit 25      akış 7 aktarım hatası bayrağı */
    uint32_t HTIF7  :  1;  /* bit 26      akış 7 aktarımın yarısı bitti bayrağı */
    uint32_t TCIF7  :  1;  /* bit 27      akış 7 aktarım tamamlandı bayrağı */
    uint32_t        :  4;  /* bit 31..28  ayrılmış */
};

union DMA_HISR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct DMA_HISR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * LIFCR — DMA low interrupt flag clear register (adres ofseti: 0x08)
 * Yalnızca yazılır, okunduğunda 0 döner; 1 yazılan bayrak silinir. BIT ile yazmak güvenlidir.
 * -------------------------------------------------------------------------------------------- */
struct DMA_LIFCR_BIT_DUZEYI {
    uint32_t CFEIF0  :  1;  /* bit 0       1 yazılırsa akış 0'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 1       ayrılmış */
    uint32_t CDMEIF0 :  1;  /* bit 2       1 yazılırsa akış 0'in DMEIF bayrağı silinir */
    uint32_t CTEIF0  :  1;  /* bit 3       1 yazılırsa akış 0'in TEIF bayrağı silinir */
    uint32_t CHTIF0  :  1;  /* bit 4       1 yazılırsa akış 0'in HTIF bayrağı silinir */
    uint32_t CTCIF0  :  1;  /* bit 5       1 yazılırsa akış 0'in TCIF bayrağı silinir */
    uint32_t CFEIF1  :  1;  /* bit 6       1 yazılırsa akış 1'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 7       ayrılmış */
    uint32_t CDMEIF1 :  1;  /* bit 8       1 yazılırsa akış 1'in DMEIF bayrağı silinir */
    uint32_t CTEIF1  :  1;  /* bit 9       1 yazılırsa akış 1'in TEIF bayrağı silinir */
    uint32_t CHTIF1  :  1;  /* bit 10      1 yazılırsa akış 1'in HTIF bayrağı silinir */
    uint32_t CTCIF1  :  1;  /* bit 11      1 yazılırsa akış 1'in TCIF bayrağı silinir */
    uint32_t         :  4;  /* bit 15..12  ayrılmış */
    uint32_t CFEIF2  :  1;  /* bit 16      1 yazılırsa akış 2'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 17      ayrılmış */
    uint32_t CDMEIF2 :  1;  /* bit 18      1 yazılırsa akış 2'in DMEIF bayrağı silinir */
    uint32_t CTEIF2  :  1;  /* bit 19      1 yazılırsa akış 2'in TEIF bayrağı silinir */
    uint32_t CHTIF2  :  1;  /* bit 20      1 yazılırsa akış 2'in HTIF bayrağı silinir */
    uint32_t CTCIF2  :  1;  /* bit 21      1 yazılırsa akış 2'in TCIF bayrağı silinir */
    uint32_t CFEIF3  :  1;  /* bit 22      1 yazılırsa akış 3'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 23      ayrılmış */
    uint32_t CDMEIF3 :  1;  /* bit 24      1 yazılırsa akış 3'in DMEIF bayrağı silinir */
    uint32_t CTEIF3  :  1;  /* bit 25      1 yazılırsa akış 3'in TEIF bayrağı silinir */
    uint32_t CHTIF3  :  1;  /* bit 26      1 yazılırsa akış 3'in HTIF bayrağı silinir */
    uint32_t CTCIF3  :  1;  /* bit 27      1 yazılırsa akış 3'in TCIF bayrağı silinir */
    uint32_t         :  4;  /* bit 31..28  ayrılmış */
};

union DMA_LIFCR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct DMA_LIFCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * HIFCR — DMA high interrupt flag clear register (adres ofseti: 0x0C)
 * Yalnızca yazılır, okunduğunda 0 döner; 1 yazılan bayrak silinir. BIT ile yazmak güvenlidir.
 * -------------------------------------------------------------------------------------------- */
struct DMA_HIFCR_BIT_DUZEYI {
    uint32_t CFEIF4  :  1;  /* bit 0       1 yazılırsa akış 4'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 1       ayrılmış */
    uint32_t CDMEIF4 :  1;  /* bit 2       1 yazılırsa akış 4'in DMEIF bayrağı silinir */
    uint32_t CTEIF4  :  1;  /* bit 3       1 yazılırsa akış 4'in TEIF bayrağı silinir */
    uint32_t CHTIF4  :  1;  /* bit 4       1 yazılırsa akış 4'in HTIF bayrağı silinir */
    uint32_t CTCIF4  :  1;  /* bit 5       1 yazılırsa akış 4'in TCIF bayrağı silinir */
    uint32_t CFEIF5  :  1;  /* bit 6       1 yazılırsa akış 5'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 7       ayrılmış */
    uint32_t CDMEIF5 :  1;  /* bit 8       1 yazılırsa akış 5'in DMEIF bayrağı silinir */
    uint32_t CTEIF5  :  1;  /* bit 9       1 yazılırsa akış 5'in TEIF bayrağı silinir */
    uint32_t CHTIF5  :  1;  /* bit 10      1 yazılırsa akış 5'in HTIF bayrağı silinir */
    uint32_t CTCIF5  :  1;  /* bit 11      1 yazılırsa akış 5'in TCIF bayrağı silinir */
    uint32_t         :  4;  /* bit 15..12  ayrılmış */
    uint32_t CFEIF6  :  1;  /* bit 16      1 yazılırsa akış 6'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 17      ayrılmış */
    uint32_t CDMEIF6 :  1;  /* bit 18      1 yazılırsa akış 6'in DMEIF bayrağı silinir */
    uint32_t CTEIF6  :  1;  /* bit 19      1 yazılırsa akış 6'in TEIF bayrağı silinir */
    uint32_t CHTIF6  :  1;  /* bit 20      1 yazılırsa akış 6'in HTIF bayrağı silinir */
    uint32_t CTCIF6  :  1;  /* bit 21      1 yazılırsa akış 6'in TCIF bayrağı silinir */
    uint32_t CFEIF7  :  1;  /* bit 22      1 yazılırsa akış 7'in FEIF bayrağı silinir */
    uint32_t         :  1;  /* bit 23      ayrılmış */
    uint32_t CDMEIF7 :  1;  /* bit 24      1 yazılırsa akış 7'in DMEIF bayrağı silinir */
    uint32_t CTEIF7  :  1;  /* bit 25      1 yazılırsa akış 7'in TEIF bayrağı silinir */
    uint32_t CHTIF7  :  1;  /* bit 26      1 yazılırsa akış 7'in HTIF bayrağı silinir */
    uint32_t CTCIF7  :  1;  /* bit 27      1 yazılırsa akış 7'in TCIF bayrağı silinir */
    uint32_t         :  4;  /* bit 31..28  ayrılmış */
};

union DMA_HIFCR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct DMA_HIFCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* DMA register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct DMA_REGISTERLARI {
    volatile union DMA_LISR  LISR;  /* 0x000: DMA low interrupt status register */
    volatile union DMA_HISR  HISR;  /* 0x004: DMA high interrupt status register */
    volatile union DMA_LIFCR LIFCR; /* 0x008: DMA low interrupt flag clear register */
    volatile union DMA_HIFCR HIFCR; /* 0x00C: DMA high interrupt flag clear register */
};

/* DMA çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define DMA1 ((struct DMA_REGISTERLARI *) 0x40026000UL)  /* AHB1 veri yolu */
#define DMA2 ((struct DMA_REGISTERLARI *) 0x40026400UL)  /* AHB1 veri yolu */

/* ============================================================================================
 * DMA akışı (stream 0..7) registerları
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * CR — DMA stream x configuration register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct DMA_STREAM_CR_BIT_DUZEYI {
    uint32_t EN     :  1;  /* bit 0       akışı başlatır; aktarım bitince donanım 0 yapar */
    uint32_t DMEIE  :  1;  /* bit 1       doğrudan mod hatası kesmesini açar */
    uint32_t TEIE   :  1;  /* bit 2       aktarım hatası kesmesini açar */
    uint32_t HTIE   :  1;  /* bit 3       yarım aktarım kesmesini açar */
    uint32_t TCIE   :  1;  /* bit 4       aktarım tamamlandı kesmesini açar */
    uint32_t PFCTRL :  1;  /* bit 5       1: aktarımın bittiğini çevre birimi bildirir */
    uint32_t DIR    :  2;  /* bit 7..6    yön: 00 çevre->bellek, 01 bellek->çevre, 10 bellek->bellek */
    uint32_t CIRC   :  1;  /* bit 8       dairesel mod: NDT bitince baştan başlar */
    uint32_t PINC   :  1;  /* bit 9       her aktarımdan sonra çevre birimi adresi artar */
    uint32_t MINC   :  1;  /* bit 10      her aktarımdan sonra bellek adresi artar */
    uint32_t PSIZE  :  2;  /* bit 12..11  çevre birimi veri boyu: 00 bayt, 01 16 bit, 10 32 bit */
    uint32_t MSIZE  :  2;  /* bit 14..13  bellek veri boyu: 00 bayt, 01 16 bit, 10 32 bit */
    uint32_t PINCOS :  1;  /* bit 15      1: çevre birimi adresi her seferinde 4 bayt artar */
    uint32_t PL     :  2;  /* bit 17..16  öncelik: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek */
    uint32_t DBM    :  1;  /* bit 18      çift tampon modu: M0AR ve M1AR sırayla kullanılır */
    uint32_t CT     :  1;  /* bit 19      çift tampon modunda o anki hedef: 0 M0AR, 1 M1AR */
    uint32_t ACK    :  1;  /* bit 20      CMSIS'te ACK adıyla tanımlı bit; normal kullanımda 0 bırakılır */
    uint32_t PBURST :  2;  /* bit 22..21  çevre birimi patlama aktarımı: 00 tek, 01 4'lü, 10 8'li, 11 16'lı */
    uint32_t MBURST :  2;  /* bit 24..23  bellek patlama aktarımı: 00 tek, 01 4'lü, 10 8'li, 11 16'lı */
    uint32_t CHSEL  :  3;  /* bit 27..25  kanal (istek kaynağı) seçimi: 0..7 */
    uint32_t        :  4;  /* bit 31..28  ayrılmış */
};

union DMA_STREAM_CR {
    uint32_t                        REG;      /* registerin 32 bitinin tamamı */
    struct DMA_STREAM_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * NDTR — DMA stream x number of data register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct DMA_STREAM_NDTR_BIT_DUZEYI {
    uint32_t NDT : 16;  /* bit 15..0   kalan aktarım sayısı (0..65535) */
    uint32_t     : 16;  /* bit 31..16  ayrılmış */
};

union DMA_STREAM_NDTR {
    uint32_t                          REG;      /* registerin 32 bitinin tamamı */
    struct DMA_STREAM_NDTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PAR — DMA stream x peripheral address register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct DMA_STREAM_PAR_BIT_DUZEYI {
    uint32_t PA : 32;  /* bit 31..0   Peripheral Address */
};

union DMA_STREAM_PAR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct DMA_STREAM_PAR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * M0AR — DMA stream x memory 0 address register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct DMA_STREAM_M0AR_BIT_DUZEYI {
    uint32_t M0A : 32;  /* bit 31..0   Memory Address */
};

union DMA_STREAM_M0AR {
    uint32_t                          REG;      /* registerin 32 bitinin tamamı */
    struct DMA_STREAM_M0AR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * M1AR — DMA stream x memory 1 address register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct DMA_STREAM_M1AR_BIT_DUZEYI {
    uint32_t M1A : 32;  /* bit 31..0   Memory Address */
};

union DMA_STREAM_M1AR {
    uint32_t                          REG;      /* registerin 32 bitinin tamamı */
    struct DMA_STREAM_M1AR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * FCR — DMA stream x FIFO control register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct DMA_STREAM_FCR_BIT_DUZEYI {
    uint32_t FTH   :  2;  /* bit 1..0    FIFO eşiği: 00 1/4, 01 1/2, 10 3/4, 11 dolu */
    uint32_t DMDIS :  1;  /* bit 2       1: doğrudan mod kapalı, FIFO kullanılır */
    uint32_t FS    :  3;  /* bit 5..3    FIFO doluluk durumu (salt okunur) */
    uint32_t       :  1;  /* bit 6       ayrılmış */
    uint32_t FEIE  :  1;  /* bit 7       FIFO hatası kesmesini açar */
    uint32_t       : 24;  /* bit 31..8   ayrılmış */
};

union DMA_STREAM_FCR {
    uint32_t                         REG;      /* registerin 32 bitinin tamamı */
    struct DMA_STREAM_FCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* DMA_STREAM register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct DMA_STREAM_REGISTERLARI {
    volatile union DMA_STREAM_CR   CR;   /* 0x000: DMA stream x configuration register */
    volatile union DMA_STREAM_NDTR NDTR; /* 0x004: DMA stream x number of data register */
    volatile union DMA_STREAM_PAR  PAR;  /* 0x008: DMA stream x peripheral address register */
    volatile union DMA_STREAM_M0AR M0AR; /* 0x00C: DMA stream x memory 0 address register */
    volatile union DMA_STREAM_M1AR M1AR; /* 0x010: DMA stream x memory 1 address register */
    volatile union DMA_STREAM_FCR  FCR;  /* 0x014: DMA stream x FIFO control register */
};

/* DMA_STREAM çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define DMA1_Stream0 ((struct DMA_STREAM_REGISTERLARI *) 0x40026010UL)  /* AHB1 veri yolu */
#define DMA1_Stream1 ((struct DMA_STREAM_REGISTERLARI *) 0x40026028UL)  /* AHB1 veri yolu */
#define DMA1_Stream2 ((struct DMA_STREAM_REGISTERLARI *) 0x40026040UL)  /* AHB1 veri yolu */
#define DMA1_Stream3 ((struct DMA_STREAM_REGISTERLARI *) 0x40026058UL)  /* AHB1 veri yolu */
#define DMA1_Stream4 ((struct DMA_STREAM_REGISTERLARI *) 0x40026070UL)  /* AHB1 veri yolu */
#define DMA1_Stream5 ((struct DMA_STREAM_REGISTERLARI *) 0x40026088UL)  /* AHB1 veri yolu */
#define DMA1_Stream6 ((struct DMA_STREAM_REGISTERLARI *) 0x400260A0UL)  /* AHB1 veri yolu */
#define DMA1_Stream7 ((struct DMA_STREAM_REGISTERLARI *) 0x400260B8UL)  /* AHB1 veri yolu */
#define DMA2_Stream0 ((struct DMA_STREAM_REGISTERLARI *) 0x40026410UL)  /* AHB1 veri yolu */
#define DMA2_Stream1 ((struct DMA_STREAM_REGISTERLARI *) 0x40026428UL)  /* AHB1 veri yolu */
#define DMA2_Stream2 ((struct DMA_STREAM_REGISTERLARI *) 0x40026440UL)  /* AHB1 veri yolu */
#define DMA2_Stream3 ((struct DMA_STREAM_REGISTERLARI *) 0x40026458UL)  /* AHB1 veri yolu */
#define DMA2_Stream4 ((struct DMA_STREAM_REGISTERLARI *) 0x40026470UL)  /* AHB1 veri yolu */
#define DMA2_Stream5 ((struct DMA_STREAM_REGISTERLARI *) 0x40026488UL)  /* AHB1 veri yolu */
#define DMA2_Stream6 ((struct DMA_STREAM_REGISTERLARI *) 0x400264A0UL)  /* AHB1 veri yolu */
#define DMA2_Stream7 ((struct DMA_STREAM_REGISTERLARI *) 0x400264B8UL)  /* AHB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union DMA_LISR) == 4, "DMA_LISR 32 bit olmalı");
_Static_assert(sizeof(union DMA_HISR) == 4, "DMA_HISR 32 bit olmalı");
_Static_assert(sizeof(union DMA_LIFCR) == 4, "DMA_LIFCR 32 bit olmalı");
_Static_assert(sizeof(union DMA_HIFCR) == 4, "DMA_HIFCR 32 bit olmalı");
_Static_assert(offsetof(struct DMA_REGISTERLARI, LISR) == 0x000, "DMA.LISR ofseti");
_Static_assert(offsetof(struct DMA_REGISTERLARI, HISR) == 0x004, "DMA.HISR ofseti");
_Static_assert(offsetof(struct DMA_REGISTERLARI, LIFCR) == 0x008, "DMA.LIFCR ofseti");
_Static_assert(offsetof(struct DMA_REGISTERLARI, HIFCR) == 0x00C, "DMA.HIFCR ofseti");
_Static_assert(sizeof(struct DMA_REGISTERLARI) == 0x010, "DMA register bloğunun boyu");

_Static_assert(sizeof(union DMA_STREAM_CR) == 4, "DMA_STREAM_CR 32 bit olmalı");
_Static_assert(sizeof(union DMA_STREAM_NDTR) == 4, "DMA_STREAM_NDTR 32 bit olmalı");
_Static_assert(sizeof(union DMA_STREAM_PAR) == 4, "DMA_STREAM_PAR 32 bit olmalı");
_Static_assert(sizeof(union DMA_STREAM_M0AR) == 4, "DMA_STREAM_M0AR 32 bit olmalı");
_Static_assert(sizeof(union DMA_STREAM_M1AR) == 4, "DMA_STREAM_M1AR 32 bit olmalı");
_Static_assert(sizeof(union DMA_STREAM_FCR) == 4, "DMA_STREAM_FCR 32 bit olmalı");
_Static_assert(offsetof(struct DMA_STREAM_REGISTERLARI, CR) == 0x000, "DMA_STREAM.CR ofseti");
_Static_assert(offsetof(struct DMA_STREAM_REGISTERLARI, NDTR) == 0x004, "DMA_STREAM.NDTR ofseti");
_Static_assert(offsetof(struct DMA_STREAM_REGISTERLARI, PAR) == 0x008, "DMA_STREAM.PAR ofseti");
_Static_assert(offsetof(struct DMA_STREAM_REGISTERLARI, M0AR) == 0x00C, "DMA_STREAM.M0AR ofseti");
_Static_assert(offsetof(struct DMA_STREAM_REGISTERLARI, M1AR) == 0x010, "DMA_STREAM.M1AR ofseti");
_Static_assert(offsetof(struct DMA_STREAM_REGISTERLARI, FCR) == 0x014, "DMA_STREAM.FCR ofseti");
_Static_assert(sizeof(struct DMA_STREAM_REGISTERLARI) == 0x018, "DMA_STREAM register bloğunun boyu");

#endif /* STM32F427_DMA_H */
