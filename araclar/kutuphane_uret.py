#!/usr/bin/env python3
"""STM32F427 bit alanı kütüphanesini (Kutuphane/*.h) ve PC testinin tablolarını ST'nin CMSIS başlıklarından üretir.

Kullanım:
    python3 araclar/kutuphane_uret.py          # Kutuphane/*.h ve pc_testi/uretilen/*.c dosyalarını yazar
    python3 araclar/kutuphane_uret.py --tani   # hiçbir şey yazmaz; eşleşmeyen tanımları ve çakışmaları listeler

Girdi : pc_testi/cmsis/stm32f427xx.h  (ST, CMSIS Device F4 v2.6.12)
        pc_testi/cmsis/core_cm4.h     (Arm, CMSIS Core 5.x: NVIC ve SysTick)
Çıktı : STM32F427_BitAlani/Kutuphane/<CEVREBIRIMI>.h, STM32F427.h
        pc_testi/uretilen/beklenen.c  (değerleri CMSIS'ten okur)
        pc_testi/uretilen/olculen.c   (aynı değerleri kütüphaneden ölçer)

Üretilen başlıklar CMSIS'e bağlı değildir; adresler ve bit konumları sayı olarak yazılır.
CMSIS yalnızca bu betiğin kaynağı ve PC testinin karşılaştırma ölçütüdür.
"""

import os
import re
import sys

KOK = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CMSIS = os.path.join(KOK, "pc_testi", "cmsis")
KUTUPHANE = os.path.join(KOK, "STM32F427_BitAlani", "Kutuphane")
URETILEN = os.path.join(KOK, "pc_testi", "uretilen")

# --------------------------------------------------------------------------------------
# Hangi CMSIS tipi hangi dosyaya ve hangi adla gidecek
#   dosya      : Kutuphane/<dosya>.h
#   ad         : kütüphanedeki önek (union <ad>_<REG>, struct <ad>_REGISTERLARI)
#   onek       : CMSIS'teki bit tanımlarının öneki (ör. GPIO_MODER_MODER0_Pos -> "GPIO_")
#   aciklama   : dosyanın başına yazılan Türkçe açıklama
# --------------------------------------------------------------------------------------
CEVREBIRIMLERI = [
    # dosya,    CMSIS tipi,            ad,           CMSIS öneki, açıklama
    ("ADC",     "ADC_TypeDef",         "ADC",        "ADC_",      "ADC (analog-sayısal dönüştürücü) ADC1, ADC2, ADC3"),
    ("ADC",     "ADC_Common_TypeDef",  "ADC_COMMON", "ADC_",      "üç ADC'nin ortak registerları"),
    ("DAC",     "DAC_TypeDef",         "DAC",        "DAC_",      "DAC (sayısal-analog dönüştürücü), iki kanal"),
    ("DMA",     "DMA_TypeDef",         "DMA",        "DMA_",      "DMA denetleyicisi (DMA1, DMA2) kesme bayrakları"),
    ("DMA",     "DMA_Stream_TypeDef",  "DMA_STREAM", "DMA_Sx",    "DMA akışı (stream 0..7) registerları"),
    ("EXTI",    "EXTI_TypeDef",        "EXTI",       "EXTI_",     "EXTI (harici kesme/olay denetleyicisi)"),
    ("FLASH",   "FLASH_TypeDef",       "FLASH",      "FLASH_",    "Flash bellek arayüzü (bekleme durumu, kilit, programlama)"),
    ("GPIO",    "GPIO_TypeDef",        "GPIO",       "GPIO_",     "GPIO (genel amaçlı giriş/çıkış) portları A..K"),
    ("I2C",     "I2C_TypeDef",         "I2C",        "I2C_",      "I2C seri haberleşme birimi"),
    ("IWDG",    "IWDG_TypeDef",        "IWDG",       "IWDG_",     "IWDG (bağımsız bekçi köpeği zamanlayıcısı)"),
    ("PWR",     "PWR_TypeDef",         "PWR",        "PWR_",      "PWR (güç denetimi)"),
    ("RCC",     "RCC_TypeDef",         "RCC",        "RCC_",      "RCC (sıfırlama ve saat denetimi)"),
    ("RTC",     "RTC_TypeDef",         "RTC",        "RTC_",      "RTC (gerçek zaman saati) ve yedek registerlar"),
    ("SPI",     "SPI_TypeDef",         "SPI",        "SPI_",      "SPI / I2S seri haberleşme birimi"),
    ("SYSCFG",  "SYSCFG_TypeDef",      "SYSCFG",     "SYSCFG_",   "SYSCFG (sistem yapılandırma: EXTI hat seçimi, bellek eşleme)"),
    ("TIM",     "TIM_TypeDef",         "TIM",        "TIM_",      "TIM zamanlayıcıları TIM1..TIM14"),
    ("USART",   "USART_TypeDef",       "USART",      "USART_",    "USART/UART seri haberleşme birimi"),
    ("WWDG",    "WWDG_TypeDef",        "WWDG",       "WWDG_",     "WWDG (pencereli bekçi köpeği zamanlayıcısı)"),
    ("SysTick", "SysTick_Type",        "SysTick",    "SysTick_",  "SysTick (Cortex-M4 çekirdeğinin 24 bit sistem zamanlayıcısı)"),
]

# Bazı registerların bit tanımları CMSIS'te registerin adıyla değil başka bir önekle yazılmıştır.
# (CMSIS tipi, kütüphanedeki register adı) -> CMSIS'teki tam önek
ONEK_ISTISNALARI = {
    ("DMA_Stream_TypeDef", "CR"): "DMA_SxCR_",
    ("DMA_Stream_TypeDef", "NDTR"): "DMA_SxNDT",
    ("DMA_Stream_TypeDef", "PAR"): "DMA_SxPAR_",
    ("DMA_Stream_TypeDef", "M0AR"): "DMA_SxM0AR_",
    ("DMA_Stream_TypeDef", "M1AR"): "DMA_SxM1AR_",
    ("DMA_Stream_TypeDef", "FCR"): "DMA_SxFCR_",
    ("GPIO_TypeDef", "AFRL"): "GPIO_AFRL_",
    ("GPIO_TypeDef", "AFRH"): "GPIO_AFRH_",
}

# CMSIS'te dizi olarak yazılmış registerlar, kütüphanede başvuru kılavuzundaki (RM0090) adlarıyla ayrı ayrı yazılır.
DIZI_ADLARI = {
    ("GPIO_TypeDef", "AFR"): ["AFRL", "AFRH"],
    ("SYSCFG_TypeDef", "EXTICR"): ["EXTICR1", "EXTICR2", "EXTICR3", "EXTICR4"],
}

# Bir registerin iki farklı kullanımı (çıkış karşılaştırma / giriş yakalama) aynı bitleri paylaşıyorsa
# ikinci görünümün adı.
IKINCI_GORUNUM = "BIT_GIRIS"

# Bu adlar başka bir başlıkta makro olarak tanımlı; NVIC bit alanlarında doğrudan kullanılmaz.
NVIC_SONEK = "_IRQ"

# Birden çok alanı tek adla kapsayan CMSIS tanımları; alan olarak alınmaz, aynı bitler tek tek adlarıyla gelir.
GRUP_TAKMA_ADLARI = {"EXTI_IMR_IM", "SYSCFG_PMC_ADCxDC2"}

# Bitişik bir bit grubu tanımlamadığı için alan olarak alınmayan CMSIS tanımları (tanı çıktısında listelenir).
ATLANANLAR = []


# --------------------------------------------------------------------------------------
# CMSIS başlığını okuma
# --------------------------------------------------------------------------------------
def yorumsuz(metin):
    """Bir satırdaki /* ... */ yorumlarını siler."""
    return re.sub(r"/\*.*?\*/", " ", metin)


def oku(yol):
    with open(yol, encoding="utf-8", errors="replace") as f:
        return f.read()


def tanimlari_oku(metin):
    """#define AD DEGER /*!< yorum */ satırlarını {ad: (değer metni, yorum)} olarak döndürür."""
    tanimlar = {}
    for satir in metin.splitlines():
        m = re.match(r"\s*#define\s+([A-Za-z_]\w*)\s+(.*)$", satir)
        if not m:
            continue
        ad, kalan = m.group(1), m.group(2)
        yorum = ""
        y = re.search(r"/\*!<\s*(.*?)\s*\*/\s*$", kalan)
        if y:
            yorum = y.group(1)
            kalan = kalan[: y.start()]
        deger = yorumsuz(kalan).strip()
        tanimlar[ad] = (deger, yorum)
    return tanimlar


class Hesaplayici:
    """#define değerlerini (0x3UL << X_Pos gibi) tamsayıya çevirir."""

    def __init__(self, tanimlar):
        self.tanimlar = tanimlar
        self.onbellek = {}

    def deger(self, ad, derinlik=0):
        if ad in self.onbellek:
            return self.onbellek[ad]
        if ad not in self.tanimlar or derinlik > 30:
            return None
        sonuc = self.ifade(self.tanimlar[ad][0], derinlik + 1)
        self.onbellek[ad] = sonuc
        return sonuc

    def ifade(self, metin, derinlik=0):
        metin = re.sub(r"\(\s*[A-Za-z_]\w*\s*\*\s*\)", "", metin)  # (uint32_t *) gibi dönüşümler
        metin = re.sub(r"\b(uint32_t|uint16_t|uint8_t)\b", "", metin)

        def sayi(m):
            return str(int(m.group(1), 0))

        metin = re.sub(r"\b(0[xX][0-9A-Fa-f]+|\d+)[uUlL]*\b", sayi, metin)
        adlar = set(re.findall(r"\b[A-Za-z_]\w*\b", metin))
        for ad in adlar:
            d = self.deger(ad, derinlik)
            if d is None:
                return None
            metin = re.sub(r"\b%s\b" % re.escape(ad), str(d), metin)
        if not re.fullmatch(r"[\s0-9()+\-*|&~<>^]*", metin) or not metin.strip():
            return None
        try:
            return eval(metin, {"__builtins__": {}}, {}) & 0xFFFFFFFF  # yalnızca rakam ve işleç kaldı
        except Exception:
            return None


def tipleri_oku(metin):
    """typedef struct { ... } AD; gövdelerini {AD: [üye, ...]} olarak döndürür.

    Üye: dict(ad, adet, tur, ayrilmis, aciklama, salt_okunur)
    """
    tipler = {}
    for m in re.finditer(r"typedef\s+struct\s*\{(.*?)\}\s*(\w+)\s*;", metin, re.S):
        govde, tip = m.group(1), m.group(2)
        uyeler = []
        for satir in govde.splitlines():
            u = re.match(
                r"\s*(__IO|__IOM|__IM|__OM|__I|__O)?\s*(?:const\s+)?(uint32_t|uint16_t|uint8_t)\s+(\w+)\s*(?:\[\s*(\d+)U?\s*\])?\s*;(.*)$",
                satir,
            )
            if not u:
                continue
            nitelik, tur, ad, adet, kalan = u.groups()
            y = re.search(r"/\*!<\s*(.*?)\s*\*/", kalan)
            aciklama = y.group(1) if y else ""
            aciklama = re.split(r",?\s*Address offset", aciklama)[0].strip().rstrip(",")
            uyeler.append(
                dict(
                    ad=ad,
                    adet=int(adet) if adet else 0,
                    tur=tur,
                    ayrilmis=nitelik is None,
                    aciklama=aciklama,
                    salt_okunur=nitelik in ("__IM", "__I"),
                )
            )
        tipler[tip] = uyeler
    return tipler


