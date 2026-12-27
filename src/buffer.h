/*
 * buffer.h - Sınırlı tampon (bounded buffer)
 */
#ifndef BUFFER_H
#define BUFFER_H

#include "common/types.h"

/* ---- Senkronize işlemler: iş parçacıkları bunları kullanır ---- */

/* Öğeyi ekler; tampon doluysa boş yer açılana kadar bekler. */
Karar tampon_ekle(IsParcacigi *ben, Tampon *t, Oge o);

/* En eski öğeyi çıkarır; tampon boşsa öğe gelene kadar bekler. */
Karar tampon_cikar(IsParcacigi *ben, Tampon *t, Oge *o);

/* ---- Ham işlemler: YALNIZCA tamponun kilidi tutulurken çağrılır ---- */

bool  tampon_dolu_mu(const Tampon *t);
bool  tampon_bos_mu(const Tampon *t);
void  tampon_koy(IsParcacigi *ben, Tampon *t, Oge o);
Oge   tampon_al(IsParcacigi *ben, Tampon *t);

#endif
