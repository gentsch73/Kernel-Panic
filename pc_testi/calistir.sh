#!/bin/sh
# PC testi: kütüphaneyi kart olmadan, bilgisayardaki gcc ile CMSIS başlıklarına karşı denetler.
#   sh pc_testi/calistir.sh
# Çıktının son satırı "... denetim, 0 hata" olmalı.
set -e
BURASI=$(cd "$(dirname "$0")" && pwd)
KUTUPHANE="$BURASI/../STM32F427_BitAlani/Kutuphane"
DERLEME="$BURASI/derleme"
CC=${CC:-gcc}
mkdir -p "$DERLEME"

# 1) Kütüphane tarafı: yalnızca Kutuphane/ görünür, uyarı hata sayılır.
"$CC" -std=c11 -Wall -Wextra -Werror -I"$KUTUPHANE" -I"$BURASI/uretilen" \
      -c "$BURASI/uretilen/olculen.c" -o "$DERLEME/olculen.o"

# 2) Başlıklardaki kullanım örnekleri derleniyor mu? (yalnızca derlenir, çalıştırılmaz)
"$CC" -std=c11 -Wall -Wextra -Werror -Wno-unused-variable -I"$KUTUPHANE" \
      -c "$BURASI/uretilen/ornekler.c" -o "$DERLEME/ornekler.o"

# 3) CMSIS tarafı: yalnızca ST/Arm başlıkları görünür. -isystem: CMSIS'in kendi uyarıları gizlenir.
"$CC" -std=gnu11 -Wall -Wextra -Werror -isystem "$BURASI/cmsis" -I"$BURASI/uretilen" \
      -c "$BURASI/uretilen/beklenen.c" -o "$DERLEME/beklenen.o"

# 4) Karşılaştırma programı
"$CC" -std=c11 -Wall -Wextra -Werror -c "$BURASI/test_ana.c" -o "$DERLEME/test_ana.o"
"$CC" "$DERLEME/test_ana.o" "$DERLEME/olculen.o" "$DERLEME/beklenen.o" -o "$DERLEME/test"
"$DERLEME/test"