BOYUT = {"uint32_t": 4, "uint16_t": 2, "uint8_t": 1}


def yerlesim(uyeler):
    """Her üyeye ofset ekler (C'nin doğal hizalamasıyla) ve toplam boyutu döndürür."""
    ofset = 0
    for u in uyeler:
        b = BOYUT[u["tur"]]
        ofset = (ofset + b - 1) // b * b
        u["ofset"] = ofset
        ofset += b * max(u["adet"], 1)
    return (ofset + 3) // 4 * 4


def ornekleri_oku(tanimlar, hesap):
    """#define GPIOA ((GPIO_TypeDef *) GPIOA_BASE) satırlarından {tip: [(ad, adres)]} çıkarır."""
    ornekler = {}
    for ad, (deger, _) in tanimlar.items():
        m = re.fullmatch(r"\(\(\s*(\w+)\s*\*\s*\)\s*(\w+)\s*\)", deger)
        if not m:
            continue
        tip, taban = m.groups()
        adres = hesap.deger(taban)
        if adres is None:
            continue
        ornekler.setdefault(tip, []).append((ad, adres))
    takma = {}
    for ad, (deger, _) in tanimlar.items():  # #define ADC ADC123_COMMON gibi takma adlar
        for tip, liste in ornekler.items():
            if any(deger == o for o, _ in liste):
                takma.setdefault(tip, []).append((ad, deger))
    for liste in ornekler.values():
        liste.sort(key=lambda x: (x[1], x[0]))
    return ornekler, takma


def kesmeleri_oku(metin):
    """IRQn_Type numaralandırmasından [(ad, numara, açıklama)] çıkarır."""
    m = re.search(r"typedef\s+enum\s*\{(.*?)\}\s*IRQn_Type\s*;", metin, re.S)
    sonuc = []
    for satir in m.group(1).splitlines():
        k = re.match(r"\s*(\w+)\s*=\s*(-?\d+)\s*,?\s*(?:/\*!<\s*(.*?)\s*\*/)?", satir)
        if k:
            sonuc.append((k.group(1), int(k.group(2)), (k.group(3) or "").strip()))
    return sonuc


# --------------------------------------------------------------------------------------
# Bit alanlarını registerlara dağıtma
# --------------------------------------------------------------------------------------
def alanlari_bul(onek, tanimlar, hesap, bos_ad):
    """'<onek><ALAN>_Pos' biçimindeki tanımlardan registerin alanlarını bulur.

    Döndürür: [dict(ad, konum, genislik, maske, aciklama, kaynak)] (CMSIS'teki sırayla)
    """
    alanlar = []
    goruldu = {}
    for ad, (deger, _) in tanimlar.items():
        if not (ad.startswith(onek) and ad.endswith("_Pos")):
            continue
        govde = ad[: -len("_Pos")]
        alan = govde[len(onek):]
        if alan and not onek.endswith("_"):
            continue  # DMA_SxNDT öneki yalnızca DMA_SxNDT_Pos'u almalı
        if alan.startswith("_"):
            continue
        if re.fullmatch(r"[A-Za-z_]\w*", deger):
            continue  # başka bir tanımın takma adı (ör. GPIO_MODER_MODE0_Pos)
        if govde in GRUP_TAKMA_ADLARI:
            continue
        konum = hesap.deger(ad)
        maske = hesap.deger(govde + "_Msk")
        if konum is None or maske is None or maske == 0:
            continue
        if maske & ((1 << konum) - 1) or (maske >> konum) & ((maske >> konum) + 1):
            ATLANANLAR.append(govde)  # alan değil (ör. FLASH_ACR_BYTE0_ADDRESS bir adres sabiti)
            continue
        genislik = bin(maske).count("1")
        aciklama = tanimlar.get(govde, ("", ""))[1]
        if re.fullmatch(r"0x[0-9A-Fa-f]+", aciklama or ""):
            aciklama = ""
        if not aciklama:
            aciklama = tanimlar.get(govde + "_Msk", ("", ""))[1]
            if re.fullmatch(r"0x[0-9A-Fa-f]+", aciklama or ""):
                aciklama = ""
        if maske in goruldu:
            continue  # aynı bitlerin ikinci adı (CMSIS'te geriye uyumluluk için)
        goruldu[maske] = govde
        alanlar.append(
            dict(ad=alan or bos_ad, konum=konum, genislik=genislik, maske=maske, aciklama=aciklama, kaynak=govde)
        )
    return alanlar


def gorunumlere_ayir(alanlar):
    """Çakışan alanları iki görünüme ayırır: BIT (ilk tanımlananlar) ve BIT_GIRIS (çakışanlar).

    Her iki görünümde de çakışmayan ortak alanlar (ör. CC1S) yer alır.
    """
    birinci, ikinci = [], []
    dolu = 0
    for a in alanlar:
        if a["maske"] & dolu:
            ikinci.append(a)
        else:
            birinci.append(a)
            dolu |= a["maske"]
    if not ikinci:
        return [("BIT", birinci)]
    dolu2 = 0
    for a in ikinci:
        if a["maske"] & dolu2:
            raise SystemExit("üç katlı çakışma: %s" % a["kaynak"])
        dolu2 |= a["maske"]
    ortak = [a for a in birinci if not (a["maske"] & dolu2)]
    return [("BIT", birinci), (IKINCI_GORUNUM, sorted(ortak + ikinci, key=lambda a: a["konum"]))]


# --------------------------------------------------------------------------------------
# Model: çevre birimi -> registerlar -> alanlar
# --------------------------------------------------------------------------------------
def model_kur(tipler, tanimlar, hesap, ornekler, takma):
    model = []
    for dosya, tip, ad, onek, aciklama in CEVREBIRIMLERI:
        uyeler = [dict(u) for u in tipler[tip]]
        boyut = yerlesim(uyeler)
        registerlar = []
        for u in uyeler:
            if u["ayrilmis"]:
                registerlar.append(dict(u, tur_c="ayrilmis"))
                continue
            if u["adet"]:
                adlar = DIZI_ADLARI.get((tip, u["ad"]))
                if adlar is None:
                    raise SystemExit("dizi için ad tanımlı değil: %s.%s" % (tip, u["ad"]))
                parcalar = [(n, i) for i, n in enumerate(adlar)]
            else:
                parcalar = [(u["ad"], None)]
            for reg_ad, indis in parcalar:
                reg_onek = ONEK_ISTISNALARI.get((tip, reg_ad), onek + reg_ad + "_")
                if tip == "SYSCFG_TypeDef" and u["ad"] == "EXTICR":
                    reg_onek = "SYSCFG_%s_" % reg_ad
                bos_ad = reg_ad if reg_onek.endswith("_") else reg_onek.split("_")[-1].replace("Sx", "")
                alanlar = alanlari_bul(reg_onek, tanimlar, hesap, bos_ad)
                genislik_reg = BOYUT[u["tur"]] * 8
                if not alanlar:
                    alanlar = [dict(ad=reg_ad, konum=0, genislik=genislik_reg, maske=(1 << genislik_reg) - 1,
                                    aciklama="registerin tamamı tek alan (CMSIS'te bit tanımı yok)", kaynak=None)]
                gorunumler = gorunumlere_ayir(alanlar)
                registerlar.append(
                    dict(
                        ad=reg_ad,
                        cmsis_ad=u["ad"] + ("[%d]" % indis if indis is not None else ""),
                        ofset=u["ofset"] + (4 * indis if indis is not None else 0),
                        tur=u["tur"],
                        tur_c="register",
                        aciklama=u["aciklama"],
                        salt_okunur=u["salt_okunur"],
                        gorunumler=gorunumler,
                        onek=reg_onek,
                    )
                )
        model.append(
            dict(dosya=dosya, tip=tip, ad=ad, onek=onek, aciklama=aciklama, boyut=boyut,
                 registerlar=registerlar, ornekler=ornekler.get(tip, []), takma=takma.get(tip, []))
        )
    return model


# --------------------------------------------------------------------------------------
# Tanı: hangi CMSIS bit tanımı hiçbir registera düşmedi?
# --------------------------------------------------------------------------------------
def tani(model, tanimlar, hesap):
    kullanilan = set()
    for p in model:
        for r in p["registerlar"]:
            if r["tur_c"] != "register":
                continue
            for _, alanlar in r["gorunumler"]:
                for a in alanlar:
                    if a["kaynak"]:
                        kullanilan.add(a["kaynak"])
    onekler = sorted({p["onek"] for p in model})
    print("== Eşleşmeyen _Pos tanımları (takma adlar hariç) ==")
    for ad, (deger, _) in sorted(tanimlar.items()):
        if not ad.endswith("_Pos") or re.fullmatch(r"[A-Za-z_]\w*", deger):
            continue
        govde = ad[:-4]
        if govde in kullanilan:
            continue
        if any(govde.startswith(o) for o in onekler):
            print("  ", govde, hex(hesap.deger(govde + "_Msk") or 0))
    print("== Bitişik olmadığı için atlananlar ==", ATLANANLAR)
    print("== Çift görünümlü registerlar ==")
    for p in model:
        for r in p["registerlar"]:
            if r["tur_c"] == "register" and len(r["gorunumler"]) > 1:
                print("  ", p["ad"], r["ad"], [[a["ad"] for a in al] for _, al in r["gorunumler"]])
    print("== Alanı olmayan (tek parça) registerlar ==")
    for p in model:
        for r in p["registerlar"]:
            if r["tur_c"] == "register" and r["gorunumler"][0][1][0]["kaynak"] is None:
                print("  ", p["ad"], r["ad"])
    print("== Örnekler ==")
    for p in model:
        print("  ", p["ad"], [(o, hex(a)) for o, a in p["ornekler"]], p["takma"])




# --------------------------------------------------------------------------------------
# NVIC: core_cm4.h'deki NVIC_Type dizilerle yazılmıştır; kütüphanede her register ayrı adlı
# bir union olur ve bitlerine o bitin kesmesinin adı verilir (ISER0.BIT.TIM2_IRQ gibi).
# --------------------------------------------------------------------------------------
NVIC_GRUPLARI = [
    ("ISER", 0x000, "Interrupt Set-Enable Register: 1 yazılan bitin kesmesi açılır"),
    ("ICER", 0x080, "Interrupt Clear-Enable Register: 1 yazılan bitin kesmesi kapatılır"),
    ("ISPR", 0x100, "Interrupt Set-Pending Register: 1 yazılan bitin kesmesi bekler duruma geçer"),
    ("ICPR", 0x180, "Interrupt Clear-Pending Register: 1 yazılan bitin bekleyen kesmesi silinir"),
    ("IABR", 0x200, "Interrupt Active Bit Register: o an işlenmekte olan kesmeler 1 okunur"),
]


