# Üretici–Tüketici Sistemi ve Kilitlenme Analizi

Sakarya Üniversitesi, Bilgisayar Mühendisliği Bölümü
2026–2027 Güz Dönemi, İşletim Sistemleri Dersi Projesi

Grup: **Kernel Panic**

| Grup üyesi         | Öğrenci no |
|--------------------|------------|
| Berkay Genç        | B241210384 |
| Yasin Gür          | B241210042 |
| İsmail Fatih Çolak | B241210062 |

Teknik rapor: [`docs/REPORT.pdf`](docs/REPORT.pdf)

## Çalıştırma

Linux (ya da WSL), `gcc` ve `make` yeterlidir; ek kütüphane gerekmez.

```sh
make               # bin/simulasyon ve bin/denetci oluşur
make calistir      # ödevdeki örnek yapılandırma (20 s)
make test          # bütün senaryoların hızlı doğrulaması (~30 s)
make deneyler      # ödevdeki 5 deney, her biri 60 s  -> ciktilar/
make ek-deneyler   # kontrol deneyleri                -> ciktilar/
make tsan          # ThreadSanitizer ile veri yarışı taraması
```

Tek bir yapılandırmayı çalıştırmak ve logunu denetlemek için:

```sh
./bin/simulasyon configs/deney3.conf      # -v: bütün olaylar ekrana, -t 5: 5 saniye
./bin/denetci    logs/deney3.log
```

`Ctrl+C` programı erken ama düzgün kapatır; özet yine yazılır.

## Projenin farkı

| Alışılmış çözüm | Bu proje |
|---|---|
| Hazır `sem_wait` / `pthread_mutex_lock` çağrılır; kimin kimi beklediği görünmez | Semaforun ders kitabındaki tanımını (sayaç + kuyruk + `block`/`wakeup`) kendimiz yazdık; bekleme kuyrukları elimizde |
| Kilitlenme, zaman aşımıyla ya da ara sıra yoklayarak **tahmin** edilir | Dedektör her bloke olma anında çalışır; kilitlenme oluştuğu anda, kesin olarak bulunur |
| "Çizgede döngü var mı?" diye bakılır | Çizge indirgenir: "hiç kimsenin kurtaramayacağı bir küme kaldı mı?" Yanlış alarm yoktur, tampon kaynaklı kilitlenme de yakalanır |
| Program doğru çalıştığını kendisi söyler | Ayrı bir program (`denetci`) logu baştan oynatıp 6 kuralı sınar |

## Yapılandırma dosyası

Ödevdeki biçim aynen desteklenir; satır sırası önemsizdir.

```
A[5]        // A tamponunun boyutu
t:60        // çalışma süresi (s)
P1>A        // P1, A'ya üretir
A>C1        // C1, A'dan tüketir
B>C3>A      // C3, B'den tüketip A'ya üretir
P1:10       // P1'in aralığı 10 ms
```

İki isteğe bağlı ek ayar vardır. Yazılmazlarsa ilk seçenek geçerlidir.

| Ayar | Seçenekler |
|---|---|
| `@kilit:`  | `ayrik` aynı anda tek kilit · `zit` iki kilit iç içe, giriş→çıkış sırasıyla (kilitlenmeye açık) · `sirali` iki kilit iç içe, herkes aynı sırada · `yok` kritik bölge korumasız (negatif kontrol) |
| `@cozum:` | `kurban` kilitlenmeyi raporla ve çöz · `izle` yalnızca raporla |

## Dizin

```
Makefile
README.md
configs/            örnek yapılandırma, 5 deney ve kontrol deneyleri
src/
  main.c            program akışı
  config.c/.h       yapılandırma ayrıştırıcısı
  kernel.c/.h       mini çekirdek: semafor, kilit, block/wakeup
  buffer.c/.h       sınırlı tampon
  producer.c        üretici iş parçacığı
  consumer.c        tüketici ve dönüştürücü iş parçacıkları
  workers.h         iş parçacığı başlangıç işlevleri
  deadlock.c/.h     kilitlenme tespiti, raporu ve çözümü
  stats.c/.h        durum satırı ve ölçüm tabloları
  audit.c           bağımsız denetçi (ayrı program)
  common/           ortak veri yapıları, olay kaydı, yardımcılar
tests/test.sh       make test'in çalıştırdığı senaryolar
ciktilar/           deneylerin terminal çıktıları
docs/REPORT.pdf     teknik rapor
```

Kodu okumaya `src/common/types.h` → `src/kernel.c` → `src/buffer.c` →
`src/deadlock.c` sırasıyla başlamak en kolayıdır.

## Log biçimi

Her satır bir olaydır: sıra numarası, zaman (ms), iş parçacığı, olay, nesne, ayrıntı.

```
      16      10.124  C3   kilit-aldı    B
      17      10.127  P3   bekliyor      B.kilit
      18      20.276  C3   bekliyor      A.kilit
      19      20.303  C1   bekliyor      B.kilit
      20      20.346  -    KİLİTLENME    -       no=1 döngü=C1>C3>C1 takılan=P2,P3,C1,C3 kurban=C3 tespit=0.48µs
```

`A.kilit` tamponun kilidini, `A.yer` boş yer beklemeyi (tampon dolu), `A.öğe` öğe
beklemeyi (tampon boş) gösterir. Kilitlenmeler `KİLİTLENME` olayı olarak yazılır.

## Sınırlar

- En çok 64 iş parçacığı ve 16 tampon tanımlanabilir (kümeler 64 bitlik maskedir).
- POSIX adsız semaforu (`sem_init`) kullanıldığı için macOS'ta çalışmaz.
- Süreler milisaniye olduğu için `sleep()` yerine aynı ailenin `nanosleep()` üyesi
  kullanılmıştır; `sleep()` yalnızca tam saniye bekleyebilir.
