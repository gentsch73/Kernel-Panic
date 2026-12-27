#!/usr/bin/env python3
"""ARM denetimi: kütüphanedeki bit alanlarının yerleşimini, kartın derleyicisi (arm-none-eabi-gcc) ile denetler.

PC testi (calistir.sh) değerleri bilgisayarın gcc'siyle ölçer. Bu betik aynı ölçümü Cortex-M4 için derler; kart ve
öykünücü gerekmez, çünkü derleyici her ölçümü derleme sırasında sabite indirger:
  1. olculen.c, -O2 ile ARM için derlenir; derleyicinin son ara çıktısında (GIMPLE) her ölçüm
     "d[i] = sayı" biçiminde bir sabit atamadır. Bu sayılar ARM ABI'sinin (AAPCS) bit alanı yerleşimiyle hesaplanmıştır.
  2. beklenen.c (yalnızca CMSIS) ARM için derlenir; beklenen[] dizisi nesne dosyasından okunur.
  3. İkisi karşılaştırılır.

Kullanım:  python3 pc_testi/arm_denetimi.py   [ARM_GCC=/yol/arm-none-eabi-gcc ile derleyici seçilebilir]
"""

import glob
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile

BURASI = os.path.dirname(os.path.abspath(__file__))
KUTUPHANE = os.path.join(BURASI, "..", "STM32F427_BitAlani", "Kutuphane")
URETILEN = os.path.join(BURASI, "uretilen")
CMSIS = os.path.join(BURASI, "cmsis")
MIMARI = ["-mcpu=cortex-m4", "-mthumb", "-mfpu=fpv4-sp-d16", "-mfloat-abi=hard"]


def derleyiciyi_bul():
    if os.environ.get("ARM_GCC"):
        return os.environ["ARM_GCC"]
    yol = shutil.which("arm-none-eabi-gcc")
    if yol:
        return yol
    desenler = [
        "/opt/st/stm32cubeide_*/plugins/*gnu-tools-for-stm32*/tools/bin/arm-none-eabi-gcc",
        "C:/ST/STM32CubeIDE_*/STM32CubeIDE/plugins/*gnu-tools-for-stm32*/tools/bin/arm-none-eabi-gcc.exe",
        "/Applications/STM32CubeIDE.app/Contents/Eclipse/plugins/*gnu-tools-for-stm32*/tools/bin/arm-none-eabi-gcc",
    ]
    for d in desenler:
        bulunan = sorted(glob.glob(d))
        if bulunan:
            return bulunan[-1]
    sys.exit("arm-none-eabi-gcc bulunamadı; ARM_GCC=/yol/arm-none-eabi-gcc ile verin.")


def calistir(komut):
    sonuc = subprocess.run(komut, capture_output=True, text=True)
    if sonuc.returncode != 0:
        sys.exit("komut başarısız: %s\n%s" % (" ".join(komut), sonuc.stderr))
    return sonuc


def main():
    gcc = derleyiciyi_bul()
    objcopy = re.sub(r"gcc(\.exe)?$", r"objcopy\1", gcc)
    with tempfile.TemporaryDirectory() as gecici:
        gimple = os.path.join(gecici, "olculen.gimple")
        # volatile kaldırılır ki "hepsi = 0xFFFFFFFF" sabit sayılsın ve her ölçüm sabite insin.
        calistir([gcc, *MIMARI, "-std=c11", "-O2", "-fno-store-merging", "-fno-tree-vectorize",
                  "-fno-tree-slp-vectorize", "-Dvolatile=", "-I", KUTUPHANE, "-I", URETILEN,
                  "-fdump-tree-optimized=" + gimple, "-c", os.path.join(URETILEN, "olculen.c"),
                  "-o", os.path.join(gecici, "olculen.o")])
        calistir([gcc, *MIMARI, "-std=gnu11", "-O2", "-fdata-sections", "-isystem", CMSIS, "-I", URETILEN,
                  "-c", os.path.join(URETILEN, "beklenen.c"), "-o", os.path.join(gecici, "beklenen.o")])
        ham = os.path.join(gecici, "beklenen.bin")
        calistir([objcopy, "-O", "binary", "-j", ".rodata.beklenen", os.path.join(gecici, "beklenen.o"), ham])
        with open(ham, "rb") as f:
            veri = f.read()
        beklenen = list(struct.unpack("<%dI" % (len(veri) // 4), veri))  # Cortex-M4 küçük uçlu (little-endian)
        with open(gimple) as f:
            metin = f.read()

    with open(os.path.join(URETILEN, "beklenen.c"), encoding="utf-8") as f:
        adlar = re.findall(r'^    "(.*)",$', f.read(), re.M)
    olculen = {}
    for satir in metin.splitlines():
        m = re.match(r"\s+\*d_\d+\(D\) = (\d+);", satir)
        if m:
            indis, deger = 0, int(m.group(1))
        else:
            m = re.match(r"\s+MEM\[\(uint32_t \*\)d_\d+\(D\) \+ (\d+)B\] = (\d+);", satir)
            if not m:
                continue
            indis, deger = int(m.group(1)) // 4, int(m.group(2))
        if indis in olculen:
            sys.exit("aynı indis iki kez yazılmış: %d" % indis)
        olculen[indis] = deger

    n = len(beklenen)
    if len(adlar) != n or sorted(olculen) != list(range(n)):
        sys.exit("ölçüm sayısı tutmuyor: beklenen %d, ad %d, ölçülen %d (derleyici her ölçümü sabite indirememiş olabilir)"
                 % (n, len(adlar), len(olculen)))
    hata = 0
    for i in range(n):
        if olculen[i] != beklenen[i]:
            print("HATA  %-60s beklenen 0x%08X  ölçülen 0x%08X" % (adlar[i], beklenen[i], olculen[i]))
            hata += 1
    print("ARM (%s): %d denetim, %d hata" % (os.path.basename(gcc), n, hata))
    return 1 if hata else 0


if __name__ == "__main__":
    sys.exit(main())
