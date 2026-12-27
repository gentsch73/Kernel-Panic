/**
 * @file  RTC.h
 * @brief STM32F427 — RTC (gerçek zaman saati) ve yedek registerlar için bit alanı tabanlı register eşleme kütüphanesi.
 *
 * Her register için iki tanım vardır:
 *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır
 *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan
 * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;
 * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.
 *
 * Kullanım:
 *   RCC->APB1ENR.BIT.PWREN = 1;
 *   PWR->CR.BIT.DBP = 1;                  // yedek alanına yazma izni
 *   RTC->WPR.REG = 0xCA;                  // yazma korumasını kaldır
 *   RTC->WPR.REG = 0x53;
 *   RTC->ISR.BIT.INIT = 1;                // başlatma moduna gir
 *   while (!RTC->ISR.BIT.INITF) { }
 *   RTC->TR.BIT.HT = 1;                   // saat 12 (BCD: onlar 1, birler 2)
 *   RTC->TR.BIT.HU = 2;
 *   RTC->ISR.BIT.INIT = 0;                // saat işlemeye başlar
 *   uint32_t saniye = RTC->TR.BIT.ST * 10 + RTC->TR.BIT.SU;
 *
 * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı
 * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.
 *
 * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;
 * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.
 */
#ifndef STM32F427_RTC_H
#define STM32F427_RTC_H

#include <stdint.h>
#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */

/* ============================================================================================
 * RTC (gerçek zaman saati) ve yedek registerlar
 * ============================================================================================ */

/* --------------------------------------------------------------------------------------------
 * TR — RTC time register (adres ofseti: 0x00)
 * -------------------------------------------------------------------------------------------- */
struct RTC_TR_BIT_DUZEYI {
    uint32_t SU  :  4;  /* bit 3..0    saniye, birler basamağı (BCD) */
    uint32_t ST  :  3;  /* bit 6..4    saniye, onlar basamağı (BCD) */
    uint32_t     :  1;  /* bit 7       ayrılmış */
    uint32_t MNU :  4;  /* bit 11..8   dakika, birler basamağı (BCD) */
    uint32_t MNT :  3;  /* bit 14..12  dakika, onlar basamağı (BCD) */
    uint32_t     :  1;  /* bit 15      ayrılmış */
    uint32_t HU  :  4;  /* bit 19..16  saat, birler basamağı (BCD) */
    uint32_t HT  :  2;  /* bit 21..20  saat, onlar basamağı (BCD) */
    uint32_t PM  :  1;  /* bit 22      0: ÖÖ veya 24 saat, 1: ÖS */
    uint32_t     :  9;  /* bit 31..23  ayrılmış */
};

union RTC_TR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct RTC_TR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * DR — RTC date register (adres ofseti: 0x04)
 * -------------------------------------------------------------------------------------------- */
struct RTC_DR_BIT_DUZEYI {
    uint32_t DU  :  4;  /* bit 3..0    gün, birler basamağı (BCD) */
    uint32_t DT  :  2;  /* bit 5..4    gün, onlar basamağı (BCD) */
    uint32_t     :  2;  /* bit 7..6    ayrılmış */
    uint32_t MU  :  4;  /* bit 11..8   ay, birler basamağı (BCD) */
    uint32_t MT  :  1;  /* bit 12      ay, onlar basamağı */
    uint32_t WDU :  3;  /* bit 15..13  haftanın günü: 1 pazartesi .. 7 pazar */
    uint32_t YU  :  4;  /* bit 19..16  yıl, birler basamağı (BCD) */
    uint32_t YT  :  4;  /* bit 23..20  yıl, onlar basamağı (BCD) */
    uint32_t     :  8;  /* bit 31..24  ayrılmış */
};

union RTC_DR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct RTC_DR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CR — RTC control register (adres ofseti: 0x08)
 * -------------------------------------------------------------------------------------------- */