def nvic_modeli(kesmeler, oncelik_bitleri, stir_maske):
    """NVIC çevre birimini kütüphane modeline çevirir."""
    cevre = [k for k in kesmeler if k[1] >= 0]
    en_buyuk = max(n for _, n, _ in cevre)
    grup_sayisi = en_buyuk // 32 + 1
    registerlar = []
    for grup, taban, aciklama in NVIC_GRUPLARI:
        for g in range(grup_sayisi):
            alanlar = []
            for ad, n, acik in cevre:
                if n // 32 == g:
                    alan = ad[: -len("_IRQn")] + NVIC_SONEK
                    alanlar.append(dict(ad=alan, konum=n % 32, genislik=1, maske=1 << (n % 32),
                                        aciklama="%d: %s" % (n, acik), kaynak=None, kesme=ad))
            registerlar.append(dict(ad="%s%d" % (grup, g), cmsis_ad="%s[%d]" % (grup, g), ofset=taban + 4 * g,
                                    tur="uint32_t", tur_c="register", aciklama=aciklama + " (kesme %d..%d)" % (32 * g, 32 * g + 31),
                                    salt_okunur=False, gorunumler=[("BIT", alanlar)], adet=0))
        bos_bas = taban + 4 * grup_sayisi
        bos_son = 0x300 if grup == "IABR" else taban + 0x80
        registerlar.append(dict(ad="RESERVED_%s" % grup, adet=(bos_son - bos_bas) // 4, tur="uint32_t", tur_c="ayrilmis",
                                ofset=bos_bas, aciklama="%s%d..%s7 (bu cihazda kesme yok) ve boşluk" % (grup, grup_sayisi, grup)))
    ip_maske = ((1 << oncelik_bitleri) - 1) << (8 - oncelik_bitleri)
    ip_alan = dict(ad="ONCELIK", konum=8 - oncelik_bitleri, genislik=oncelik_bitleri, maske=ip_maske,
                   aciklama="kesme önceliği; 0 en yüksek öncelik", kaynak=None)
    registerlar.append(dict(ad="IP", cmsis_ad="IP", ofset=0x300, tur="uint8_t", tur_c="register", adet=240,
                            aciklama="Interrupt Priority Register: her kesmeye bir bayt; IP[n] n numaralı kesmenin önceliği",
                            salt_okunur=False, gorunumler=[("BIT", [ip_alan])]))
    registerlar.append(dict(ad="RESERVED_IP", adet=644, tur="uint32_t", tur_c="ayrilmis", ofset=0x3F0, aciklama="boşluk"))
    registerlar.append(dict(ad="STIR", cmsis_ad="STIR", ofset=0xE00, tur="uint32_t", tur_c="register", adet=0,
                            aciklama="Software Trigger Interrupt Register: yazılan numaradaki kesme yazılımla tetiklenir",
                            salt_okunur=False,
                            gorunumler=[("BIT", [dict(ad="INTID", konum=0, genislik=9, maske=stir_maske,
                                                      aciklama="tetiklenecek kesmenin numarası", kaynak="NVIC_STIR_INTID")])]))
    return dict(dosya="NVIC", tip="NVIC_Type", ad="NVIC", onek="NVIC_",
                aciklama="NVIC (iç içe vektörlü kesme denetleyicisi, Cortex-M4 çekirdeği)", boyut=0xE04,
                registerlar=registerlar, ornekler=[("NVIC", 0xE000E100)], takma=[], kesmeler=cevre)


# --------------------------------------------------------------------------------------
# Başlık dosyası yazma
# --------------------------------------------------------------------------------------
GORUNUM_ACIKLAMASI = {
    ("TIM", "CCMR1"): ("kanal 1-2 çıkış karşılaştırma modunda (CCxS = 00)", "kanal 1-2 giriş yakalama modunda (CCxS = 01/10/11)"),
    ("TIM", "CCMR2"): ("kanal 3-4 çıkış karşılaştırma modunda (CCxS = 00)", "kanal 3-4 giriş yakalama modunda (CCxS = 01/10/11)"),
}

NOTLAR = {
    ("GPIO", "BSRR"): "Yalnızca yazılır, okunduğunda 0 döner. Bu yüzden BIT ile yazmak yalnızca seçilen pini kurar (BSx)\n"
                      "ya da sıfırlar (BRx); başka pine dokunmaz. Çıkışı tek yazmada (atomik) değiştirmenin yolu budur.",
    ("EXTI", "PR"): "Bekleyen bit 1 yazılarak silinir (rc_w1). BIT ile yazma oku-değiştir-yaz yapar ve o an bekleyen\n"
                    "BÜTÜN bitleri 1 olarak geri yazar, yani hepsini siler. Tek hattı silmek için: EXTI->PR.REG = (1u << n);",
    ("DMA", "LIFCR"): "Yalnızca yazılır, okunduğunda 0 döner; 1 yazılan bayrak silinir. BIT ile yazmak güvenlidir.",
    ("DMA", "HIFCR"): "Yalnızca yazılır, okunduğunda 0 döner; 1 yazılan bayrak silinir. BIT ile yazmak güvenlidir.",
    ("TIM", "SR"): "Bayraklar 0 yazılarak silinir (rc_w0). Okuma ile yazma arasında kurulan bir bayrağın kaybolmaması için\n"
                   "tek bayrağı şöyle silin: TIMx->SR.REG = ~(1u << n);",
    ("USART", "SR"): "RXNE, TC, LBD, CTS bayrakları 0 yazılarak silinir; RXNE ayrıca DR okununca kendiliğinden silinir.",
    ("USART", "DR"): "Okumak gelen baytı verir ve RXNE'yi siler. BIT ile yazma önce DR'yi okur, o an gelmiş bir bayt\n"
                     "kaybolur. Göndermek için REG'e yazın: USART1->DR.REG = 'A';",
    ("SPI", "DR"): "Okumak alınan veriyi verir ve RXNE'yi siler. BIT ile yazma önce DR'yi okur, alınmış veri\n"
                   "kaybolur. Göndermek için REG'e yazın: SPI1->DR.REG = 0x55;",
    ("I2C", "DR"): "Okumak alınan baytı verir ve RxNE'yi siler. BIT ile yazma önce DR'yi okur, alınmış bayt\n"
                   "kaybolur. Göndermek için REG'e yazın: I2C1->DR.REG = bayt;",
    ("FLASH", "KEYR"): "FLASH_CR kilidini açmak için sırayla 0x45670123 ve 0xCDEF89AB yazılır (REG ile).",
    ("FLASH", "OPTKEYR"): "FLASH_OPTCR kilidini açmak için sırayla 0x08192A3B ve 0x4C5D6E7F yazılır (REG ile).",
    ("IWDG", "KR"): "0xCCCC başlatır, 0xAAAA sayacı yeniler, 0x5555 PR/RLR yazma korumasını kaldırır.",
    ("WWDG", "CR"): "T6 biti 0'a düşerse sistem sıfırlanır; T alanına her zaman 0x40..0x7F arası değer yazın.",
}
for _g in ("ICER", "ICPR"):
    for _i in range(3):
        NOTLAR[("NVIC", "%s%d" % (_g, _i))] = (
            "Okunduğunda açık/bekleyen kesmeler 1 döner. BIT ile yazma oku-değiştir-yaz yapacağı için o an 1 olan\n"
            "BÜTÜN kesmelere 1 yazar. Tek kesme için REG'e tek bitlik değer yazın: NVIC->%s%d.REG = (1u << (n %% 32));" % (_g, _i))


def temiz(metin):
    """CMSIS açıklamasını C yorumuna güvenle koyulacak hâle getirir."""
    return re.sub(r"\s+", " ", (metin or "").replace("*/", "* /")).strip()


def bit_araligi(konum, genislik):
    if genislik == 1:
        return "bit %d" % konum
    return "bit %d..%d" % (konum + genislik - 1, konum)


def veri_yolu(adres):
    if 0x40000000 <= adres < 0x40008000:
        return "APB1 veri yolu"
    if 0x40010000 <= adres < 0x40016C00:
        return "APB2 veri yolu"
    if 0x40020000 <= adres < 0x40080000:
        return "AHB1 veri yolu"
    if 0x50000000 <= adres < 0x50060C00:
        return "AHB2 veri yolu"
    if 0xE000E000 <= adres < 0xE000F000:
        return "Cortex-M4 sistem denetim alanı (SCS)"
    return ""


def dogal_sira(ad):
    return [int(p) if p.isdigit() else p for p in re.split(r"(\d+)", ad)]


def bit_yapisi_adi(p, r, gorunum):
    if gorunum == "BIT":
        return "%s_%s_BIT_DUZEYI" % (p["ad"], r["ad"])
    return "%s_%s_%s_BIT_DUZEYI" % (p["ad"], r["ad"], gorunum.split("_", 1)[1])


def register_yaz(p, r):
    """Bir register için bit yapısını (veya yapılarını) ve union'ı yazar."""
    tur = r["tur"]
    toplam = BOYUT[tur] * 8
    satirlar = []
    baslik = "%s — %s (adres ofseti: 0x%02X)" % (r["ad"], temiz(r["aciklama"]), r["ofset"])
    if r.get("adet"):
        baslik = "%s[%d] — %s (adres ofseti: 0x%03X, her biri %d bayt)" % (
            r["ad"], r["adet"], temiz(r["aciklama"]), r["ofset"], BOYUT[tur])
    satirlar.append("/* " + "-" * 92)
    satirlar.append(" * " + baslik)
    not_metni = NOTLAR.get((p["ad"], r["ad"]))
    if not_metni:
        for n in not_metni.split("\n"):
            satirlar.append(" * " + n)
    satirlar.append(" * " + "-" * 92 + " */")
    aciklamalar = GORUNUM_ACIKLAMASI.get((p["ad"], r["ad"]))
    for i, (gorunum, alanlar) in enumerate(r["gorunumler"]):
        yapi = bit_yapisi_adi(p, r, gorunum)
        if aciklamalar:
            satirlar.append("/* %s: %s */" % (gorunum, aciklamalar[i]))
        satirlar.append("struct %s {" % yapi)
        genislik_ad = max(len(a["ad"]) for a in alanlar)
        konum = 0

        def satir(ad, gen, kon, acik):
            return "    %s %-*s : %2d;  /* %-11s %s */" % (tur, genislik_ad, ad, gen, bit_araligi(kon, gen), acik)

        for a in sorted(alanlar, key=lambda a: a["konum"]):
            if a["konum"] < konum:
                raise SystemExit("çakışan alan: %s.%s.%s" % (p["ad"], r["ad"], a["ad"]))
            if a["konum"] > konum:
                satirlar.append(satir("", a["konum"] - konum, konum, "ayrılmış"))
            satirlar.append(satir(a["ad"], a["genislik"], a["konum"], temiz(a["aciklama"])))
            konum = a["konum"] + a["genislik"]
        if konum < toplam:
            satirlar.append(satir("", toplam - konum, konum, "ayrılmış"))
        satirlar.append("};")
        satirlar.append("")
    union = "%s_%s" % (p["ad"], r["ad"])
    yapilar = [(g, bit_yapisi_adi(p, r, g)) for g, _ in r["gorunumler"]]
    g1 = max(len("struct " + y) for _, y in yapilar + [("", "")])
    g1 = max(g1, len(tur))
    satirlar.append("union %s {" % union)
    satirlar.append("    %-*s %-9s /* registerin %d bitinin tamamı */" % (g1, tur, "REG;", toplam))
    for i, (g, y) in enumerate(yapilar):
        acik = "aynı bitlere alan alan erişim"
        if aciklamalar:
            acik = aciklamalar[i]
        satirlar.append("    %-*s %-9s /* %s */" % (g1, "struct " + y, g + ";", acik))
    satirlar.append("};")
    satirlar.append("")
    return satirlar


