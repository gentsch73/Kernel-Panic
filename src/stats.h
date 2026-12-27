/*
 * stats.h - Canlı durum satırı ve çalışma sonu ölçümleri
 */
#ifndef STATS_H
#define STATS_H

#include <stdio.h>

#include "common/types.h"

/* Çalışma sürerken tek satırlık durum: doluluk, sayaçlar, bloke iş parçacıkları. */
void durum_yaz(FILE *f, Sistem *s);

/* Bütün iş parçacıkları bittikten sonra ölçüm tablolarını yazar. */
void ozet_yaz(FILE *f, const Sistem *s);

#endif