struct RTC_CR_BIT_DUZEYI {
    uint32_t WUCKSEL :  3;  /* bit 2..0    uyandırma zamanlayıcısının saati */
    uint32_t TSEDGE  :  1;  /* bit 3       zaman damgası kenarı: 0 yükselen, 1 düşen */
    uint32_t REFCKON :  1;  /* bit 4       50/60 Hz referans saat algılama açık */
    uint32_t BYPSHAD :  1;  /* bit 5       1: gölge registerlar atlanır, takvim doğrudan okunur */
    uint32_t FMT     :  1;  /* bit 6       saat biçimi: 0 24 saat, 1 ÖÖ/ÖS */
    uint32_t DCE     :  1;  /* bit 7       kaba dijital kalibrasyon açık */
    uint32_t ALRAE   :  1;  /* bit 8       A alarmı açık */
    uint32_t ALRBE   :  1;  /* bit 9       B alarmı açık */
    uint32_t WUTE    :  1;  /* bit 10      uyandırma zamanlayıcısı açık */
    uint32_t TSE     :  1;  /* bit 11      zaman damgası açık */
    uint32_t ALRAIE  :  1;  /* bit 12      A alarmı kesmesi açık */
    uint32_t ALRBIE  :  1;  /* bit 13      B alarmı kesmesi açık */
    uint32_t WUTIE   :  1;  /* bit 14      uyandırma kesmesi açık */
    uint32_t TSIE    :  1;  /* bit 15      zaman damgası kesmesi açık */
    uint32_t ADD1H   :  1;  /* bit 16      saate 1 saat ekler (yaz saati) */
    uint32_t SUB1H   :  1;  /* bit 17      saatten 1 saat çıkarır (kış saati) */
    uint32_t BKP     :  1;  /* bit 18      yaz saati uygulandı bilgisini saklamak için serbest bit */
    uint32_t COSEL   :  1;  /* bit 19      kalibrasyon çıkışı: 0 512 Hz, 1 1 Hz */
    uint32_t POL     :  1;  /* bit 20      çıkış kutbu: 0 olay olunca yüksek, 1 düşük */
    uint32_t OSEL    :  2;  /* bit 22..21  çıkış: 00 kapalı, 01 A alarmı, 10 B alarmı, 11 uyandırma */
    uint32_t COE     :  1;  /* bit 23      kalibrasyon çıkışını açar */
    uint32_t         :  8;  /* bit 31..24  ayrılmış */
};