def baslik_yaz(dosya, parcalar, ornek_kullanim):
    """Kutuphane/<dosya>.h içeriğini döndürür."""
    korunak = "STM32F427_%s_H" % dosya.upper()
    s = []
    s.append("/**")
    s.append(" * @file  %s.h" % dosya)
    s.append(" * @brief STM32F427 — %s için bit alanı tabanlı register eşleme kütüphanesi." % parcalar[0]["aciklama"])
    s.append(" *")
    s.append(" * Her register için iki tanım vardır:")
    s.append(" *   struct <BIRIM>_<REGISTER>_BIT_DUZEYI  registerin bit alanları; ilk yazılan alan bit 0'dadır")
    s.append(" *   union  <BIRIM>_<REGISTER>             REG: registerin tamamı, BIT: aynı bitler alan alan")
    s.append(" * Çevre biriminin bütün registerları struct <BIRIM>_REGISTERLARI içinde bellekteki sırasıyla durur;")
    s.append(" * GPIOA gibi adlar bu yapının o çevre biriminin taban adresine konmuş hâlidir.")
    s.append(" *")
    s.append(" * Kullanım:")
    for k in ornek_kullanim:
        s.append(" *   " + k)
    s.append(" *")
    s.append(" * BIT ile yazmak oku-değiştir-yaz demektir: derleyici registerin tamamını okur, yalnızca o alanı")
    s.append(" * değiştirir ve tamamını geri yazar. REG ile yazmak 32 bitin hepsini tek seferde yazar.")
    s.append(" *")
    s.append(" * Kaynak: RM0090 başvuru kılavuzu ve ST'nin CMSIS başlığı (stm32f427xx.h, cmsis_device_f4 v2.6.12;")
    s.append(" * NVIC/SysTick için Arm CMSIS core_cm4.h). Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.")
    s.append(" */")
    s.append("#ifndef %s" % korunak)
    s.append("#define %s" % korunak)
    s.append("")
    s.append("#include <stdint.h>")
    s.append("#include <stddef.h>  /* offsetof: aşağıdaki derleme anı denetimleri için */")
    s.append("")
    for p in parcalar:
        s.append("/* " + "=" * 92)
        s.append(" * %s" % p["aciklama"])
        s.append(" * " + "=" * 92 + " */")
        s.append("")
        for r in p["registerlar"]:
            if r["tur_c"] == "register":
                s.extend(register_yaz(p, r))
        # çevre biriminin register bloğu
        s.append("/* %s register bloğu: üyeler bellekteki sırayla, ofsetleri RM0090'daki gibi. */" % p["ad"])
        s.append("struct %s_REGISTERLARI {" % p["ad"])
        uyeler = []
        for r in p["registerlar"]:
            if r["tur_c"] == "ayrilmis":
                tip = r["tur"]
                ad = r["ad"] + ("[%d]" % r["adet"] if r["adet"] else "")
                acik = "0x%03X: ayrılmış%s" % (r["ofset"], (" — " + r["aciklama"]) if r.get("aciklama") else "")
            else:
                tip = "volatile %sunion %s_%s" % ("const " if r["salt_okunur"] else "", p["ad"], r["ad"])
                ad = r["ad"] + ("[%d]" % r["adet"] if r.get("adet") else "")
                acik = "0x%03X: %s" % (r["ofset"], temiz(r["aciklama"]))
            uyeler.append((tip, ad + ";", acik))
        g1 = max(len(t) for t, _, _ in uyeler)
        g2 = max(len(a) for _, a, _ in uyeler)
        for t, a, acik in uyeler:
            s.append("    %-*s %-*s /* %s */" % (g1, t, g2, a, acik))
        s.append("};")
        s.append("")
        # örnekler
        s.append("/* %s çevre birimlerinin taban adresleri (RM0090, bellek haritası) */" % p["ad"])
        ornekler = sorted(p["ornekler"], key=lambda o: dogal_sira(o[0]))
        g = max(len(o) for o, _ in ornekler)
        for o, adres in ornekler:
            s.append("#define %-*s ((struct %s_REGISTERLARI *) 0x%08XUL)  /* %s */" % (g, o, p["ad"], adres, veri_yolu(adres)))
        for t, hedef in p["takma"]:
            s.append("#define %-*s %s  /* CMSIS'teki kısa ad */" % (g, t, hedef))
        s.append("")
    # NVIC: kesme numaraları
    for p in parcalar:
        if p.get("kesmeler"):
            s.append("/* Kesme numaraları (IRQn): IP[] dizisinin indisi ve STIR'e yazılacak değer. */")
            s.append("enum KESME_NUMARASI {")
            g = max(len(a) for a, _, _ in p["kesmeler"])
            for a, n, acik in p["kesmeler"]:
                s.append("    %-*s = %2d,  /* %s */" % (g, a, n, temiz(acik)))
            s.append("};")
            s.append("")
    # derleme anı denetimleri
    s.append("/* Derleme anı denetimleri: derleyici yerleşimi RM0090'daki ofsetlerden farklı kurarsa derleme burada durur. */")
    for p in parcalar:
        for r in p["registerlar"]:
            if r["tur_c"] != "register":
                continue
            u = "%s_%s" % (p["ad"], r["ad"])
            s.append("_Static_assert(sizeof(union %s) == %d, \"%s %d bit olmalı\");" % (u, BOYUT[r["tur"]], u, BOYUT[r["tur"]] * 8))
        for r in p["registerlar"]:
            if r["tur_c"] != "register":
                continue
            s.append("_Static_assert(offsetof(struct %s_REGISTERLARI, %s) == 0x%03X, \"%s.%s ofseti\");" % (
                p["ad"], r["ad"], r["ofset"], p["ad"], r["ad"]))
        s.append("_Static_assert(sizeof(struct %s_REGISTERLARI) == 0x%03X, \"%s register bloğunun boyu\");" % (
            p["ad"], p["boyut"], p["ad"]))
        s.append("")
    s.append("#endif /* %s */" % korunak)
    s.append("")
    return "\n".join(s)


# --------------------------------------------------------------------------------------
# PC testi tabloları
# --------------------------------------------------------------------------------------
def denetimler(model):
    """[(ad, CMSIS tarafındaki C ifadesi, kütüphane tarafındaki C kodu)] listesi."""
    liste = []
    for p in model:
        st = "struct %s_REGISTERLARI" % p["ad"]
        for r in p["registerlar"]:
            if r["tur_c"] != "register":
                continue
            u = "%s_%s" % (p["ad"], r["ad"])
            for gorunum, alanlar in r["gorunumler"]:
                for a in alanlar:
                    ad = "maske  %s.%s.%s.%s" % (p["ad"], r["ad"], gorunum, a["ad"])
                    if a.get("kesme"):
                        beklenen = "(uint32_t)(1UL << ((uint32_t)%s & 31UL))" % a["kesme"]
                    elif p["ad"] == "NVIC" and r["ad"] == "IP":
                        beklenen = "(uint32_t)((((1UL << __NVIC_PRIO_BITS) - 1UL) << (8U - __NVIC_PRIO_BITS)) & 0xFFUL)"
                    elif a["kaynak"]:
                        beklenen = "(uint32_t)(%s_Msk)" % a["kaynak"]
                    else:
                        beklenen = "0x%08XUL /* CMSIS'te alan tanımı yok: registerin tamamı */" % a["maske"]
                    olculen = "{ union %s u; u.REG = 0; u.%s.%s = hepsi; d[i++] = (uint32_t)u.REG; }" % (u, gorunum, a["ad"])
                    liste.append((ad, beklenen, olculen))
                    if a.get("kesme"):
                        grup = re.match(r"[A-Z]+", r["ad"]).group(0)
                        liste.append((
                            "ofset  NVIC.%s kesmesinin %s registeri" % (a["kesme"], grup),
                            "(uint32_t)offsetof(NVIC_Type, %s[(uint32_t)%s >> 5])" % (grup, a["kesme"]),
                            "d[i++] = (uint32_t)offsetof(%s, %s);" % (st, r["ad"]),
                        ))
            if p["tip"] == "NVIC_Type":
                cmsis_ofset = "offsetof(NVIC_Type, %s)" % r["cmsis_ad"]
            else:
                cmsis_ofset = "offsetof(%s, %s)" % (p["tip"], r["cmsis_ad"])
            liste.append(("ofset  %s.%s" % (p["ad"], r["ad"]), "(uint32_t)" + cmsis_ofset,
                          "d[i++] = (uint32_t)offsetof(%s, %s);" % (st, r["ad"])))
        liste.append(("boyut  %s" % p["ad"], "(uint32_t)sizeof(%s)" % p["tip"], "d[i++] = (uint32_t)sizeof(%s);" % st))
        for o, _ in p["ornekler"]:
            liste.append(("adres  %s" % o, "(uint32_t)(uintptr_t)%s" % o, "d[i++] = (uint32_t)(uintptr_t)%s;" % o))
        for t, _ in p["takma"]:
            liste.append(("adres  %s" % t, "(uint32_t)(uintptr_t)%s" % t, "d[i++] = (uint32_t)(uintptr_t)%s;" % t))
        for a, n, _ in p.get("kesmeler", []):
            liste.append(("kesme  %s" % a, "(uint32_t)%s" % a, "d[i++] = (uint32_t)%s;" % a))
    return liste


UST_BILGI = "/* Bu dosya araclar/kutuphane_uret.py ile üretilmiştir; elle değiştirmeyin. */\n"


def test_dosyalari(model):
    liste = denetimler(model)
    n = len(liste)
    kontroller = UST_BILGI + (
        "#ifndef KONTROLLER_H\n#define KONTROLLER_H\n"
        "#define KONTROL_SAYISI %du\n#endif\n" % n)
    b = [UST_BILGI,
         "/* Beklenen değerler: hepsi ST/Arm CMSIS başlıklarından okunur (kütüphane burada derlenmez). */\n",
         "#include <stddef.h>\n#include <stdint.h>\n#include \"stm32f427xx.h\"\n#include \"kontroller.h\"\n\n",
         "const uint32_t beklenen[KONTROL_SAYISI] = {\n"]
    for ad, bek, _ in liste:
        b.append("    %s,  /* %s */\n" % (bek, ad))
    b.append("};\n\nconst char *const kontrol_adi[KONTROL_SAYISI] = {\n")
    for ad, _, _ in liste:
        b.append("    \"%s\",\n" % ad)
    b.append("};\n")
    o = [UST_BILGI,
         "/* Ölçülen değerler: hepsi kütüphaneden (Kutuphane klasöründeki başlıklar) alınır; CMSIS burada derlenmez.\n"
         " * Maske ölçümü: union sıfırlanır, tek alana \"hepsi 1\" yazılır, REG okunur; çıkan değer o alanın bitleridir. */\n",
         "#include <stddef.h>\n#include <stdint.h>\n#include \"STM32F427.h\"\n#include \"kontroller.h\"\n\n",
         "static volatile uint32_t hepsi = 0xFFFFFFFFu;  /* volatile: derleyici sabit kırpma uyarısı vermesin */\n\n",
         "unsigned olc(uint32_t d[KONTROL_SAYISI])\n{\n    unsigned i = 0;\n"]
    for ad, _, kod in liste:
        o.append("    %s  /* %s */\n" % (kod, ad))
    o.append("    return i;\n}\n")
    return kontroller, "".join(b), "".join(o), n


