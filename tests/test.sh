#!/bin/sh
# Hızlı doğrulama: her senaryoyu birkaç saniye çalıştırır, logu bağımsız denetçiye
# verir ve beklenen sonuçla karşılaştırır.   Kullanım: make test
SIM=$1; DEN=$2; GECICI=$(mktemp -d); KALAN=0
trap 'rm -rf "$GECICI"' EXIT

sonuc() { # $1: açıklama, $2: 0 ise başarılı
    if [ "$2" -eq 0 ]; then echo "  GEÇTİ  $1"; else echo "  KALDI  $1"; KALAN=$((KALAN + 1)); fi
}

echo "1) Yapılandırma ayrıştırıcısı hatalı dosyaları reddediyor mu?"
hatali() { # $1: açıklama, $2: beklenen hata metni, standart girdi: dosya içeriği
    cat > "$GECICI/hatali.conf"
    ! "$SIM" -l "$GECICI/x.log" "$GECICI/hatali.conf" > /dev/null 2> "$GECICI/hata" \
        && grep -q "$2" "$GECICI/hata"
    sonuc "$1" $?
}
hatali "tanımsız tampon"        "satır 3"        <<X
A[5]
t:1
P1>Z
X
hatali "sıfır boyutlu tampon"   "tampon boyutu"  <<X
A[0]
t:1
X
hatali "3'ten az iş parçacığı"  "en az 3"        <<X
A[5]
t:1
P1>A
A>C1
P1:5
C1:5
X
hatali "eksik süre"             "C1 için süre"   <<X
A[5]
t:1
P1>A
P2>A
A>C1
P1:5
P2:5
X
hatali "sayı olmayan süre"      "geçersiz süre"  <<X
A[5]
t:1
P1>A
P2>A
A>C1
P1:5
P2:5x
C1:5
X
hatali "iki kez tanımlı ip"     "iki kez"        <<X
A[5]
t:1
P1>A
P1>A
X
hatali "aldığı tampona üretme"  "geri üretemez"  <<X
A[5]
t:1
A>C1>A
X

echo "2) Senaryolar: senkronizasyon doğru mu, kilitlenme sayısı beklendiği gibi mi?"
senaryo() { # $1: ad, $2: kilitlenme beklentisi (yok|var), $3: denetçi beklentisi (0|1)
    "$SIM" -t 2 -l "$GECICI/s.log" "configs/$1.conf" > "$GECICI/s.txt" 2>&1
    adet=$(sed -n 's/^Kilitlenme  *: \([0-9]*\).*/\1/p' "$GECICI/s.txt")
    "$DEN" "$GECICI/s.log" > "$GECICI/d.txt" 2>&1; kod=$?
    [ "$kod" -eq "$3" ]; a=$?
    if [ "$2" = var ]; then [ "${adet:-0}" -gt 0 ]; else [ "${adet:-1}" -eq 0 ]; fi; b=$?
    sonuc "$1: kilitlenme=$adet, denetçi=$([ $kod -eq 0 ] && echo temiz || echo 'ihlal buldu') (beklenen: $2, $([ "$3" -eq 0 ] && echo temiz || echo 'ihlal'))" $((a + b))
}
senaryo ornek   yok 0
senaryo deney1  yok 0
senaryo deney2  yok 0
senaryo deney3  var 0
senaryo deney3b yok 0
senaryo deney3c var 0
senaryo deney3d yok 0
senaryo deney4  yok 0
senaryo deney5  yok 0
senaryo deney5b var 0
senaryo yaris   yok 1

echo "3) Stres: bekleme süresi 0, kilitler açık"
sed -e '/@kilit/d' configs/yaris.conf > "$GECICI/stres.conf"
"$SIM" -t 2 -l "$GECICI/s.log" "$GECICI/stres.conf" > "$GECICI/s.txt" 2>&1 \
    && "$DEN" "$GECICI/s.log" > "$GECICI/d.txt" 2>&1
sonuc "$(sed -n 's/^Tampon işlemi  *: //p' "$GECICI/s.txt"), ihlal yok" $?

echo
if [ "$KALAN" -eq 0 ]; then echo "Bütün testler geçti."; else echo "$KALAN test kaldı."; exit 1; fi
