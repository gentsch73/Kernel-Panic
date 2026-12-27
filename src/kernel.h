/*
 * kernel.h - Mini çekirdek: kendi semaforumuz ve block()/wakeup()
 */
#ifndef KERNEL_H
#define KERNEL_H

#include "common/types.h"

/* Yapılandırması okunmuş sistemin mutex, semafor ve sayaçlarını hazırlar. */
void  cekirdek_kur(Sistem *s);

/* Kaynağın bir birimini ister; yoksa birim gelene kadar bloke olur (wait / P). */
Karar kaynak_al(IsParcacigi *ben, Kaynak *k);

/* Bir birimi geri verir; bekleyen varsa birimi doğrudan ona devreder (signal / V). */
void  kaynak_ver(IsParcacigi *ben, Kaynak *k);

/* wakeup(): bloke iş parçacığını kuyruktan çıkarır, kararı bırakır, uyandırır.
 * Yalnızca Sistem.mutex tutulurken çağrılır. */
void  ip_uyandir(IsParcacigi *ip, Karar karar, int64_t an);

/* İş parçacığını ms kadar uyutur; sistem kapanıyorsa false döner. */
bool  ip_uyu(const IsParcacigi *ben, int ms);

/* İş parçacığının çalışmasının bittiğini tabloya işler. */
void  ip_bitti(IsParcacigi *ben);

/* Sistemi kapatır: bloke olan herkesi KAPANDI kararıyla uyandırır. */
void  cekirdek_kapat(Sistem *s);

/* Çekirdek nesnelerini yok eder (bütün iş parçacıkları bittikten sonra). */
void  cekirdek_yok_et(Sistem *s);

#endif