# --------------------------------------------------------------------------------------
# Türkçe alan açıklamaları. CMSIS'in bu sürümü GPIO, DMA, FLASH, RCC ve RTC bitlerine açıklama yazmamış;
# bunlar RM0090'daki tanımlara göre buraya yazıldı. Eşleşen alanda bu açıklama, eşleşmeyende CMSIS'inki kullanılır.
# (birim, register deseni, alan deseni, açıklama; \1 alan deseninin ilk grubu)
# --------------------------------------------------------------------------------------
TR = [
    ("GPIO", r"MODER", r"MODER(\d+)", r"pin \1 modu: 00 giriş, 01 çıkış, 10 alternatif işlev, 11 analog"),
    ("GPIO", r"OTYPER", r"OT(\d+)", r"pin \1 çıkış tipi: 0 push-pull, 1 açık akaç (open-drain)"),
    ("GPIO", r"OSPEEDR", r"OSPEED(\d+)", r"pin \1 çıkış hızı: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek"),
    ("GPIO", r"PUPDR", r"PUPD(\d+)", r"pin \1 direnci: 00 yok, 01 pull-up, 10 pull-down"),
    ("GPIO", r"IDR", r"ID(\d+)", r"pin \1 giriş seviyesi (salt okunur)"),
    ("GPIO", r"ODR", r"OD(\d+)", r"pin \1 çıkış seviyesi"),
    ("GPIO", r"BSRR", r"BS(\d+)", r"1 yazılırsa pin \1 = 1 olur"),
    ("GPIO", r"BSRR", r"BR(\d+)", r"1 yazılırsa pin \1 = 0 olur"),
    ("GPIO", r"LCKR", r"LCK(\d+)", r"1: pin \1 yapılandırması kilitlenir"),
    ("GPIO", r"LCKR", r"LCKK", r"kilit anahtarı: 1-0-1 yazıp okuyunca kilit devreye girer"),
    ("GPIO", r"AFR[LH]", r"AFSEL(\d+)", r"pin \1 alternatif işlevi: 0..15 = AF0..AF15"),

    ("DMA", r"[LH]ISR", r"FEIF(\d)", r"akış \1 FIFO hatası bayrağı"),
    ("DMA", r"[LH]ISR", r"DMEIF(\d)", r"akış \1 doğrudan mod hatası bayrağı"),
    ("DMA", r"[LH]ISR", r"TEIF(\d)", r"akış \1 aktarım hatası bayrağı"),
    ("DMA", r"[LH]ISR", r"HTIF(\d)", r"akış \1 aktarımın yarısı bitti bayrağı"),
    ("DMA", r"[LH]ISR", r"TCIF(\d)", r"akış \1 aktarım tamamlandı bayrağı"),
    ("DMA", r"[LH]IFCR", r"C(FE|DME|TE|HT|TC)IF(\d)", r"1 yazılırsa akış \2'in \1IF bayrağı silinir"),
    ("DMA_STREAM", r"CR", r"EN", r"akışı başlatır; aktarım bitince donanım 0 yapar"),
    ("DMA_STREAM", r"CR", r"DMEIE", r"doğrudan mod hatası kesmesini açar"),
    ("DMA_STREAM", r"CR", r"TEIE", r"aktarım hatası kesmesini açar"),
    ("DMA_STREAM", r"CR", r"HTIE", r"yarım aktarım kesmesini açar"),
    ("DMA_STREAM", r"CR", r"TCIE", r"aktarım tamamlandı kesmesini açar"),
    ("DMA_STREAM", r"CR", r"PFCTRL", r"1: aktarımın bittiğini çevre birimi bildirir"),
    ("DMA_STREAM", r"CR", r"DIR", r"yön: 00 çevre->bellek, 01 bellek->çevre, 10 bellek->bellek"),
    ("DMA_STREAM", r"CR", r"CIRC", r"dairesel mod: NDT bitince baştan başlar"),
    ("DMA_STREAM", r"CR", r"PINC", r"her aktarımdan sonra çevre birimi adresi artar"),
    ("DMA_STREAM", r"CR", r"MINC", r"her aktarımdan sonra bellek adresi artar"),
    ("DMA_STREAM", r"CR", r"PSIZE", r"çevre birimi veri boyu: 00 bayt, 01 16 bit, 10 32 bit"),
    ("DMA_STREAM", r"CR", r"MSIZE", r"bellek veri boyu: 00 bayt, 01 16 bit, 10 32 bit"),
    ("DMA_STREAM", r"CR", r"PINCOS", r"1: çevre birimi adresi her seferinde 4 bayt artar"),
    ("DMA_STREAM", r"CR", r"PL", r"öncelik: 00 düşük, 01 orta, 10 yüksek, 11 çok yüksek"),
    ("DMA_STREAM", r"CR", r"DBM", r"çift tampon modu: M0AR ve M1AR sırayla kullanılır"),
    ("DMA_STREAM", r"CR", r"CT", r"çift tampon modunda o anki hedef: 0 M0AR, 1 M1AR"),
    ("DMA_STREAM", r"CR", r"ACK", r"CMSIS'te ACK adıyla tanımlı bit; normal kullanımda 0 bırakılır"),
    ("DMA_STREAM", r"CR", r"PBURST", r"çevre birimi patlama aktarımı: 00 tek, 01 4'lü, 10 8'li, 11 16'lı"),
    ("DMA_STREAM", r"CR", r"MBURST", r"bellek patlama aktarımı: 00 tek, 01 4'lü, 10 8'li, 11 16'lı"),
    ("DMA_STREAM", r"CR", r"CHSEL", r"kanal (istek kaynağı) seçimi: 0..7"),
    ("DMA_STREAM", r"NDTR", r"NDT", r"kalan aktarım sayısı (0..65535)"),
    ("DMA_STREAM", r"FCR", r"FTH", r"FIFO eşiği: 00 1/4, 01 1/2, 10 3/4, 11 dolu"),
    ("DMA_STREAM", r"FCR", r"DMDIS", r"1: doğrudan mod kapalı, FIFO kullanılır"),
    ("DMA_STREAM", r"FCR", r"FS", r"FIFO doluluk durumu (salt okunur)"),
    ("DMA_STREAM", r"FCR", r"FEIE", r"FIFO hatası kesmesini açar"),

    ("FLASH", r"ACR", r"LATENCY", r"okuma bekleme durumu sayısı (ör. 168 MHz, 3,3 V için 5)"),
    ("FLASH", r"ACR", r"PRFTEN", r"ön getirme (prefetch) açık"),
    ("FLASH", r"ACR", r"ICEN", r"komut önbelleği açık"),
    ("FLASH", r"ACR", r"DCEN", r"veri önbelleği açık"),
    ("FLASH", r"ACR", r"ICRST", r"komut önbelleğini sıfırlar (önbellek kapalıyken)"),
    ("FLASH", r"ACR", r"DCRST", r"veri önbelleğini sıfırlar (önbellek kapalıyken)"),
    ("FLASH", r"SR", r"EOP", r"işlem bitti bayrağı (1 yazılarak silinir)"),
    ("FLASH", r"SR", r"OPERR", r"işlem hatası"),
    ("FLASH", r"SR", r"WRPERR", r"yazma koruması hatası"),
    ("FLASH", r"SR", r"PGAERR", r"programlama hizalama hatası"),
    ("FLASH", r"SR", r"PGPERR", r"programlama boyu (PSIZE) hatası"),
    ("FLASH", r"SR", r"PGSERR", r"programlama sırası hatası"),
    ("FLASH", r"SR", r"RDERR", r"okuma koruması (PCROP) hatası"),
    ("FLASH", r"SR", r"BSY", r"flash işlemi sürüyor"),
    ("FLASH", r"CR", r"PG", r"programlama (yazma) modu"),
    ("FLASH", r"CR", r"SER", r"sektör silme"),
    ("FLASH", r"CR", r"MER", r"1. bankın tamamını silme"),
    ("FLASH", r"CR", r"SNB", r"silinecek sektörün numarası"),
    ("FLASH", r"CR", r"PSIZE", r"programlama boyu: 00 8 bit, 01 16 bit, 10 32 bit, 11 64 bit"),
    ("FLASH", r"CR", r"MER2", r"2. bankın tamamını silme"),
    ("FLASH", r"CR", r"STRT", r"silmeyi başlatır"),
    ("FLASH", r"CR", r"EOPIE", r"işlem bitti kesmesini açar"),
    ("FLASH", r"CR", r"ERRIE", r"hata kesmesini açar"),
    ("FLASH", r"CR", r"LOCK", r"1: FLASH_CR kilitli (KEYR'e anahtar yazılarak açılır)"),
    ("FLASH", r"OPTCR", r"OPTLOCK", r"1: OPTCR kilitli (OPTKEYR ile açılır)"),
    ("FLASH", r"OPTCR", r"OPTSTRT", r"seçenek baytlarını yazmayı başlatır"),
    ("FLASH", r"OPTCR", r"BOR_LEV", r"düşük gerilim sıfırlama (BOR) eşiği"),
    ("FLASH", r"OPTCR", r"BFB2", r"2. banktan açılış"),
    ("FLASH", r"OPTCR", r"WDG_SW", r"0: IWDG donanımla başlar, 1: yazılımla"),
    ("FLASH", r"OPTCR", r"nRST_STOP", r"0: STOP moduna girerken sıfırlama üretilir"),
    ("FLASH", r"OPTCR", r"nRST_STDBY", r"0: STANDBY moduna girerken sıfırlama üretilir"),
    ("FLASH", r"OPTCR", r"RDP", r"okuma koruması seviyesi (0xAA: seviye 0)"),
    ("FLASH", r"OPTCR", r"nWRP", r"sektör 0..11 yazma koruması (0: korumalı)"),
    ("FLASH", r"OPTCR", r"DB1M", r"1 MB'lık cihazda çift bank düzeni"),
    ("FLASH", r"OPTCR", r"SPRMOD", r"nWRP bitlerinin anlamı: 0 yazma koruması, 1 PCROP"),
    ("FLASH", r"OPTCR1", r"nWRP", r"sektör 12..23 yazma koruması (0: korumalı)"),

    ("RCC", r"(AHB[123]|APB[12])LPENR", r"(\w+)LPEN", r"uyku (Sleep) modunda \1 saati açık kalır"),
    ("RCC", r"(AHB[123]|APB[12])ENR", r"(\w+)EN", r"\1 saatini açar (0 kapalı, 1 açık)"),
    ("RCC", r"(AHB[123]|APB[12])RSTR", r"(\w+)RST", r"1: \1 sıfırlamada tutulur, 0: çalışır"),
    ("RCC", r"CR", r"HSION", r"HSI (16 MHz iç RC osilatör) açık"),
    ("RCC", r"CR", r"HSIRDY", r"HSI kararlı, kullanılabilir"),
    ("RCC", r"CR", r"HSITRIM", r"HSI frekans ince ayarı"),
    ("RCC", r"CR", r"HSICAL", r"HSI fabrika kalibrasyonu (salt okunur)"),
    ("RCC", r"CR", r"HSEON", r"HSE (dış kristal/osilatör) açık"),
    ("RCC", r"CR", r"HSERDY", r"HSE kararlı, kullanılabilir"),
    ("RCC", r"CR", r"HSEBYP", r"HSE atlatma: kristal yerine dış saat sinyali"),
    ("RCC", r"CR", r"CSSON", r"saat güvenlik sistemi (HSE arızası algılama) açık"),
    ("RCC", r"CR", r"PLLON", r"ana PLL açık"),
    ("RCC", r"CR", r"PLLRDY", r"ana PLL kilitlendi"),
    ("RCC", r"CR", r"PLLI2SON", r"PLLI2S açık"),
    ("RCC", r"CR", r"PLLI2SRDY", r"PLLI2S kilitlendi"),
    ("RCC", r"CR", r"PLLSAION", r"PLLSAI açık"),
    ("RCC", r"CR", r"PLLSAIRDY", r"PLLSAI kilitlendi"),
    ("RCC", r"PLLCFGR", r"PLLM", r"giriş bölücüsü M (2..63); VCO girişi 1..2 MHz olmalı"),
    ("RCC", r"PLLCFGR", r"PLLN", r"VCO çarpanı N (50..432)"),
    ("RCC", r"PLLCFGR", r"PLLP", r"sistem saati bölücüsü P: 00 /2, 01 /4, 10 /6, 11 /8"),
    ("RCC", r"PLLCFGR", r"PLLSRC", r"PLL kaynağı: 0 HSI, 1 HSE"),
    ("RCC", r"PLLCFGR", r"PLLQ", r"USB/SDIO/RNG saati bölücüsü Q (2..15)"),
    ("RCC", r"CFGR", r"RTCPRE", r"RTC için HSE bölücüsü (2..31)"),
    ("RCC", r"CFGR", r"MCO1", r"MCO1 (PA8) kaynağı: 00 HSI, 01 LSE, 10 HSE, 11 PLL"),
    ("RCC", r"CFGR", r"I2SSRC", r"I2S saat kaynağı: 0 PLLI2S, 1 I2S_CKIN pini"),
    ("RCC", r"CFGR", r"MCO1PRE", r"MCO1 bölücüsü: 0xx /1, 100 /2, 101 /3, 110 /4, 111 /5"),
    ("RCC", r"CFGR", r"MCO2PRE", r"MCO2 bölücüsü: 0xx /1, 100 /2, 101 /3, 110 /4, 111 /5"),
    ("RCC", r"CFGR", r"MCO2", r"MCO2 (PC9) kaynağı: 00 SYSCLK, 01 PLLI2S, 10 HSE, 11 PLL"),
    ("RCC", r"CIR", r"(\w+)RDYF", r"\1 hazır kesmesi bayrağı"),
    ("RCC", r"CIR", r"(\w+)RDYIE", r"\1 hazır kesmesini açar"),
    ("RCC", r"CIR", r"(\w+)RDYC", r"1 yazılırsa \1RDYF silinir"),
    ("RCC", r"CIR", r"CSSF", r"saat güvenlik sistemi kesmesi bayrağı"),
    ("RCC", r"CIR", r"CSSC", r"1 yazılırsa CSSF silinir"),
    ("RCC", r"BDCR", r"LSEON", r"LSE (32,768 kHz dış kristal) açık"),
    ("RCC", r"BDCR", r"LSERDY", r"LSE kararlı"),
    ("RCC", r"BDCR", r"LSEBYP", r"LSE atlatma: dış saat sinyali"),
    ("RCC", r"BDCR", r"RTCSEL", r"RTC saat kaynağı: 00 yok, 01 LSE, 10 LSI, 11 HSE/RTCPRE"),
    ("RCC", r"BDCR", r"RTCEN", r"RTC saatini açar"),
    ("RCC", r"BDCR", r"BDRST", r"yedek alanını (RTC, yedek registerlar) sıfırlar"),
    ("RCC", r"CSR", r"LSION", r"LSI (32 kHz iç RC osilatör) açık"),
    ("RCC", r"CSR", r"LSIRDY", r"LSI kararlı"),
    ("RCC", r"CSR", r"RMVF", r"1 yazılırsa sıfırlama nedeni bayrakları silinir"),
    ("RCC", r"CSR", r"BORRSTF", r"son sıfırlama: düşük gerilim (BOR)"),
    ("RCC", r"CSR", r"PINRSTF", r"son sıfırlama: NRST pini"),
    ("RCC", r"CSR", r"PORRSTF", r"son sıfırlama: güç açılışı/kesintisi"),
    ("RCC", r"CSR", r"SFTRSTF", r"son sıfırlama: yazılım"),
    ("RCC", r"CSR", r"IWDGRSTF", r"son sıfırlama: IWDG"),
    ("RCC", r"CSR", r"WWDGRSTF", r"son sıfırlama: WWDG"),
    ("RCC", r"CSR", r"LPWRRSTF", r"son sıfırlama: düşük güç yönetimi"),
    ("RCC", r"SSCGR", r"MODPER", r"yayılı spektrum modülasyon periyodu"),
    ("RCC", r"SSCGR", r"INCSTEP", r"yayılı spektrum adım büyüklüğü"),
    ("RCC", r"SSCGR", r"SPREADSEL", r"0 merkeze, 1 aşağı doğru yayılım"),
    ("RCC", r"SSCGR", r"SSCGEN", r"yayılı spektrum modülasyonunu açar"),
    ("RCC", r"PLLI2SCFGR", r"PLLI2SN", r"PLLI2S VCO çarpanı N"),
    ("RCC", r"PLLI2SCFGR", r"PLLI2SQ", r"PLLI2S'in SAI saati bölücüsü Q"),
    ("RCC", r"PLLI2SCFGR", r"PLLI2SR", r"PLLI2S'in I2S saati bölücüsü R"),
    ("RCC", r"PLLSAICFGR", r"PLLSAIN", r"PLLSAI VCO çarpanı N"),
    ("RCC", r"PLLSAICFGR", r"PLLSAIQ", r"PLLSAI'nin SAI saati bölücüsü Q"),
    ("RCC", r"PLLSAICFGR", r"PLLSAIR", r"PLLSAI'nin LCD saati bölücüsü R"),
    ("RCC", r"DCKCFGR", r"PLLI2SDIVQ", r"PLLI2SQ çıkışından sonra SAI bölücüsü"),
    ("RCC", r"DCKCFGR", r"PLLSAIDIVQ", r"PLLSAIQ çıkışından sonra SAI bölücüsü"),
    ("RCC", r"DCKCFGR", r"PLLSAIDIVR", r"LCD saati bölücüsü: 00 /2, 01 /4, 10 /8, 11 /16"),
    ("RCC", r"DCKCFGR", r"SAI1ASRC", r"SAI1 blok A saat kaynağı"),
    ("RCC", r"DCKCFGR", r"SAI1BSRC", r"SAI1 blok B saat kaynağı"),
    ("RCC", r"DCKCFGR", r"TIMPRE", r"zamanlayıcı saatlerinin ön bölücü seçimi"),

    ("RTC", r"TR|TSTR|ALRM[AB]R", r"SU", r"saniye, birler basamağı (BCD)"),
    ("RTC", r"TR|TSTR|ALRM[AB]R", r"ST", r"saniye, onlar basamağı (BCD)"),
    ("RTC", r"TR|TSTR|ALRM[AB]R", r"MNU", r"dakika, birler basamağı (BCD)"),
    ("RTC", r"TR|TSTR|ALRM[AB]R", r"MNT", r"dakika, onlar basamağı (BCD)"),
    ("RTC", r"TR|TSTR|ALRM[AB]R", r"HU", r"saat, birler basamağı (BCD)"),
    ("RTC", r"TR|TSTR|ALRM[AB]R", r"HT", r"saat, onlar basamağı (BCD)"),
    ("RTC", r"TR|TSTR|ALRM[AB]R", r"PM", r"0: ÖÖ veya 24 saat, 1: ÖS"),
    ("RTC", r"DR|TSDR|ALRM[AB]R", r"DU", r"gün, birler basamağı (BCD)"),
    ("RTC", r"DR|TSDR|ALRM[AB]R", r"DT", r"gün, onlar basamağı (BCD)"),
    ("RTC", r"DR|TSDR", r"MU", r"ay, birler basamağı (BCD)"),
    ("RTC", r"DR|TSDR", r"MT", r"ay, onlar basamağı"),
    ("RTC", r"DR|TSDR", r"WDU", r"haftanın günü: 1 pazartesi .. 7 pazar"),
    ("RTC", r"DR", r"YU", r"yıl, birler basamağı (BCD)"),
    ("RTC", r"DR", r"YT", r"yıl, onlar basamağı (BCD)"),
    ("RTC", r"ALRM[AB]R", r"MSK1", r"1: saniye karşılaştırılmaz"),
    ("RTC", r"ALRM[AB]R", r"MSK2", r"1: dakika karşılaştırılmaz"),
    ("RTC", r"ALRM[AB]R", r"MSK3", r"1: saat karşılaştırılmaz"),
    ("RTC", r"ALRM[AB]R", r"MSK4", r"1: gün karşılaştırılmaz"),
    ("RTC", r"ALRM[AB]R", r"WDSEL", r"0: DU ayın günü, 1: DU haftanın günü"),
    ("RTC", r"CR", r"WUCKSEL", r"uyandırma zamanlayıcısının saati"),
    ("RTC", r"CR", r"TSEDGE", r"zaman damgası kenarı: 0 yükselen, 1 düşen"),
    ("RTC", r"CR", r"REFCKON", r"50/60 Hz referans saat algılama açık"),
    ("RTC", r"CR", r"BYPSHAD", r"1: gölge registerlar atlanır, takvim doğrudan okunur"),
    ("RTC", r"CR", r"FMT", r"saat biçimi: 0 24 saat, 1 ÖÖ/ÖS"),
    ("RTC", r"CR", r"DCE", r"kaba dijital kalibrasyon açık"),
    ("RTC", r"CR", r"ALRAE", r"A alarmı açık"),
    ("RTC", r"CR", r"ALRBE", r"B alarmı açık"),
    ("RTC", r"CR", r"WUTE", r"uyandırma zamanlayıcısı açık"),
    ("RTC", r"CR", r"TSE", r"zaman damgası açık"),
    ("RTC", r"CR", r"ALRAIE", r"A alarmı kesmesi açık"),
    ("RTC", r"CR", r"ALRBIE", r"B alarmı kesmesi açık"),
    ("RTC", r"CR", r"WUTIE", r"uyandırma kesmesi açık"),
    ("RTC", r"CR", r"TSIE", r"zaman damgası kesmesi açık"),
    ("RTC", r"CR", r"ADD1H", r"saate 1 saat ekler (yaz saati)"),
    ("RTC", r"CR", r"SUB1H", r"saatten 1 saat çıkarır (kış saati)"),
    ("RTC", r"CR", r"BKP", r"yaz saati uygulandı bilgisini saklamak için serbest bit"),
    ("RTC", r"CR", r"COSEL", r"kalibrasyon çıkışı: 0 512 Hz, 1 1 Hz"),
    ("RTC", r"CR", r"POL", r"çıkış kutbu: 0 olay olunca yüksek, 1 düşük"),
    ("RTC", r"CR", r"OSEL", r"çıkış: 00 kapalı, 01 A alarmı, 10 B alarmı, 11 uyandırma"),
    ("RTC", r"CR", r"COE", r"kalibrasyon çıkışını açar"),
    ("RTC", r"ISR", r"ALRAWF", r"A alarmı registeri yazılabilir"),
    ("RTC", r"ISR", r"ALRBWF", r"B alarmı registeri yazılabilir"),
    ("RTC", r"ISR", r"WUTWF", r"uyandırma zamanlayıcısı registeri yazılabilir"),
    ("RTC", r"ISR", r"SHPF", r"kaydırma işlemi sürüyor"),
    ("RTC", r"ISR", r"INITS", r"takvim ayarlanmış (yıl 0 değil)"),
    ("RTC", r"ISR", r"RSF", r"gölge registerlar takvimle eşitlendi"),
    ("RTC", r"ISR", r"INITF", r"başlatma modunda; takvim yazılabilir"),
    ("RTC", r"ISR", r"INIT", r"1: başlatma moduna girer (takvim durur)"),
    ("RTC", r"ISR", r"ALRAF", r"A alarmı bayrağı"),
    ("RTC", r"ISR", r"ALRBF", r"B alarmı bayrağı"),
    ("RTC", r"ISR", r"WUTF", r"uyandırma bayrağı"),
    ("RTC", r"ISR", r"TSF", r"zaman damgası bayrağı"),
    ("RTC", r"ISR", r"TSOVF", r"zaman damgası taşma bayrağı"),
    ("RTC", r"ISR", r"TAMP1F", r"kurcalama 1 bayrağı"),
    ("RTC", r"ISR", r"TAMP2F", r"kurcalama 2 bayrağı"),
    ("RTC", r"ISR", r"RECALPF", r"yeniden kalibrasyon bekliyor"),
    ("RTC", r"PRER", r"PREDIV_S", r"eşzamanlı bölücü: ck_spre = ck_apre / (PREDIV_S + 1)"),
    ("RTC", r"PRER", r"PREDIV_A", r"eşzamansız bölücü: ck_apre = RTCCLK / (PREDIV_A + 1)"),
    ("RTC", r"WUTR", r"WUT", r"uyandırma sayacının yeniden yükleme değeri"),
    ("RTC", r"CALIBR", r"DC", r"kaba kalibrasyon değeri"),
    ("RTC", r"CALIBR", r"DCS", r"kaba kalibrasyon işareti: 0 artı, 1 eksi"),
    ("RTC", r"WPR", r"KEY", r"yazma koruması anahtarı: önce 0xCA, sonra 0x53"),
    ("RTC", r"SSR|TSSSR|ALRM[AB]SSR", r"SS", r"alt saniye değeri"),
    ("RTC", r"ALRM[AB]SSR", r"MASKSS", r"karşılaştırılan alt saniye bit sayısı"),
    ("RTC", r"SHIFTR", r"SUBFS", r"çıkarılacak saniye kesri"),
    ("RTC", r"SHIFTR", r"ADD1S", r"1 saniye ekler"),
    ("RTC", r"CALR", r"CALM", r"ince kalibrasyon: çıkarılacak darbe sayısı"),
    ("RTC", r"CALR", r"CALW16", r"16 saniyelik kalibrasyon penceresi"),
    ("RTC", r"CALR", r"CALW8", r"8 saniyelik kalibrasyon penceresi"),
    ("RTC", r"CALR", r"CALP", r"frekansı 488,5 ppm artırır"),
    ("RTC", r"TAFCR", r"TAMP1E", r"kurcalama 1 algılama açık"),
    ("RTC", r"TAFCR", r"TAMP1TRG", r"kurcalama 1 tetik kenarı/seviyesi"),
    ("RTC", r"TAFCR", r"TAMPIE", r"kurcalama kesmesi açık"),
    ("RTC", r"TAFCR", r"TAMP2E", r"kurcalama 2 algılama açık"),
    ("RTC", r"TAFCR", r"TAMP2TRG", r"kurcalama 2 tetik kenarı/seviyesi"),
    ("RTC", r"TAFCR", r"TAMPTS", r"kurcalamada zaman damgası alınır"),
    ("RTC", r"TAFCR", r"TAMPFREQ", r"kurcalama girişinin örnekleme frekansı"),
    ("RTC", r"TAFCR", r"TAMPFLT", r"kurcalama filtresi (ardışık örnek sayısı)"),
    ("RTC", r"TAFCR", r"TAMPPRCH", r"ön şarj süresi"),
    ("RTC", r"TAFCR", r"TAMPPUDIS", r"pull-up ön şarjını kapatır"),
    ("RTC", r"TAFCR", r"TAMP1INSEL", r"kurcalama 1 pini: 0 PC13, 1 PI8"),
    ("RTC", r"TAFCR", r"TSINSEL", r"zaman damgası pini: 0 PC13, 1 PI8"),
    ("RTC", r"TAFCR", r"ALARMOUTTYPE", r"RTC_ALARM çıkışı: 0 açık akaç, 1 push-pull"),
    ("RTC", r"BKP\d+R", r"BKP\d+R", r"yedek register: VBAT ile korunan 32 bit kullanıcı verisi"),
]

