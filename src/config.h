/*
 * config.h - Yapılandırma dosyası ayrıştırıcısı
 */
#ifndef CONFIG_H
#define CONFIG_H

#include <stdio.h>

#include "common/types.h"

/* Dosyayı okur, denetler ve Sistem'in yapılandırma alanlarını doldurur.
 * Bütün hataları satır numarasıyla stderr'e yazar; hata varsa false döner. */
bool ayar_oku(const char *yol, Sistem *s);

/* Okunan yapılandırmayı kullanıcıya gösterir. */
void ayar_yaz(FILE *f, const char *yol, const Sistem *s);

#endif
