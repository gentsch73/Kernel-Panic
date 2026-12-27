/*
 * deadlock.h - Kilitlenme tespiti, raporu ve çözümü
 */
#ifndef DEADLOCK_H
#define DEADLOCK_H

#include <stdio.h>

#include "common/types.h"

/* Bir kilitlenmenin, tespit edildiği andaki fotoğrafı */
typedef struct {
    long     no;                            /* kaçıncı kilitlenme               */
    int64_t  an;
    int64_t  tespit_ns;                     /* tespit algoritmasının süresi     */
    int      dongu[EN_COK_IP];              /* döngüsel beklemenin üyeleri      */
    int      dongu_boyu;                    /* 0 ise döngü yok: sonsuz bekleme  */
    bool     tampon_kaynakli;               /* döngüde yer/öğe bekleyen var     */
    IpKumesi takilan;                       /* kurtulamayan bütün bloke ip'ler  */
    int      kurban;                        /* vazgeçirilen iş parçacığı / YOK  */
    int      kurtulan;                      /* kurbanın kurtardığı ip sayısı    */

    /* Kaynak çekişmesi: o anda kim neyi tutuyor, kim neyi bekliyor */
    const Kaynak *bekledigi[EN_COK_IP];
    int64_t       bekleme_ns[EN_COK_IP];
    int           kilit_sahibi[EN_COK_TAMPON];
} KilitlenmeKaydi;

/* 'son_bloke' az önce bloke oldu: bu yüzden bir kilitlenme oluştu mu?
 * Oluştuysa kaydeder ve ayara göre çözer. Sistem.mutex tutulurken çağrılır. */
void kilitlenme_denetle(Sistem *s, const IsParcacigi *son_bloke);

/* Kaydı kullanıcı için ayrıntılı kutu olarak yazar. */
void kilitlenme_kutusu(FILE *f, const Sistem *s, const KilitlenmeKaydi *k);

/* Kaydı log dosyası için tek satırda özetler (denetçi bu satırı okur). */
void kilitlenme_satiri(FILE *f, const Sistem *s, const KilitlenmeKaydi *k);

#endif