# Dizi olarak yazılmış registerların ayrı adlarına açıklama
REGISTER_ACIKLAMASI = {
    ("GPIO", "AFRL"): "GPIO alternate function low register (pin 0..7)",
    ("GPIO", "AFRH"): "GPIO alternate function high register (pin 8..15)",
    ("SYSCFG", "EXTICR1"): "SYSCFG external interrupt configuration register 1 (EXTI0..EXTI3)",
    ("SYSCFG", "EXTICR2"): "SYSCFG external interrupt configuration register 2 (EXTI4..EXTI7)",
    ("SYSCFG", "EXTICR3"): "SYSCFG external interrupt configuration register 3 (EXTI8..EXTI11)",
    ("SYSCFG", "EXTICR4"): "SYSCFG external interrupt configuration register 4 (EXTI12..EXTI15)",
}


def turkce_aciklama(birim, register, alan):
    for b, rd, ad, sablon in TR:
        if b != birim or not re.fullmatch(rd, register):
            continue
        m = re.fullmatch(ad, alan)
        if m:
            return m.expand(sablon)
    return None


def aciklamalari_uygula(model):
    eksik = []
    for p in model:
        for r in p["registerlar"]:
            if r["tur_c"] != "register":
                continue
            r["aciklama"] = REGISTER_ACIKLAMASI.get((p["ad"], r["ad"]), r["aciklama"])
            for _, alanlar in r["gorunumler"]:
                for a in alanlar:
                    tr = turkce_aciklama(p["ad"], r["ad"], a["ad"])
                    if tr:
                        a["aciklama"] = tr
                    elif not a["aciklama"]:
                        eksik.append("%s.%s.%s" % (p["ad"], r["ad"], a["ad"]))
    return eksik


