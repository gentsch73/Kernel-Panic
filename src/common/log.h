/*
 * log.h - Olay kaydı (log dosyası ve ekran)
 *
 * İş parçacıkları olayları yalnızca bellekteki öbeklere yazar; dosyaya yazma işini
 * ana iş parçacığı yapar. Böylece yavaş disk işlemi kritik bölgeleri uzatmaz.
 */
#ifndef LOG_H
#define LOG_H

#include "common/types.h"
#include "deadlock.h"

typedef enum {
    OLAY_KILIT_ALDI,     /* tampon kilidini aldı                       */
    OLAY_KILIT_BIRAKTI,  /* tampon kilidini bıraktı                    */
    OLAY_BEKLIYOR,       /* istediği kaynak yok, bloke oldu            */
    OLAY_UYANDI,         /* beklediği yer/öğe geldi                    */
    OLAY_URETTI,         /* tampona öğe koydu                          */
    OLAY_TUKETTI,        /* tampondan öğe aldı                         */
    OLAY_DUSURDU,        /* kurban seçildi, elindeki öğeden vazgeçti   */
    OLAY_GERI_ALDI,      /* kurban seçildi, aktarımı geri aldı         */
    OLAY_KILITLENME      /* dedektör kilitlenme buldu                  */
} OlayTuru;

/* Log dosyasını açar. ayrintili ise bütün olaylar ekrana da yazılır; değilse
 * ekranda yalnızca ilk olaylar ve ilk birkaç kilitlenme gösterilir. */
void log_ac(const char *yol, const Sistem *s, bool ayrintili);

void log_kaynak(OlayTuru tur, const IsParcacigi *ip, const Kaynak *k, int64_t bekledi);
void log_oge(OlayTuru tur, const IsParcacigi *ip, const Tampon *t, const Oge *o);
void log_kilitlenme(KilitlenmeKaydi *k);   /* kaydı log modülü serbest bırakır */

/* Biriken olayları dosyaya yazar (yalnızca ana iş parçacığı çağırır). Çok yoğun
 * yükte bile çalışma süresi uzamasın diye 'son_an'dan sonra yazmayı bırakır;
 * kalanlar bir sonraki çağrıya ya da log_kapat'a kalır. */
void log_bosalt(int64_t son_an);
void log_kapat(void);

#endif