union RTC_CR {
    uint32_t                 REG;      /* registerin 32 bitinin tamamı */
    struct RTC_CR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ISR — RTC initialization and status register (adres ofseti: 0x0C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_ISR_BIT_DUZEYI {
    uint32_t ALRAWF  :  1;  /* bit 0       A alarmı registeri yazılabilir */
    uint32_t ALRBWF  :  1;  /* bit 1       B alarmı registeri yazılabilir */
    uint32_t WUTWF   :  1;  /* bit 2       uyandırma zamanlayıcısı registeri yazılabilir */
    uint32_t SHPF    :  1;  /* bit 3       kaydırma işlemi sürüyor */
    uint32_t INITS   :  1;  /* bit 4       takvim ayarlanmış (yıl 0 değil) */
    uint32_t RSF     :  1;  /* bit 5       gölge registerlar takvimle eşitlendi */
    uint32_t INITF   :  1;  /* bit 6       başlatma modunda; takvim yazılabilir */
    uint32_t INIT    :  1;  /* bit 7       1: başlatma moduna girer (takvim durur) */
    uint32_t ALRAF   :  1;  /* bit 8       A alarmı bayrağı */
    uint32_t ALRBF   :  1;  /* bit 9       B alarmı bayrağı */
    uint32_t WUTF    :  1;  /* bit 10      uyandırma bayrağı */
    uint32_t TSF     :  1;  /* bit 11      zaman damgası bayrağı */
    uint32_t TSOVF   :  1;  /* bit 12      zaman damgası taşma bayrağı */
    uint32_t TAMP1F  :  1;  /* bit 13      kurcalama 1 bayrağı */
    uint32_t TAMP2F  :  1;  /* bit 14      kurcalama 2 bayrağı */
    uint32_t         :  1;  /* bit 15      ayrılmış */
    uint32_t RECALPF :  1;  /* bit 16      yeniden kalibrasyon bekliyor */
    uint32_t         : 15;  /* bit 31..17  ayrılmış */
};

union RTC_ISR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct RTC_ISR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * PRER — RTC prescaler register (adres ofseti: 0x10)
 * -------------------------------------------------------------------------------------------- */
struct RTC_PRER_BIT_DUZEYI {
    uint32_t PREDIV_S : 15;  /* bit 14..0   eşzamanlı bölücü: ck_spre = ck_apre / (PREDIV_S + 1) */
    uint32_t          :  1;  /* bit 15      ayrılmış */
    uint32_t PREDIV_A :  7;  /* bit 22..16  eşzamansız bölücü: ck_apre = RTCCLK / (PREDIV_A + 1) */
    uint32_t          :  9;  /* bit 31..23  ayrılmış */
};

union RTC_PRER {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RTC_PRER_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * WUTR — RTC wakeup timer register (adres ofseti: 0x14)
 * -------------------------------------------------------------------------------------------- */
struct RTC_WUTR_BIT_DUZEYI {
    uint32_t WUT : 16;  /* bit 15..0   uyandırma sayacının yeniden yükleme değeri */
    uint32_t     : 16;  /* bit 31..16  ayrılmış */
};

union RTC_WUTR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RTC_WUTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CALIBR — RTC calibration register (adres ofseti: 0x18)
 * -------------------------------------------------------------------------------------------- */
struct RTC_CALIBR_BIT_DUZEYI {
    uint32_t DC  :  5;  /* bit 4..0    kaba kalibrasyon değeri */
    uint32_t     :  2;  /* bit 6..5    ayrılmış */
    uint32_t DCS :  1;  /* bit 7       kaba kalibrasyon işareti: 0 artı, 1 eksi */
    uint32_t     : 24;  /* bit 31..8   ayrılmış */
};

union RTC_CALIBR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_CALIBR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ALRMAR — RTC alarm A register (adres ofseti: 0x1C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_ALRMAR_BIT_DUZEYI {
    uint32_t SU    :  4;  /* bit 3..0    saniye, birler basamağı (BCD) */
    uint32_t ST    :  3;  /* bit 6..4    saniye, onlar basamağı (BCD) */
    uint32_t MSK1  :  1;  /* bit 7       1: saniye karşılaştırılmaz */
    uint32_t MNU   :  4;  /* bit 11..8   dakika, birler basamağı (BCD) */
    uint32_t MNT   :  3;  /* bit 14..12  dakika, onlar basamağı (BCD) */
    uint32_t MSK2  :  1;  /* bit 15      1: dakika karşılaştırılmaz */
    uint32_t HU    :  4;  /* bit 19..16  saat, birler basamağı (BCD) */
    uint32_t HT    :  2;  /* bit 21..20  saat, onlar basamağı (BCD) */
    uint32_t PM    :  1;  /* bit 22      0: ÖÖ veya 24 saat, 1: ÖS */
    uint32_t MSK3  :  1;  /* bit 23      1: saat karşılaştırılmaz */
    uint32_t DU    :  4;  /* bit 27..24  gün, birler basamağı (BCD) */
    uint32_t DT    :  2;  /* bit 29..28  gün, onlar basamağı (BCD) */
    uint32_t WDSEL :  1;  /* bit 30      0: DU ayın günü, 1: DU haftanın günü */
    uint32_t MSK4  :  1;  /* bit 31      1: gün karşılaştırılmaz */
};

union RTC_ALRMAR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_ALRMAR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ALRMBR — RTC alarm B register (adres ofseti: 0x20)
 * -------------------------------------------------------------------------------------------- */
struct RTC_ALRMBR_BIT_DUZEYI {
    uint32_t SU    :  4;  /* bit 3..0    saniye, birler basamağı (BCD) */
    uint32_t ST    :  3;  /* bit 6..4    saniye, onlar basamağı (BCD) */
    uint32_t MSK1  :  1;  /* bit 7       1: saniye karşılaştırılmaz */
    uint32_t MNU   :  4;  /* bit 11..8   dakika, birler basamağı (BCD) */
    uint32_t MNT   :  3;  /* bit 14..12  dakika, onlar basamağı (BCD) */
    uint32_t MSK2  :  1;  /* bit 15      1: dakika karşılaştırılmaz */
    uint32_t HU    :  4;  /* bit 19..16  saat, birler basamağı (BCD) */
    uint32_t HT    :  2;  /* bit 21..20  saat, onlar basamağı (BCD) */
    uint32_t PM    :  1;  /* bit 22      0: ÖÖ veya 24 saat, 1: ÖS */
    uint32_t MSK3  :  1;  /* bit 23      1: saat karşılaştırılmaz */
    uint32_t DU    :  4;  /* bit 27..24  gün, birler basamağı (BCD) */
    uint32_t DT    :  2;  /* bit 29..28  gün, onlar basamağı (BCD) */
    uint32_t WDSEL :  1;  /* bit 30      0: DU ayın günü, 1: DU haftanın günü */
    uint32_t MSK4  :  1;  /* bit 31      1: gün karşılaştırılmaz */
};

union RTC_ALRMBR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_ALRMBR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * WPR — RTC write protection register (adres ofseti: 0x24)
 * -------------------------------------------------------------------------------------------- */
struct RTC_WPR_BIT_DUZEYI {
    uint32_t KEY :  8;  /* bit 7..0    yazma koruması anahtarı: önce 0xCA, sonra 0x53 */
    uint32_t     : 24;  /* bit 31..8   ayrılmış */
};

union RTC_WPR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct RTC_WPR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SSR — RTC sub second register (adres ofseti: 0x28)
 * -------------------------------------------------------------------------------------------- */
struct RTC_SSR_BIT_DUZEYI {
    uint32_t SS : 16;  /* bit 15..0   alt saniye değeri */
    uint32_t    : 16;  /* bit 31..16  ayrılmış */
};

union RTC_SSR {
    uint32_t                  REG;      /* registerin 32 bitinin tamamı */
    struct RTC_SSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * SHIFTR — RTC shift control register (adres ofseti: 0x2C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_SHIFTR_BIT_DUZEYI {
    uint32_t SUBFS : 15;  /* bit 14..0   çıkarılacak saniye kesri */
    uint32_t       : 16;  /* bit 30..15  ayrılmış */
    uint32_t ADD1S :  1;  /* bit 31      1 saniye ekler */
};

union RTC_SHIFTR {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_SHIFTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * TSTR — RTC time stamp time register (adres ofseti: 0x30)
 * -------------------------------------------------------------------------------------------- */
struct RTC_TSTR_BIT_DUZEYI {
    uint32_t SU  :  4;  /* bit 3..0    saniye, birler basamağı (BCD) */
    uint32_t ST  :  3;  /* bit 6..4    saniye, onlar basamağı (BCD) */
    uint32_t     :  1;  /* bit 7       ayrılmış */
    uint32_t MNU :  4;  /* bit 11..8   dakika, birler basamağı (BCD) */
    uint32_t MNT :  3;  /* bit 14..12  dakika, onlar basamağı (BCD) */
    uint32_t     :  1;  /* bit 15      ayrılmış */
    uint32_t HU  :  4;  /* bit 19..16  saat, birler basamağı (BCD) */
    uint32_t HT  :  2;  /* bit 21..20  saat, onlar basamağı (BCD) */
    uint32_t PM  :  1;  /* bit 22      0: ÖÖ veya 24 saat, 1: ÖS */
    uint32_t     :  9;  /* bit 31..23  ayrılmış */
};

union RTC_TSTR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RTC_TSTR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * TSDR — RTC time stamp date register (adres ofseti: 0x34)
 * -------------------------------------------------------------------------------------------- */
struct RTC_TSDR_BIT_DUZEYI {
    uint32_t DU  :  4;  /* bit 3..0    gün, birler basamağı (BCD) */
    uint32_t DT  :  2;  /* bit 5..4    gün, onlar basamağı (BCD) */
    uint32_t     :  2;  /* bit 7..6    ayrılmış */
    uint32_t MU  :  4;  /* bit 11..8   ay, birler basamağı (BCD) */
    uint32_t MT  :  1;  /* bit 12      ay, onlar basamağı */
    uint32_t WDU :  3;  /* bit 15..13  haftanın günü: 1 pazartesi .. 7 pazar */
    uint32_t     : 16;  /* bit 31..16  ayrılmış */
};

union RTC_TSDR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RTC_TSDR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * TSSSR — RTC time-stamp sub second register (adres ofseti: 0x38)
 * -------------------------------------------------------------------------------------------- */
struct RTC_TSSSR_BIT_DUZEYI {
    uint32_t SS : 16;  /* bit 15..0   alt saniye değeri */
    uint32_t    : 16;  /* bit 31..16  ayrılmış */
};

union RTC_TSSSR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_TSSSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * CALR — RTC calibration register (adres ofseti: 0x3C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_CALR_BIT_DUZEYI {
    uint32_t CALM   :  9;  /* bit 8..0    ince kalibrasyon: çıkarılacak darbe sayısı */
    uint32_t        :  4;  /* bit 12..9   ayrılmış */
    uint32_t CALW16 :  1;  /* bit 13      16 saniyelik kalibrasyon penceresi */
    uint32_t CALW8  :  1;  /* bit 14      8 saniyelik kalibrasyon penceresi */
    uint32_t CALP   :  1;  /* bit 15      frekansı 488,5 ppm artırır */
    uint32_t        : 16;  /* bit 31..16  ayrılmış */
};

union RTC_CALR {
    uint32_t                   REG;      /* registerin 32 bitinin tamamı */
    struct RTC_CALR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * TAFCR — RTC tamper and alternate function configuration register (adres ofseti: 0x40)
 * -------------------------------------------------------------------------------------------- */
struct RTC_TAFCR_BIT_DUZEYI {
    uint32_t TAMP1E       :  1;  /* bit 0       kurcalama 1 algılama açık */
    uint32_t TAMP1TRG     :  1;  /* bit 1       kurcalama 1 tetik kenarı/seviyesi */
    uint32_t TAMPIE       :  1;  /* bit 2       kurcalama kesmesi açık */
    uint32_t TAMP2E       :  1;  /* bit 3       kurcalama 2 algılama açık */
    uint32_t TAMP2TRG     :  1;  /* bit 4       kurcalama 2 tetik kenarı/seviyesi */
    uint32_t              :  2;  /* bit 6..5    ayrılmış */
    uint32_t TAMPTS       :  1;  /* bit 7       kurcalamada zaman damgası alınır */
    uint32_t TAMPFREQ     :  3;  /* bit 10..8   kurcalama girişinin örnekleme frekansı */
    uint32_t TAMPFLT      :  2;  /* bit 12..11  kurcalama filtresi (ardışık örnek sayısı) */
    uint32_t TAMPPRCH     :  2;  /* bit 14..13  ön şarj süresi */
    uint32_t TAMPPUDIS    :  1;  /* bit 15      pull-up ön şarjını kapatır */
    uint32_t TAMP1INSEL   :  1;  /* bit 16      kurcalama 1 pini: 0 PC13, 1 PI8 */
    uint32_t TSINSEL      :  1;  /* bit 17      zaman damgası pini: 0 PC13, 1 PI8 */
    uint32_t ALARMOUTTYPE :  1;  /* bit 18      RTC_ALARM çıkışı: 0 açık akaç, 1 push-pull */
    uint32_t              : 13;  /* bit 31..19  ayrılmış */
};

union RTC_TAFCR {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_TAFCR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ALRMASSR — RTC alarm A sub second register (adres ofseti: 0x44)
 * -------------------------------------------------------------------------------------------- */
struct RTC_ALRMASSR_BIT_DUZEYI {
    uint32_t SS     : 15;  /* bit 14..0   alt saniye değeri */
    uint32_t        :  9;  /* bit 23..15  ayrılmış */
    uint32_t MASKSS :  4;  /* bit 27..24  karşılaştırılan alt saniye bit sayısı */
    uint32_t        :  4;  /* bit 31..28  ayrılmış */
};

union RTC_ALRMASSR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RTC_ALRMASSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * ALRMBSSR — RTC alarm B sub second register (adres ofseti: 0x48)
 * -------------------------------------------------------------------------------------------- */
struct RTC_ALRMBSSR_BIT_DUZEYI {
    uint32_t SS     : 15;  /* bit 14..0   alt saniye değeri */
    uint32_t        :  9;  /* bit 23..15  ayrılmış */
    uint32_t MASKSS :  4;  /* bit 27..24  karşılaştırılan alt saniye bit sayısı */
    uint32_t        :  4;  /* bit 31..28  ayrılmış */
};

union RTC_ALRMBSSR {
    uint32_t                       REG;      /* registerin 32 bitinin tamamı */
    struct RTC_ALRMBSSR_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP0R — RTC backup register 1 (adres ofseti: 0x50)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP0R_BIT_DUZEYI {
    uint32_t BKP0R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP0R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP0R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP1R — RTC backup register 1 (adres ofseti: 0x54)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP1R_BIT_DUZEYI {
    uint32_t BKP1R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP1R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP1R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP2R — RTC backup register 2 (adres ofseti: 0x58)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP2R_BIT_DUZEYI {
    uint32_t BKP2R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP2R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP2R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP3R — RTC backup register 3 (adres ofseti: 0x5C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP3R_BIT_DUZEYI {
    uint32_t BKP3R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP3R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP3R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP4R — RTC backup register 4 (adres ofseti: 0x60)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP4R_BIT_DUZEYI {
    uint32_t BKP4R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP4R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP4R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP5R — RTC backup register 5 (adres ofseti: 0x64)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP5R_BIT_DUZEYI {
    uint32_t BKP5R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP5R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP5R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP6R — RTC backup register 6 (adres ofseti: 0x68)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP6R_BIT_DUZEYI {
    uint32_t BKP6R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP6R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP6R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP7R — RTC backup register 7 (adres ofseti: 0x6C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP7R_BIT_DUZEYI {
    uint32_t BKP7R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP7R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP7R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP8R — RTC backup register 8 (adres ofseti: 0x70)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP8R_BIT_DUZEYI {
    uint32_t BKP8R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP8R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP8R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP9R — RTC backup register 9 (adres ofseti: 0x74)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP9R_BIT_DUZEYI {
    uint32_t BKP9R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP9R {
    uint32_t                    REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP9R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP10R — RTC backup register 10 (adres ofseti: 0x78)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP10R_BIT_DUZEYI {
    uint32_t BKP10R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP10R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP10R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP11R — RTC backup register 11 (adres ofseti: 0x7C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP11R_BIT_DUZEYI {
    uint32_t BKP11R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP11R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP11R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP12R — RTC backup register 12 (adres ofseti: 0x80)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP12R_BIT_DUZEYI {
    uint32_t BKP12R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP12R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP12R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP13R — RTC backup register 13 (adres ofseti: 0x84)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP13R_BIT_DUZEYI {
    uint32_t BKP13R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP13R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP13R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP14R — RTC backup register 14 (adres ofseti: 0x88)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP14R_BIT_DUZEYI {
    uint32_t BKP14R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP14R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP14R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP15R — RTC backup register 15 (adres ofseti: 0x8C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP15R_BIT_DUZEYI {
    uint32_t BKP15R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP15R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP15R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP16R — RTC backup register 16 (adres ofseti: 0x90)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP16R_BIT_DUZEYI {
    uint32_t BKP16R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP16R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP16R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP17R — RTC backup register 17 (adres ofseti: 0x94)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP17R_BIT_DUZEYI {
    uint32_t BKP17R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP17R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP17R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP18R — RTC backup register 18 (adres ofseti: 0x98)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP18R_BIT_DUZEYI {
    uint32_t BKP18R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP18R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP18R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* --------------------------------------------------------------------------------------------
 * BKP19R — RTC backup register 19 (adres ofseti: 0x9C)
 * -------------------------------------------------------------------------------------------- */
struct RTC_BKP19R_BIT_DUZEYI {
    uint32_t BKP19R : 32;  /* bit 31..0   yedek register: VBAT ile korunan 32 bit kullanıcı verisi */
};

union RTC_BKP19R {
    uint32_t                     REG;      /* registerin 32 bitinin tamamı */
    struct RTC_BKP19R_BIT_DUZEYI BIT;      /* aynı bitlere alan alan erişim */
};

/* RTC register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */
struct RTC_REGISTERLARI {
    volatile union RTC_TR       TR;        /* 0x000: RTC time register */
    volatile union RTC_DR       DR;        /* 0x004: RTC date register */
    volatile union RTC_CR       CR;        /* 0x008: RTC control register */
    volatile union RTC_ISR      ISR;       /* 0x00C: RTC initialization and status register */
    volatile union RTC_PRER     PRER;      /* 0x010: RTC prescaler register */
    volatile union RTC_WUTR     WUTR;      /* 0x014: RTC wakeup timer register */
    volatile union RTC_CALIBR   CALIBR;    /* 0x018: RTC calibration register */
    volatile union RTC_ALRMAR   ALRMAR;    /* 0x01C: RTC alarm A register */
    volatile union RTC_ALRMBR   ALRMBR;    /* 0x020: RTC alarm B register */
    volatile union RTC_WPR      WPR;       /* 0x024: RTC write protection register */
    volatile union RTC_SSR      SSR;       /* 0x028: RTC sub second register */
    volatile union RTC_SHIFTR   SHIFTR;    /* 0x02C: RTC shift control register */
    volatile union RTC_TSTR     TSTR;      /* 0x030: RTC time stamp time register */
    volatile union RTC_TSDR     TSDR;      /* 0x034: RTC time stamp date register */
    volatile union RTC_TSSSR    TSSSR;     /* 0x038: RTC time-stamp sub second register */
    volatile union RTC_CALR     CALR;      /* 0x03C: RTC calibration register */
    volatile union RTC_TAFCR    TAFCR;     /* 0x040: RTC tamper and alternate function configuration register */
    volatile union RTC_ALRMASSR ALRMASSR;  /* 0x044: RTC alarm A sub second register */
    volatile union RTC_ALRMBSSR ALRMBSSR;  /* 0x048: RTC alarm B sub second register */
    uint32_t                    RESERVED7; /* 0x04C: ayrılmış — Reserved, 0x4C */
    volatile union RTC_BKP0R    BKP0R;     /* 0x050: RTC backup register 1 */
    volatile union RTC_BKP1R    BKP1R;     /* 0x054: RTC backup register 1 */
    volatile union RTC_BKP2R    BKP2R;     /* 0x058: RTC backup register 2 */
    volatile union RTC_BKP3R    BKP3R;     /* 0x05C: RTC backup register 3 */
    volatile union RTC_BKP4R    BKP4R;     /* 0x060: RTC backup register 4 */
    volatile union RTC_BKP5R    BKP5R;     /* 0x064: RTC backup register 5 */
    volatile union RTC_BKP6R    BKP6R;     /* 0x068: RTC backup register 6 */
    volatile union RTC_BKP7R    BKP7R;     /* 0x06C: RTC backup register 7 */
    volatile union RTC_BKP8R    BKP8R;     /* 0x070: RTC backup register 8 */
    volatile union RTC_BKP9R    BKP9R;     /* 0x074: RTC backup register 9 */
    volatile union RTC_BKP10R   BKP10R;    /* 0x078: RTC backup register 10 */
    volatile union RTC_BKP11R   BKP11R;    /* 0x07C: RTC backup register 11 */
    volatile union RTC_BKP12R   BKP12R;    /* 0x080: RTC backup register 12 */
    volatile union RTC_BKP13R   BKP13R;    /* 0x084: RTC backup register 13 */
    volatile union RTC_BKP14R   BKP14R;    /* 0x088: RTC backup register 14 */
    volatile union RTC_BKP15R   BKP15R;    /* 0x08C: RTC backup register 15 */
    volatile union RTC_BKP16R   BKP16R;    /* 0x090: RTC backup register 16 */
    volatile union RTC_BKP17R   BKP17R;    /* 0x094: RTC backup register 17 */
    volatile union RTC_BKP18R   BKP18R;    /* 0x098: RTC backup register 18 */
    volatile union RTC_BKP19R   BKP19R;    /* 0x09C: RTC backup register 19 */
};

/* RTC çevre birimlerinin taban adresleri (RM0090, bellek haritası) */
#define RTC ((struct RTC_REGISTERLARI *) 0x40002800UL)  /* APB1 veri yolu */

/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */
_Static_assert(sizeof(union RTC_TR) == 4, "RTC_TR 32 bit olmalı");
_Static_assert(sizeof(union RTC_DR) == 4, "RTC_DR 32 bit olmalı");
_Static_assert(sizeof(union RTC_CR) == 4, "RTC_CR 32 bit olmalı");
_Static_assert(sizeof(union RTC_ISR) == 4, "RTC_ISR 32 bit olmalı");
_Static_assert(sizeof(union RTC_PRER) == 4, "RTC_PRER 32 bit olmalı");
_Static_assert(sizeof(union RTC_WUTR) == 4, "RTC_WUTR 32 bit olmalı");
_Static_assert(sizeof(union RTC_CALIBR) == 4, "RTC_CALIBR 32 bit olmalı");
_Static_assert(sizeof(union RTC_ALRMAR) == 4, "RTC_ALRMAR 32 bit olmalı");
_Static_assert(sizeof(union RTC_ALRMBR) == 4, "RTC_ALRMBR 32 bit olmalı");
_Static_assert(sizeof(union RTC_WPR) == 4, "RTC_WPR 32 bit olmalı");
_Static_assert(sizeof(union RTC_SSR) == 4, "RTC_SSR 32 bit olmalı");
_Static_assert(sizeof(union RTC_SHIFTR) == 4, "RTC_SHIFTR 32 bit olmalı");
_Static_assert(sizeof(union RTC_TSTR) == 4, "RTC_TSTR 32 bit olmalı");
_Static_assert(sizeof(union RTC_TSDR) == 4, "RTC_TSDR 32 bit olmalı");
_Static_assert(sizeof(union RTC_TSSSR) == 4, "RTC_TSSSR 32 bit olmalı");
_Static_assert(sizeof(union RTC_CALR) == 4, "RTC_CALR 32 bit olmalı");
_Static_assert(sizeof(union RTC_TAFCR) == 4, "RTC_TAFCR 32 bit olmalı");
_Static_assert(sizeof(union RTC_ALRMASSR) == 4, "RTC_ALRMASSR 32 bit olmalı");
_Static_assert(sizeof(union RTC_ALRMBSSR) == 4, "RTC_ALRMBSSR 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP0R) == 4, "RTC_BKP0R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP1R) == 4, "RTC_BKP1R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP2R) == 4, "RTC_BKP2R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP3R) == 4, "RTC_BKP3R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP4R) == 4, "RTC_BKP4R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP5R) == 4, "RTC_BKP5R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP6R) == 4, "RTC_BKP6R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP7R) == 4, "RTC_BKP7R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP8R) == 4, "RTC_BKP8R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP9R) == 4, "RTC_BKP9R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP10R) == 4, "RTC_BKP10R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP11R) == 4, "RTC_BKP11R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP12R) == 4, "RTC_BKP12R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP13R) == 4, "RTC_BKP13R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP14R) == 4, "RTC_BKP14R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP15R) == 4, "RTC_BKP15R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP16R) == 4, "RTC_BKP16R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP17R) == 4, "RTC_BKP17R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP18R) == 4, "RTC_BKP18R 32 bit olmalı");
_Static_assert(sizeof(union RTC_BKP19R) == 4, "RTC_BKP19R 32 bit olmalı");
_Static_assert(offsetof(struct RTC_REGISTERLARI, TR) == 0x000, "RTC.TR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, DR) == 0x004, "RTC.DR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, CR) == 0x008, "RTC.CR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, ISR) == 0x00C, "RTC.ISR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, PRER) == 0x010, "RTC.PRER ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, WUTR) == 0x014, "RTC.WUTR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, CALIBR) == 0x018, "RTC.CALIBR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, ALRMAR) == 0x01C, "RTC.ALRMAR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, ALRMBR) == 0x020, "RTC.ALRMBR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, WPR) == 0x024, "RTC.WPR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, SSR) == 0x028, "RTC.SSR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, SHIFTR) == 0x02C, "RTC.SHIFTR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, TSTR) == 0x030, "RTC.TSTR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, TSDR) == 0x034, "RTC.TSDR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, TSSSR) == 0x038, "RTC.TSSSR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, CALR) == 0x03C, "RTC.CALR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, TAFCR) == 0x040, "RTC.TAFCR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, ALRMASSR) == 0x044, "RTC.ALRMASSR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, ALRMBSSR) == 0x048, "RTC.ALRMBSSR ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP0R) == 0x050, "RTC.BKP0R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP1R) == 0x054, "RTC.BKP1R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP2R) == 0x058, "RTC.BKP2R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP3R) == 0x05C, "RTC.BKP3R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP4R) == 0x060, "RTC.BKP4R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP5R) == 0x064, "RTC.BKP5R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP6R) == 0x068, "RTC.BKP6R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP7R) == 0x06C, "RTC.BKP7R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP8R) == 0x070, "RTC.BKP8R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP9R) == 0x074, "RTC.BKP9R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP10R) == 0x078, "RTC.BKP10R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP11R) == 0x07C, "RTC.BKP11R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP12R) == 0x080, "RTC.BKP12R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP13R) == 0x084, "RTC.BKP13R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP14R) == 0x088, "RTC.BKP14R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP15R) == 0x08C, "RTC.BKP15R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP16R) == 0x090, "RTC.BKP16R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP17R) == 0x094, "RTC.BKP17R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP18R) == 0x098, "RTC.BKP18R ofseti");
_Static_assert(offsetof(struct RTC_REGISTERLARI, BKP19R) == 0x09C, "RTC.BKP19R ofseti");
_Static_assert(sizeof(struct RTC_REGISTERLARI) == 0x0A0, "RTC register bloğunun boyu");

#endif /* STM32F427_RTC_H */
