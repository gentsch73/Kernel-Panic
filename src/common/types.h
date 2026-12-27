/*
 * types.h - Bütün modüllerin paylaştığı veri yapıları
 *
 * Sistem üç tür nesneden oluşur:
 *   Tampon       : sınırlı tampon (bounded buffer) ve onu koruyan üç kaynak
 *   Kaynak       : ders kitabındaki semafor (sayaç + bekleme kuyruğu)
 *   IsParcacigi  : üretici, tüketici veya dönüştürücü iş parçacığı
 */
#ifndef TYPES_H
#define TYPES_H

#include <pthread.h>
#include <semaphore.h>
#include <stdatomic.h>
#include <stdbool.h>
#include <stdint.h>

#define EN_COK_IP      64   /* iş parçacığı kümeleri 64 bitlik maskede tutulur */
#define EN_COK_TAMPON  16
#define AD_BOYU        16
#define YOK           (-1)

/* İş parçacığı kümesi: i. bit 1 ise i numaralı iş parçacığı kümededir. */
typedef uint64_t IpKumesi;
#define IP_BIT(no)   ((IpKumesi)1 << (no))
#define IP_ILK(kume) (__builtin_ctzll(kume))      /* kümedeki en küçük numara */
#define IP_SAY(kume) (__builtin_popcountll(kume)) /* kümedeki eleman sayısı   */

typedef struct Sistem      Sistem;
typedef struct IsParcacigi IsParcacigi;

/* ------------------------------------------------------------------ Öğe -- */
typedef struct {
    long    no;          /* üretildiği anda verilen, hiç değişmeyen seri no    */
    int     deger;       /* üretilen tamsayı; tüketiciler bu değeri işler      */
    int64_t konma_ani;   /* bulunduğu tampona konma anı (ns)                   */
} Oge;

/* --------------------------------------------------------------- Kaynak -- */
typedef enum {
    KAYNAK_KILIT,        /* tamponun kilidi: karşılıklı dışlama (0/1 semafor)  */
    KAYNAK_YER,          /* boş yer sayısı : tampon doluyken üretici bekler    */
    KAYNAK_OGE,          /* hazır öğe sayısı: tampon boşken tüketici bekler    */
    KAYNAK_TURU_SAYISI
} KaynakTuru;

typedef struct {
    KaynakTuru   tur;
    int          tampon;           /* ait olduğu tamponun sırası               */
    int          sayac;            /* serbest birim sayısı                     */
    int          sahip;            /* kilidi tutan iş parçacığı ya da YOK      */
    IsParcacigi *bas, *son;        /* bekleyenlerin FIFO kuyruğu               */
    int          kuyruk;           /* kuyruktaki iş parçacığı sayısı           */

    /* Çekişme (contention) ölçümleri */
    long    alma;                  /* toplam alma isteği                       */
    long    bekleten;              /* beklemek zorunda kalan istek             */
    int     en_uzun_kuyruk;
    int64_t bekleme_ns;            /* bu kaynakta geçen toplam bekleme         */
    int64_t tutma_ns, alinma_ani;  /* yalnız kilit: tutulma süresi             */
} Kaynak;

/* --------------------------------------------------------------- Tampon -- */
typedef struct {
    char     ad[AD_BOYU];
    int      boyut;
    Oge     *ogeler;               /* dairesel dizi                            */
    int      bas, son, adet;       /* okuma yeri, yazma yeri, doluluk          */

    Kaynak   kilit, yer, oge;
    atomic_int gosterge;           /* adet'in kopyası: durum satırı kilitsiz okur */
    IpKumesi uretenler;            /* bu tampona öğe koyabilen iş parçacıkları */
    IpKumesi tuketenler;           /* bu tampondan öğe alabilenler             */

    /* Ölçümler (tampon kilidi altında güncellenir) */
    long     cikarilan;
    long     ihlal;                /* dolu tampona ekleme / boştan çıkarma     */
    int64_t  son_degisim;          /* doluluğun en son değiştiği an            */
    int64_t  doluluk_alani;        /* doluluk x süre toplamı (ortalama için)   */
    int64_t  kalis_ns;             /* öğelerin tamponda kalış süreleri toplamı */
} Tampon;

/* -------------------------------------------------------- İş parçacığı -- */
typedef enum { ROL_URETICI, ROL_TUKETICI, ROL_DONUSTURUCU } Rol;
typedef enum { IP_CALISIYOR, IP_BLOKE, IP_BITTI } IpDurumu;