ORNEK_KULLANIM = {
    "ADC": [
        "RCC->APB2ENR.BIT.ADC1EN = 1;          // ADC1 saatini aç",
        "ADC->CCR.BIT.ADCPRE = 1;              // ortak ADC saati: PCLK2 / 4",
        "ADC1->SQR3.BIT.SQ1 = 5;               // ilk dönüşüm kanal 5 (PA5)",
        "ADC1->CR2.BIT.ADON = 1;               // ADC1'i aç",
        "ADC1->CR2.BIT.SWSTART = 1;            // dönüşümü başlat",
        "while (!ADC1->SR.BIT.EOC) { }         // dönüşümün bitmesini bekle",
        "uint32_t olcum = ADC1->DR.BIT.DATA;   // 12 bitlik sonuç",
    ],
    "DAC": [
        "RCC->APB1ENR.BIT.DACEN = 1;           // DAC saatini aç",
        "DAC->CR.BIT.EN1 = 1;                  // 1. kanal (PA4) açık",
        "DAC->DHR12R1.BIT.DACC1DHR = 2048;     // çıkış yaklaşık VREF+ / 2",
    ],
    "DMA": [
        "RCC->AHB1ENR.BIT.DMA2EN = 1;                           // DMA2 saatini aç",
        "DMA2_Stream0->CR.BIT.EN = 0;                           // ayar öncesi akışı durdur",
        "while (DMA2_Stream0->CR.BIT.EN) { }",
        "DMA2_Stream0->PAR.REG = (uint32_t)(uintptr_t)&ADC1->DR; // kaynak: ADC1 veri registeri",
        "DMA2_Stream0->NDTR.BIT.NDT = 16;                       // 16 aktarım",
        "DMA2_Stream0->CR.BIT.CHSEL = 0;                        // kanal 0 = ADC1",
        "DMA2_Stream0->CR.BIT.MINC = 1;                         // bellek adresi artsın",
        "DMA2->LIFCR.BIT.CTCIF0 = 1;                            // akış 0'ın 'bitti' bayrağını sil",
    ],
    "EXTI": [
        "EXTI->IMR.BIT.MR0 = 1;                // EXTI0 hattının kesmesi açık",
        "EXTI->RTSR.BIT.TR0 = 1;               // yükselen kenarda tetiklensin",
        "if (EXTI->PR.BIT.PR0) {               // hat 0 bekliyor mu?",
        "    EXTI->PR.REG = (1u << 0);         // yalnızca hat 0'ı sil (1 yazarak)",
        "}",
    ],
    "FLASH": [
        "FLASH->ACR.BIT.LATENCY = 5;           // 168 MHz ve 3,3 V için 5 bekleme durumu",
        "FLASH->ACR.BIT.PRFTEN = 1;            // ön getirme",
        "FLASH->ACR.BIT.ICEN = 1;              // komut önbelleği",
        "FLASH->ACR.BIT.DCEN = 1;              // veri önbelleği",
        "if (FLASH->CR.BIT.LOCK) {             // FLASH_CR kilidini aç",
        "    FLASH->KEYR.REG = 0x45670123u;",
        "    FLASH->KEYR.REG = 0xCDEF89ABu;",
        "}",
    ],
    "GPIO": [
        "RCC->AHB1ENR.BIT.GPIOGEN = 1;         // G portunun saatini aç",
        "GPIOG->MODER.BIT.MODER13 = 1;         // PG13 çıkış (01)",
        "GPIOG->OTYPER.BIT.OT13 = 0;           // push-pull",
        "GPIOG->ODR.BIT.OD13 ^= 1;             // PG13'ü tersle (oku-değiştir-yaz)",
        "GPIOG->BSRR.BIT.BS13 = 1;             // PG13 = 1, tek yazmada",
        "GPIOG->BSRR.REG = (1u << (13 + 16));  // PG13 = 0 (BR13)",
        "uint32_t dugme = GPIOA->IDR.BIT.ID0;  // PA0'ı oku",
        "GPIOA->AFRL.BIT.AFSEL2 = 7;           // PA2 -> AF7 (USART2_TX)",
    ],
    "I2C": [
        "RCC->APB1ENR.BIT.I2C1EN = 1;          // I2C1 saatini aç",
        "I2C1->CR1.BIT.PE = 0;                 // ayar öncesi kapat",
        "I2C1->CR2.BIT.FREQ = 42;              // APB1 = 42 MHz",
        "I2C1->CCR.BIT.CCR = 210;              // 100 kHz: 42 MHz / (2 x 100 kHz)",
        "I2C1->TRISE.BIT.TRISE = 43;           // 1000 ns / 23,8 ns + 1",
        "I2C1->CR1.BIT.PE = 1;                 // aç",
        "I2C1->CR1.BIT.START = 1;              // başlangıç koşulu",
        "while (!I2C1->SR1.BIT.SB) { }         // başlangıç gönderildi mi?",
    ],
    "IWDG": [
        "IWDG->KR.REG = 0x5555u;               // PR ve RLR yazma korumasını kaldır",
        "IWDG->PR.BIT.PR = 4;                  // LSI / 64",
        "IWDG->RLR.BIT.RL = 500;               // 32 kHz / 64 = 500 Hz -> yaklaşık 1 s",
        "IWDG->KR.REG = 0xCCCCu;               // başlat",
        "IWDG->KR.REG = 0xAAAAu;               // sayacı yenile",
    ],
    "NVIC": [
        "NVIC->IP[TIM2_IRQn].BIT.ONCELIK = 5;  // TIM2 önceliği 5 (0 en yüksek)",
        "NVIC->ISER0.BIT.TIM2_IRQ = 1;         // TIM2 kesmesini aç (28 -> ISER0)",
        "NVIC->ISER1.BIT.USART1_IRQ = 1;       // USART1 kesmesini aç (37 -> ISER1)",
        "NVIC->ICER0.REG = (1u << TIM2_IRQn);  // TIM2'yi kapat: yalnızca bu bit (bkz. ICER notu)",
        "NVIC->STIR.BIT.INTID = EXTI0_IRQn;    // EXTI0 kesmesini yazılımla tetikle",
    ],
    "PWR": [
        "RCC->APB1ENR.BIT.PWREN = 1;           // PWR saatini aç",
        "PWR->CR.BIT.VOS = 3;                  // gerilim ölçeği 1 (yüksek hız için)",
        "PWR->CR.BIT.DBP = 1;                  // RTC ve yedek alanına yazma izni",
    ],
    "RCC": [
        "RCC->CR.BIT.HSEON = 1;                // dış kristali aç",
        "while (!RCC->CR.BIT.HSERDY) { }",
        "RCC->PLLCFGR.BIT.PLLSRC = 1;          // PLL kaynağı HSE",
        "RCC->PLLCFGR.BIT.PLLM = 8;            // 8 MHz / 8 = 1 MHz",
        "RCC->PLLCFGR.BIT.PLLN = 336;          // x 336 = 336 MHz VCO",
        "RCC->PLLCFGR.BIT.PLLP = 0;            // / 2 = 168 MHz",
        "RCC->CR.BIT.PLLON = 1;",
        "while (!RCC->CR.BIT.PLLRDY) { }",
        "RCC->CFGR.BIT.PPRE1 = 5;              // APB1 = HCLK / 4",
        "RCC->CFGR.BIT.PPRE2 = 4;              // APB2 = HCLK / 2",
        "RCC->CFGR.BIT.SW = 2;                 // sistem saati = PLL",
        "while (RCC->CFGR.BIT.SWS != 2) { }",
    ],
    "RTC": [
        "RCC->APB1ENR.BIT.PWREN = 1;",
        "PWR->CR.BIT.DBP = 1;                  // yedek alanına yazma izni",
        "RTC->WPR.REG = 0xCA;                  // yazma korumasını kaldır",
        "RTC->WPR.REG = 0x53;",
        "RTC->ISR.BIT.INIT = 1;                // başlatma moduna gir",
        "while (!RTC->ISR.BIT.INITF) { }",
        "RTC->TR.BIT.HT = 1;                   // saat 12 (BCD: onlar 1, birler 2)",
        "RTC->TR.BIT.HU = 2;",
        "RTC->ISR.BIT.INIT = 0;                // saat işlemeye başlar",
        "uint32_t saniye = RTC->TR.BIT.ST * 10 + RTC->TR.BIT.SU;",
    ],
    "SPI": [
        "RCC->APB2ENR.BIT.SPI1EN = 1;          // SPI1 saatini aç",
        "SPI1->CR1.BIT.MSTR = 1;               // ana (master) mod",
        "SPI1->CR1.BIT.BR = 3;                 // fPCLK / 16",
        "SPI1->CR1.BIT.SSM = 1;                // NSS yazılımla",
        "SPI1->CR1.BIT.SSI = 1;",
        "SPI1->CR1.BIT.SPE = 1;                // SPI'yi aç",
        "while (!SPI1->SR.BIT.TXE) { }         // gönderme tamponu boş mu?",
        "SPI1->DR.REG = 0x55;                  // bayt gönder",
    ],
    "SYSCFG": [
        "RCC->APB2ENR.BIT.SYSCFGEN = 1;        // SYSCFG saatini aç",
        "SYSCFG->EXTICR1.BIT.EXTI0 = 0;        // EXTI0 hattı PA0'dan (0 = A portu)",
        "SYSCFG->EXTICR4.BIT.EXTI13 = 2;       // EXTI13 hattı PC13'ten (2 = C portu)",
    ],
    "SysTick": [
        "SysTick->LOAD.BIT.RELOAD = 16000 - 1; // 16 MHz'te 1 ms",
        "SysTick->VAL.REG = 0;                 // sayacı sıfırla",
        "SysTick->CTRL.BIT.CLKSOURCE = 1;      // işlemci saatiyle say",
        "SysTick->CTRL.BIT.TICKINT = 1;        // her sıfırda kesme",
        "SysTick->CTRL.BIT.ENABLE = 1;         // saymaya başla",
        "while (!SysTick->CTRL.BIT.COUNTFLAG) { }",
    ],
    "TIM": [
        "RCC->APB1ENR.BIT.TIM2EN = 1;          // TIM2 saatini aç",
        "TIM2->PSC.BIT.PSC = 16000 - 1;        // 16 MHz / 16000 = 1 kHz",
        "TIM2->ARR.BIT.ARR = 1000 - 1;         // 1000 sayımda (1 s) bir taşma",
        "TIM2->DIER.BIT.UIE = 1;               // güncelleme kesmesi",
        "TIM2->CR1.BIT.CEN = 1;                // saymaya başla",
        "TIM2->SR.REG = ~(1u << 0);            // yalnızca UIF bayrağını sil",
        "TIM3->CCMR1.BIT.OC1M = 6;             // TIM3 kanal 1: PWM mod 1 (çıkış görünümü)",
        "TIM4->CCMR1.BIT_GIRIS.CC1S = 1;       // TIM4 kanal 1: giriş yakalama, TI1",
        "TIM4->CCMR1.BIT_GIRIS.IC1F = 3;       // aynı register, giriş görünümü: filtre",
    ],
    "USART": [
        "RCC->APB2ENR.BIT.USART1EN = 1;        // USART1 saatini aç",
        "USART1->BRR.BIT.DIV_Mantissa = 8;     // 16 MHz / (16 x 115200) = 8,68",
        "USART1->BRR.BIT.DIV_Fraction = 11;    // 0,68 x 16 = 11",
        "USART1->CR1.BIT.TE = 1;               // verici açık",
        "USART1->CR1.BIT.UE = 1;               // USART açık",
        "while (!USART1->SR.BIT.TXE) { }       // gönderme registeri boş mu?",
        "USART1->DR.REG = 'A';                 // karakter gönder (BIT değil REG: DR notuna bakın)",
        "char gelen = (char)USART1->DR.BIT.DR; // gelen karakteri oku (okumak RXNE'yi siler)",
    ],
    "WWDG": [
        "RCC->APB1ENR.BIT.WWDGEN = 1;          // WWDG saatini aç",
        "WWDG->CFR.BIT.WDGTB = 3;              // PCLK1 / 4096 / 8",
        "WWDG->CFR.BIT.W = 0x50;               // pencerenin üst sınırı",
        "WWDG->CR.REG = 0x80 | 0x7F;           // WDGA = 1, T = 0x7F: başlat",
    ],
}



