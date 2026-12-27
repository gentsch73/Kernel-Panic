/*
 * producer.c - Üretici iş parçacığı
 *
 * Döngü: aralık kadar uyu -> bir tamsayı üret -> tampona ekle (doluysa bekle).
 */
#include <stdlib.h>

#include "buffer.h"
#include "common/log.h"
#include "common/utils.h"
#include "kernel.h"
#include "workers.h"

void *uretici_calis(void *arg)
{
    IsParcacigi *ben = arg;
    Sistem *s = ben->sistem;
    Tampon *hedef = &s->tampon[ben->cikis];
    unsigned tohum = (unsigned)ben->no + 1;    /* rand_r: iş parçacığına özel durum */

    pthread_barrier_wait(&s->baslangic);

    while (ip_uyu(ben, ben->sure_ms)) {
        Oge o = { .no = atomic_fetch_add(&s->seri_no, 1) + 1,
                  .deger = rand_r(&tohum) % 1000 };

        ben->dogum = simdi_ns();
        ben->elinde_oge = true;
        Karar k = tampon_ekle(ben, hedef, o);
        ben->elinde_oge = false;

        if (k == KAPANDI)
            break;
        if (k == KURBAN) {                     /* kilitlenme çözümü: öğeden vazgeç */
            ben->dusen_oge++;
            log_oge(OLAY_DUSURDU, ben, hedef, &o);
            continue;
        }
        atomic_fetch_add(&s->uretilen, 1);
        atomic_fetch_add(&ben->islem, 1);
    }
    ip_bitti(ben);
    return NULL;
}