/* Bir kaynak isteğinin sonucu */
typedef enum {
    ALINDI,              /* kaynak alındı                                      */
    KURBAN,              /* kilitlenmeyi çözmek için bekleyiş iptal edildi     */
    KAPANDI              /* sistem kapanıyor                                   */
} Karar;

struct IsParcacigi {
    /* Kimlik: yapılandırmadan gelir, çalışma sırasında değişmez */
    int          no;
    char         ad[AD_BOYU];
    Rol          rol;
    int          giris, cikis;     /* tampon sıraları ya da YOK                */
    int          sure_ms;          /* üretim aralığı / tüketim süresi          */
    Sistem      *sistem;
    pthread_t    tutamak;

    /* Çekirdek durumu: Sistem.mutex altında değişir (bkz. kernel.c) */
    sem_t        ozel;             /* yalnız bu iş parçacığının uyuduğu semafor*/
    IpDurumu     durum;
    Kaynak      *beklenen;         /* BLOKE ise beklediği kaynak               */
    Karar        karar;            /* uyandıranın bıraktığı sonuç              */
    IsParcacigi *sonraki;          /* bekleme kuyruğundaki bir sonraki         */
    int64_t      bloke_ani;
    int          kilit_sayisi;     /* şu anda tuttuğu kilit sayısı             */
    bool         raporlandi;       /* çözülememiş bir kilitlenmede sayıldı     */

    /* Yürüyen işlem */
    bool         elinde_oge;       /* tampondan aldığı öğeyi elinde tutuyor    */
    int64_t      dogum;            /* işlemin başladığı an (kurban seçimi)     */

    /* Ölçümler */
    atomic_long  islem;                         /* tamamlanan işlem            */
    int64_t      bloke_ns[KAYNAK_TURU_SAYISI];  /* kaynak türüne göre bekleme  */
    int64_t      en_uzun_ns;
    long         kurban_sayisi;
    long         dusen_oge;
};

/* -------------------------------------------------------------- Sistem -- */

/* Dönüştürücülerin (tüketip başka tampona üretenlerin) kilit düzeni */
typedef enum {
    KILIT_AYRIK,         /* aynı anda en çok bir kilit (varsayılan)            */
    KILIT_ZIT,           /* iki kilit iç içe, sıra giriş -> çıkış: riskli      */
    KILIT_SIRALI,        /* iki kilit iç içe, herkes aynı sırada: güvenli      */
    KILIT_YOK            /* negatif kontrol: kritik bölge bilerek korumasız    */
} KilitDuzeni;

typedef enum {
    COZUM_KURBAN,        /* kilitlenmeyi raporla ve bir kurban seçerek çöz     */
    COZUM_IZLE           /* yalnızca raporla                                   */
} CozumBicimi;

typedef struct {
    long    sayi;                  /* tespit edilen kilitlenme                 */
    long    tampon_kaynakli;       /* döngüsünde yer/öğe bekleyişi de olan     */
    long    cozulen;               /* kurban seçilerek çözülen                 */
    long    naif_alarm;            /* döngü vardı ama kilitlenme yoktu         */
    long    denetim;               /* dedektörün çalışma sayısı                */
    int64_t denetim_ns, en_uzun_denetim_ns;
    int64_t ilk_an;                /* ilk kilitlenmenin anı                    */
} KilitlenmeOlcumu;

struct Sistem {
    /* Yapılandırma (config.c doldurur) */
    int          sure_s;
    KilitDuzeni  duzen;
    CozumBicimi  cozum;
    Tampon       tampon[EN_COK_TAMPON];
    int          tampon_sayisi;
    IsParcacigi  ip[EN_COK_IP];
    int          ip_sayisi;

    /* Çekirdek (kernel.c) */
    pthread_mutex_t   mutex;       /* aşağıdaki durumu ve bütün kuyrukları korur */
    bool              kapaniyor;
    atomic_bool       dur;         /* uyuyan iş parçacıklarının baktığı bayrak */
    pthread_barrier_t baslangic;   /* herkes aynı anda başlasın                */

    /* Sayaçlar */
    atomic_long       seri_no;     /* öğelere verilen son seri numarası        */
    atomic_long       uretilen;    /* tamponlara giren yeni öğe                */
    atomic_long       cikan;       /* son tüketicinin sistemden çıkardığı öğe  */
    int64_t           calisma_ns;
    KilitlenmeOlcumu  kilitlenme;
};

#endif