def ornek_dosyasi(dosyalar):
    s = [UST_BILGI,
         "/* Başlıklardaki \"Kullanım\" örneklerinin gerçekten derlendiğini denetler (yalnızca derlenir, çalıştırılmaz). */\n",
         "#include <stdint.h>\n#include \"STM32F427.h\"\n\n"]
    for d in dosyalar:
        s.append("void ornek_%s(void)\n{\n" % d)
        for k in ORNEK_KULLANIM.get(d, []):
            s.append("    %s\n" % k)
        s.append("}\n\n")
    return "".join(s)


def yaz(yol, icerik):
    os.makedirs(os.path.dirname(yol), exist_ok=True)
    with open(yol, "w", encoding="utf-8", newline="\n") as f:
        f.write(icerik)


def ana():
    metin = oku(os.path.join(CMSIS, "stm32f427xx.h"))
    cekirdek = oku(os.path.join(CMSIS, "core_cm4.h"))
    tanimlar = tanimlari_oku(cekirdek)
    tanimlar.update(tanimlari_oku(metin))
    hesap = Hesaplayici(tanimlar)
    tipler = tipleri_oku(cekirdek)
    tipler.update(tipleri_oku(metin))
    ornekler, takma = ornekleri_oku(tanimlar, hesap)
    model = model_kur(tipler, tanimlar, hesap, ornekler, takma)
    eksik = aciklamalari_uygula(model)
    if "--tani" in sys.argv:
        tani(model, tanimlar, hesap)
        print("== Açıklaması olmayan alanlar ==", eksik)
        return
    oncelik_bitleri = hesap.deger("__NVIC_PRIO_BITS")
    model.append(nvic_modeli(kesmeleri_oku(metin), oncelik_bitleri, hesap.deger("NVIC_STIR_INTID_Msk")))

    # makro adları ile alan adları çakışmasın (ör. NVIC'teki WWDG kesmesi ile WWDG makrosu)
    makrolar = {o for p in model for o, _ in p["ornekler"]} | {t for p in model for t, _ in p["takma"]}
    for p in model:
        for r in p["registerlar"]:
            for _, alanlar in r.get("gorunumler", []):
                for a in alanlar:
                    if a["ad"] in makrolar:
                        raise SystemExit("alan adı bir makroyla aynı: %s.%s.%s" % (p["ad"], r["ad"], a["ad"]))

    dosyalar = []
    for p in model:
        if p["dosya"] not in dosyalar:
            dosyalar.append(p["dosya"])
    for d in dosyalar:
        parcalar = [p for p in model if p["dosya"] == d]
        yaz(os.path.join(KUTUPHANE, d + ".h"), baslik_yaz(d, parcalar, ORNEK_KULLANIM.get(d, [])))
    sirali = sorted(dosyalar, key=str.lower)
    sem = ["/**", " * @file  STM32F427.h",
           " * @brief STM32F427 bit alanı tabanlı register eşleme kütüphanesinin bütün çevre birimi dosyalarını içerir.",
           " *        Tek bir çevre birimi gerekiyorsa yalnızca onun dosyası da eklenebilir (ör. #include \"GPIO.h\").",
           " *        Bu dosya araclar/kutuphane_uret.py ile üretilmiştir.", " */",
           "#ifndef STM32F427_H", "#define STM32F427_H", ""]
    sem += ['#include "%s.h"' % d for d in sirali]
    sem += ["", "#endif /* STM32F427_H */", ""]
    yaz(os.path.join(KUTUPHANE, "STM32F427.h"), "\n".join(sem))

    kontroller, beklenen, olculen, n = test_dosyalari(model)
    yaz(os.path.join(URETILEN, "kontroller.h"), kontroller)
    yaz(os.path.join(URETILEN, "beklenen.c"), beklenen)
    yaz(os.path.join(URETILEN, "olculen.c"), olculen)
    yaz(os.path.join(URETILEN, "ornekler.c"), ornek_dosyasi(sirali))

    alan_sayisi = sum(len(al) for p in model for r in p["registerlar"] for _, al in r.get("gorunumler", []))
    reg_sayisi = sum(1 for p in model for r in p["registerlar"] if r["tur_c"] == "register")
    print("%d dosya, %d register, %d bit alanı, %d denetim yazıldı." % (len(dosyalar) + 1, reg_sayisi, alan_sayisi, n))


if __name__ == "__main__":
    ana()
