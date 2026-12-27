/*
 * workers.h - İş parçacığı gövdeleri (producer.c ve consumer.c)
 */
#ifndef WORKERS_H
#define WORKERS_H

#include "common/types.h"

/* pthread_create'e verilen başlangıç işlevleri; arg bir IsParcacigi'dır. */
void *uretici_calis(void *arg);
void *tuketici_calis(void *arg);

#endif
