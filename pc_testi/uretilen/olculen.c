/* Bu dosya araclar/kutuphane_uret.py ile üretilmiştir; elle değiştirmeyin. */
/* Ölçülen değerler: hepsi kütüphaneden (Kutuphane klasöründeki başlıklar) alınır; CMSIS burada derlenmez.
 * Maske ölçümü: union sıfırlanır, tek alana "hepsi 1" yazılır, REG okunur; çıkan değer o alanın bitleridir. */
#include <stddef.h>
#include <stdint.h>
#include "STM32F427.h"
#include "kontroller.h"

static volatile uint32_t hepsi = 0xFFFFFFFFu;  /* volatile: derleyici sabit kırpma uyarısı vermesin */

unsigned olc(uint32_t d[KONTROL_SAYISI])
{
    unsigned i = 0;
    { union ADC_SR u; u.REG = 0; u.BIT.AWD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SR.BIT.AWD */
    { union ADC_SR u; u.REG = 0; u.BIT.EOC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SR.BIT.EOC */
    { union ADC_SR u; u.REG = 0; u.BIT.JEOC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SR.BIT.JEOC */
    { union ADC_SR u; u.REG = 0; u.BIT.JSTRT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SR.BIT.JSTRT */
    { union ADC_SR u; u.REG = 0; u.BIT.STRT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SR.BIT.STRT */
    { union ADC_SR u; u.REG = 0; u.BIT.OVR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SR.BIT.OVR */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, SR);  /* ofset  ADC.SR */
    { union ADC_CR1 u; u.REG = 0; u.BIT.AWDCH = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.AWDCH */
    { union ADC_CR1 u; u.REG = 0; u.BIT.EOCIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.EOCIE */
    { union ADC_CR1 u; u.REG = 0; u.BIT.AWDIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.AWDIE */
    { union ADC_CR1 u; u.REG = 0; u.BIT.JEOCIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.JEOCIE */
    { union ADC_CR1 u; u.REG = 0; u.BIT.SCAN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.SCAN */
    { union ADC_CR1 u; u.REG = 0; u.BIT.AWDSGL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.AWDSGL */
    { union ADC_CR1 u; u.REG = 0; u.BIT.JAUTO = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.JAUTO */
    { union ADC_CR1 u; u.REG = 0; u.BIT.DISCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.DISCEN */
    { union ADC_CR1 u; u.REG = 0; u.BIT.JDISCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.JDISCEN */
    { union ADC_CR1 u; u.REG = 0; u.BIT.DISCNUM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.DISCNUM */
    { union ADC_CR1 u; u.REG = 0; u.BIT.JAWDEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.JAWDEN */
    { union ADC_CR1 u; u.REG = 0; u.BIT.AWDEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.AWDEN */
    { union ADC_CR1 u; u.REG = 0; u.BIT.RES = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.RES */
    { union ADC_CR1 u; u.REG = 0; u.BIT.OVRIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR1.BIT.OVRIE */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, CR1);  /* ofset  ADC.CR1 */
    { union ADC_CR2 u; u.REG = 0; u.BIT.ADON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.ADON */
    { union ADC_CR2 u; u.REG = 0; u.BIT.CONT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.CONT */
    { union ADC_CR2 u; u.REG = 0; u.BIT.DMA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.DMA */
    { union ADC_CR2 u; u.REG = 0; u.BIT.DDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.DDS */
    { union ADC_CR2 u; u.REG = 0; u.BIT.EOCS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.EOCS */
    { union ADC_CR2 u; u.REG = 0; u.BIT.ALIGN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.ALIGN */
    { union ADC_CR2 u; u.REG = 0; u.BIT.JEXTSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.JEXTSEL */
    { union ADC_CR2 u; u.REG = 0; u.BIT.JEXTEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.JEXTEN */
    { union ADC_CR2 u; u.REG = 0; u.BIT.JSWSTART = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.JSWSTART */
    { union ADC_CR2 u; u.REG = 0; u.BIT.EXTSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.EXTSEL */
    { union ADC_CR2 u; u.REG = 0; u.BIT.EXTEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.EXTEN */
    { union ADC_CR2 u; u.REG = 0; u.BIT.SWSTART = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.CR2.BIT.SWSTART */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, CR2);  /* ofset  ADC.CR2 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP10 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP11 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP12 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP13 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP14 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP15 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP16 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP17 */
    { union ADC_SMPR1 u; u.REG = 0; u.BIT.SMP18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR1.BIT.SMP18 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, SMPR1);  /* ofset  ADC.SMPR1 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP0 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP1 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP2 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP3 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP4 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP5 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP6 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP7 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP8 */
    { union ADC_SMPR2 u; u.REG = 0; u.BIT.SMP9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SMPR2.BIT.SMP9 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, SMPR2);  /* ofset  ADC.SMPR2 */
    { union ADC_JOFR1 u; u.REG = 0; u.BIT.JOFFSET1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JOFR1.BIT.JOFFSET1 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JOFR1);  /* ofset  ADC.JOFR1 */
    { union ADC_JOFR2 u; u.REG = 0; u.BIT.JOFFSET2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JOFR2.BIT.JOFFSET2 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JOFR2);  /* ofset  ADC.JOFR2 */
    { union ADC_JOFR3 u; u.REG = 0; u.BIT.JOFFSET3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JOFR3.BIT.JOFFSET3 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JOFR3);  /* ofset  ADC.JOFR3 */
    { union ADC_JOFR4 u; u.REG = 0; u.BIT.JOFFSET4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JOFR4.BIT.JOFFSET4 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JOFR4);  /* ofset  ADC.JOFR4 */
    { union ADC_HTR u; u.REG = 0; u.BIT.HT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.HTR.BIT.HT */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, HTR);  /* ofset  ADC.HTR */
    { union ADC_LTR u; u.REG = 0; u.BIT.LT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.LTR.BIT.LT */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, LTR);  /* ofset  ADC.LTR */
    { union ADC_SQR1 u; u.REG = 0; u.BIT.SQ13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR1.BIT.SQ13 */
    { union ADC_SQR1 u; u.REG = 0; u.BIT.SQ14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR1.BIT.SQ14 */
    { union ADC_SQR1 u; u.REG = 0; u.BIT.SQ15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR1.BIT.SQ15 */
    { union ADC_SQR1 u; u.REG = 0; u.BIT.SQ16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR1.BIT.SQ16 */
    { union ADC_SQR1 u; u.REG = 0; u.BIT.L = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR1.BIT.L */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, SQR1);  /* ofset  ADC.SQR1 */
    { union ADC_SQR2 u; u.REG = 0; u.BIT.SQ7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR2.BIT.SQ7 */
    { union ADC_SQR2 u; u.REG = 0; u.BIT.SQ8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR2.BIT.SQ8 */
    { union ADC_SQR2 u; u.REG = 0; u.BIT.SQ9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR2.BIT.SQ9 */
    { union ADC_SQR2 u; u.REG = 0; u.BIT.SQ10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR2.BIT.SQ10 */
    { union ADC_SQR2 u; u.REG = 0; u.BIT.SQ11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR2.BIT.SQ11 */
    { union ADC_SQR2 u; u.REG = 0; u.BIT.SQ12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR2.BIT.SQ12 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, SQR2);  /* ofset  ADC.SQR2 */
    { union ADC_SQR3 u; u.REG = 0; u.BIT.SQ1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR3.BIT.SQ1 */
    { union ADC_SQR3 u; u.REG = 0; u.BIT.SQ2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR3.BIT.SQ2 */
    { union ADC_SQR3 u; u.REG = 0; u.BIT.SQ3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR3.BIT.SQ3 */
    { union ADC_SQR3 u; u.REG = 0; u.BIT.SQ4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR3.BIT.SQ4 */
    { union ADC_SQR3 u; u.REG = 0; u.BIT.SQ5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR3.BIT.SQ5 */
    { union ADC_SQR3 u; u.REG = 0; u.BIT.SQ6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.SQR3.BIT.SQ6 */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, SQR3);  /* ofset  ADC.SQR3 */
    { union ADC_JSQR u; u.REG = 0; u.BIT.JSQ1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JSQR.BIT.JSQ1 */
    { union ADC_JSQR u; u.REG = 0; u.BIT.JSQ2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JSQR.BIT.JSQ2 */
    { union ADC_JSQR u; u.REG = 0; u.BIT.JSQ3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JSQR.BIT.JSQ3 */
    { union ADC_JSQR u; u.REG = 0; u.BIT.JSQ4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JSQR.BIT.JSQ4 */
    { union ADC_JSQR u; u.REG = 0; u.BIT.JL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JSQR.BIT.JL */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JSQR);  /* ofset  ADC.JSQR */
    { union ADC_JDR1 u; u.REG = 0; u.BIT.JDATA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JDR1.BIT.JDATA */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JDR1);  /* ofset  ADC.JDR1 */
    { union ADC_JDR2 u; u.REG = 0; u.BIT.JDATA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JDR2.BIT.JDATA */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JDR2);  /* ofset  ADC.JDR2 */
    { union ADC_JDR3 u; u.REG = 0; u.BIT.JDATA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JDR3.BIT.JDATA */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JDR3);  /* ofset  ADC.JDR3 */
    { union ADC_JDR4 u; u.REG = 0; u.BIT.JDATA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.JDR4.BIT.JDATA */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, JDR4);  /* ofset  ADC.JDR4 */
    { union ADC_DR u; u.REG = 0; u.BIT.DATA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.DR.BIT.DATA */
    { union ADC_DR u; u.REG = 0; u.BIT.ADC2DATA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC.DR.BIT.ADC2DATA */
    d[i++] = (uint32_t)offsetof(struct ADC_REGISTERLARI, DR);  /* ofset  ADC.DR */
    d[i++] = (uint32_t)sizeof(struct ADC_REGISTERLARI);  /* boyut  ADC */
    d[i++] = (uint32_t)(uintptr_t)ADC1;  /* adres  ADC1 */
    d[i++] = (uint32_t)(uintptr_t)ADC2;  /* adres  ADC2 */
    d[i++] = (uint32_t)(uintptr_t)ADC3;  /* adres  ADC3 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.AWD1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.AWD1 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.EOC1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.EOC1 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.JEOC1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.JEOC1 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.JSTRT1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.JSTRT1 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.STRT1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.STRT1 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.OVR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.OVR1 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.AWD2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.AWD2 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.EOC2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.EOC2 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.JEOC2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.JEOC2 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.JSTRT2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.JSTRT2 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.STRT2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.STRT2 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.OVR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.OVR2 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.AWD3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.AWD3 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.EOC3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.EOC3 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.JEOC3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.JEOC3 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.JSTRT3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.JSTRT3 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.STRT3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.STRT3 */
    { union ADC_COMMON_CSR u; u.REG = 0; u.BIT.OVR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CSR.BIT.OVR3 */
    d[i++] = (uint32_t)offsetof(struct ADC_COMMON_REGISTERLARI, CSR);  /* ofset  ADC_COMMON.CSR */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.MULTI = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.MULTI */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.DELAY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.DELAY */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.DDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.DDS */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.DMA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.DMA */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.ADCPRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.ADCPRE */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.VBATE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.VBATE */
    { union ADC_COMMON_CCR u; u.REG = 0; u.BIT.TSVREFE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CCR.BIT.TSVREFE */
    d[i++] = (uint32_t)offsetof(struct ADC_COMMON_REGISTERLARI, CCR);  /* ofset  ADC_COMMON.CCR */
    { union ADC_COMMON_CDR u; u.REG = 0; u.BIT.DATA1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CDR.BIT.DATA1 */
    { union ADC_COMMON_CDR u; u.REG = 0; u.BIT.DATA2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  ADC_COMMON.CDR.BIT.DATA2 */
    d[i++] = (uint32_t)offsetof(struct ADC_COMMON_REGISTERLARI, CDR);  /* ofset  ADC_COMMON.CDR */
    d[i++] = (uint32_t)sizeof(struct ADC_COMMON_REGISTERLARI);  /* boyut  ADC_COMMON */
    d[i++] = (uint32_t)(uintptr_t)ADC123_COMMON;  /* adres  ADC123_COMMON */
    d[i++] = (uint32_t)(uintptr_t)ADC;  /* adres  ADC */
    { union DAC_CR u; u.REG = 0; u.BIT.EN1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.EN1 */
    { union DAC_CR u; u.REG = 0; u.BIT.BOFF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.BOFF1 */
    { union DAC_CR u; u.REG = 0; u.BIT.TEN1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.TEN1 */
    { union DAC_CR u; u.REG = 0; u.BIT.TSEL1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.TSEL1 */
    { union DAC_CR u; u.REG = 0; u.BIT.WAVE1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.WAVE1 */
    { union DAC_CR u; u.REG = 0; u.BIT.MAMP1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.MAMP1 */
    { union DAC_CR u; u.REG = 0; u.BIT.DMAEN1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.DMAEN1 */
    { union DAC_CR u; u.REG = 0; u.BIT.DMAUDRIE1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.DMAUDRIE1 */
    { union DAC_CR u; u.REG = 0; u.BIT.EN2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.EN2 */
    { union DAC_CR u; u.REG = 0; u.BIT.BOFF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.BOFF2 */
    { union DAC_CR u; u.REG = 0; u.BIT.TEN2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.TEN2 */
    { union DAC_CR u; u.REG = 0; u.BIT.TSEL2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.TSEL2 */
    { union DAC_CR u; u.REG = 0; u.BIT.WAVE2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.WAVE2 */
    { union DAC_CR u; u.REG = 0; u.BIT.MAMP2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.MAMP2 */
    { union DAC_CR u; u.REG = 0; u.BIT.DMAEN2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.DMAEN2 */
    { union DAC_CR u; u.REG = 0; u.BIT.DMAUDRIE2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.CR.BIT.DMAUDRIE2 */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, CR);  /* ofset  DAC.CR */
    { union DAC_SWTRIGR u; u.REG = 0; u.BIT.SWTRIG1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.SWTRIGR.BIT.SWTRIG1 */
    { union DAC_SWTRIGR u; u.REG = 0; u.BIT.SWTRIG2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.SWTRIGR.BIT.SWTRIG2 */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, SWTRIGR);  /* ofset  DAC.SWTRIGR */
    { union DAC_DHR12R1 u; u.REG = 0; u.BIT.DACC1DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12R1.BIT.DACC1DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR12R1);  /* ofset  DAC.DHR12R1 */
    { union DAC_DHR12L1 u; u.REG = 0; u.BIT.DACC1DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12L1.BIT.DACC1DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR12L1);  /* ofset  DAC.DHR12L1 */
    { union DAC_DHR8R1 u; u.REG = 0; u.BIT.DACC1DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR8R1.BIT.DACC1DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR8R1);  /* ofset  DAC.DHR8R1 */
    { union DAC_DHR12R2 u; u.REG = 0; u.BIT.DACC2DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12R2.BIT.DACC2DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR12R2);  /* ofset  DAC.DHR12R2 */
    { union DAC_DHR12L2 u; u.REG = 0; u.BIT.DACC2DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12L2.BIT.DACC2DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR12L2);  /* ofset  DAC.DHR12L2 */
    { union DAC_DHR8R2 u; u.REG = 0; u.BIT.DACC2DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR8R2.BIT.DACC2DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR8R2);  /* ofset  DAC.DHR8R2 */
    { union DAC_DHR12RD u; u.REG = 0; u.BIT.DACC1DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12RD.BIT.DACC1DHR */
    { union DAC_DHR12RD u; u.REG = 0; u.BIT.DACC2DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12RD.BIT.DACC2DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR12RD);  /* ofset  DAC.DHR12RD */
    { union DAC_DHR12LD u; u.REG = 0; u.BIT.DACC1DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12LD.BIT.DACC1DHR */
    { union DAC_DHR12LD u; u.REG = 0; u.BIT.DACC2DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR12LD.BIT.DACC2DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR12LD);  /* ofset  DAC.DHR12LD */
    { union DAC_DHR8RD u; u.REG = 0; u.BIT.DACC1DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR8RD.BIT.DACC1DHR */
    { union DAC_DHR8RD u; u.REG = 0; u.BIT.DACC2DHR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DHR8RD.BIT.DACC2DHR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DHR8RD);  /* ofset  DAC.DHR8RD */
    { union DAC_DOR1 u; u.REG = 0; u.BIT.DACC1DOR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DOR1.BIT.DACC1DOR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DOR1);  /* ofset  DAC.DOR1 */
    { union DAC_DOR2 u; u.REG = 0; u.BIT.DACC2DOR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.DOR2.BIT.DACC2DOR */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, DOR2);  /* ofset  DAC.DOR2 */
    { union DAC_SR u; u.REG = 0; u.BIT.DMAUDR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.SR.BIT.DMAUDR1 */
    { union DAC_SR u; u.REG = 0; u.BIT.DMAUDR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DAC.SR.BIT.DMAUDR2 */
    d[i++] = (uint32_t)offsetof(struct DAC_REGISTERLARI, SR);  /* ofset  DAC.SR */
    d[i++] = (uint32_t)sizeof(struct DAC_REGISTERLARI);  /* boyut  DAC */
    d[i++] = (uint32_t)(uintptr_t)DAC;  /* adres  DAC */
    d[i++] = (uint32_t)(uintptr_t)DAC1;  /* adres  DAC1 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TCIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TCIF3 */
    { union DMA_LISR u; u.REG = 0; u.BIT.HTIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.HTIF3 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TEIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TEIF3 */
    { union DMA_LISR u; u.REG = 0; u.BIT.DMEIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.DMEIF3 */
    { union DMA_LISR u; u.REG = 0; u.BIT.FEIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.FEIF3 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TCIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TCIF2 */
    { union DMA_LISR u; u.REG = 0; u.BIT.HTIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.HTIF2 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TEIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TEIF2 */
    { union DMA_LISR u; u.REG = 0; u.BIT.DMEIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.DMEIF2 */
    { union DMA_LISR u; u.REG = 0; u.BIT.FEIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.FEIF2 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TCIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TCIF1 */
    { union DMA_LISR u; u.REG = 0; u.BIT.HTIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.HTIF1 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TEIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TEIF1 */
    { union DMA_LISR u; u.REG = 0; u.BIT.DMEIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.DMEIF1 */
    { union DMA_LISR u; u.REG = 0; u.BIT.FEIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.FEIF1 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TCIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TCIF0 */
    { union DMA_LISR u; u.REG = 0; u.BIT.HTIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.HTIF0 */
    { union DMA_LISR u; u.REG = 0; u.BIT.TEIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.TEIF0 */
    { union DMA_LISR u; u.REG = 0; u.BIT.DMEIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.DMEIF0 */
    { union DMA_LISR u; u.REG = 0; u.BIT.FEIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LISR.BIT.FEIF0 */
    d[i++] = (uint32_t)offsetof(struct DMA_REGISTERLARI, LISR);  /* ofset  DMA.LISR */
    { union DMA_HISR u; u.REG = 0; u.BIT.TCIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TCIF7 */
    { union DMA_HISR u; u.REG = 0; u.BIT.HTIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.HTIF7 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TEIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TEIF7 */
    { union DMA_HISR u; u.REG = 0; u.BIT.DMEIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.DMEIF7 */
    { union DMA_HISR u; u.REG = 0; u.BIT.FEIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.FEIF7 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TCIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TCIF6 */
    { union DMA_HISR u; u.REG = 0; u.BIT.HTIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.HTIF6 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TEIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TEIF6 */
    { union DMA_HISR u; u.REG = 0; u.BIT.DMEIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.DMEIF6 */
    { union DMA_HISR u; u.REG = 0; u.BIT.FEIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.FEIF6 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TCIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TCIF5 */
    { union DMA_HISR u; u.REG = 0; u.BIT.HTIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.HTIF5 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TEIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TEIF5 */
    { union DMA_HISR u; u.REG = 0; u.BIT.DMEIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.DMEIF5 */
    { union DMA_HISR u; u.REG = 0; u.BIT.FEIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.FEIF5 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TCIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TCIF4 */
    { union DMA_HISR u; u.REG = 0; u.BIT.HTIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.HTIF4 */
    { union DMA_HISR u; u.REG = 0; u.BIT.TEIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.TEIF4 */
    { union DMA_HISR u; u.REG = 0; u.BIT.DMEIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.DMEIF4 */
    { union DMA_HISR u; u.REG = 0; u.BIT.FEIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HISR.BIT.FEIF4 */
    d[i++] = (uint32_t)offsetof(struct DMA_REGISTERLARI, HISR);  /* ofset  DMA.HISR */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTCIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTCIF3 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CHTIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CHTIF3 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTEIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTEIF3 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CDMEIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CDMEIF3 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CFEIF3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CFEIF3 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTCIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTCIF2 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CHTIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CHTIF2 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTEIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTEIF2 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CDMEIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CDMEIF2 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CFEIF2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CFEIF2 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTCIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTCIF1 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CHTIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CHTIF1 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTEIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTEIF1 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CDMEIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CDMEIF1 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CFEIF1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CFEIF1 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTCIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTCIF0 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CHTIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CHTIF0 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CTEIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CTEIF0 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CDMEIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CDMEIF0 */
    { union DMA_LIFCR u; u.REG = 0; u.BIT.CFEIF0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.LIFCR.BIT.CFEIF0 */
    d[i++] = (uint32_t)offsetof(struct DMA_REGISTERLARI, LIFCR);  /* ofset  DMA.LIFCR */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTCIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTCIF7 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CHTIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CHTIF7 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTEIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTEIF7 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CDMEIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CDMEIF7 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CFEIF7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CFEIF7 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTCIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTCIF6 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CHTIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CHTIF6 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTEIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTEIF6 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CDMEIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CDMEIF6 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CFEIF6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CFEIF6 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTCIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTCIF5 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CHTIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CHTIF5 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTEIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTEIF5 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CDMEIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CDMEIF5 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CFEIF5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CFEIF5 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTCIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTCIF4 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CHTIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CHTIF4 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CTEIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CTEIF4 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CDMEIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CDMEIF4 */
    { union DMA_HIFCR u; u.REG = 0; u.BIT.CFEIF4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA.HIFCR.BIT.CFEIF4 */
    d[i++] = (uint32_t)offsetof(struct DMA_REGISTERLARI, HIFCR);  /* ofset  DMA.HIFCR */
    d[i++] = (uint32_t)sizeof(struct DMA_REGISTERLARI);  /* boyut  DMA */
    d[i++] = (uint32_t)(uintptr_t)DMA1;  /* adres  DMA1 */
    d[i++] = (uint32_t)(uintptr_t)DMA2;  /* adres  DMA2 */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.CHSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.CHSEL */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.MBURST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.MBURST */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.PBURST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.PBURST */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.CT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.CT */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.DBM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.DBM */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.PL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.PL */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.PINCOS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.PINCOS */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.MSIZE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.MSIZE */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.PSIZE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.PSIZE */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.MINC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.MINC */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.PINC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.PINC */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.CIRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.CIRC */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.DIR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.DIR */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.PFCTRL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.PFCTRL */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.TCIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.TCIE */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.HTIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.HTIE */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.TEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.TEIE */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.DMEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.DMEIE */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.EN */
    { union DMA_STREAM_CR u; u.REG = 0; u.BIT.ACK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.CR.BIT.ACK */
    d[i++] = (uint32_t)offsetof(struct DMA_STREAM_REGISTERLARI, CR);  /* ofset  DMA_STREAM.CR */
    { union DMA_STREAM_NDTR u; u.REG = 0; u.BIT.NDT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.NDTR.BIT.NDT */
    d[i++] = (uint32_t)offsetof(struct DMA_STREAM_REGISTERLARI, NDTR);  /* ofset  DMA_STREAM.NDTR */
    { union DMA_STREAM_PAR u; u.REG = 0; u.BIT.PA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.PAR.BIT.PA */
    d[i++] = (uint32_t)offsetof(struct DMA_STREAM_REGISTERLARI, PAR);  /* ofset  DMA_STREAM.PAR */
    { union DMA_STREAM_M0AR u; u.REG = 0; u.BIT.M0A = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.M0AR.BIT.M0A */
    d[i++] = (uint32_t)offsetof(struct DMA_STREAM_REGISTERLARI, M0AR);  /* ofset  DMA_STREAM.M0AR */
    { union DMA_STREAM_M1AR u; u.REG = 0; u.BIT.M1A = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.M1AR.BIT.M1A */
    d[i++] = (uint32_t)offsetof(struct DMA_STREAM_REGISTERLARI, M1AR);  /* ofset  DMA_STREAM.M1AR */
    { union DMA_STREAM_FCR u; u.REG = 0; u.BIT.FEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.FCR.BIT.FEIE */
    { union DMA_STREAM_FCR u; u.REG = 0; u.BIT.FS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.FCR.BIT.FS */
    { union DMA_STREAM_FCR u; u.REG = 0; u.BIT.DMDIS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.FCR.BIT.DMDIS */
    { union DMA_STREAM_FCR u; u.REG = 0; u.BIT.FTH = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  DMA_STREAM.FCR.BIT.FTH */
    d[i++] = (uint32_t)offsetof(struct DMA_STREAM_REGISTERLARI, FCR);  /* ofset  DMA_STREAM.FCR */
    d[i++] = (uint32_t)sizeof(struct DMA_STREAM_REGISTERLARI);  /* boyut  DMA_STREAM */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream0;  /* adres  DMA1_Stream0 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream1;  /* adres  DMA1_Stream1 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream2;  /* adres  DMA1_Stream2 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream3;  /* adres  DMA1_Stream3 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream4;  /* adres  DMA1_Stream4 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream5;  /* adres  DMA1_Stream5 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream6;  /* adres  DMA1_Stream6 */
    d[i++] = (uint32_t)(uintptr_t)DMA1_Stream7;  /* adres  DMA1_Stream7 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream0;  /* adres  DMA2_Stream0 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream1;  /* adres  DMA2_Stream1 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream2;  /* adres  DMA2_Stream2 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream3;  /* adres  DMA2_Stream3 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream4;  /* adres  DMA2_Stream4 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream5;  /* adres  DMA2_Stream5 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream6;  /* adres  DMA2_Stream6 */
    d[i++] = (uint32_t)(uintptr_t)DMA2_Stream7;  /* adres  DMA2_Stream7 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR0 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR1 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR2 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR3 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR4 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR5 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR6 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR7 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR8 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR9 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR10 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR11 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR12 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR13 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR14 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR15 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR16 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR17 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR18 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR19 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR19 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR20 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR20 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR21 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR21 */
    { union EXTI_IMR u; u.REG = 0; u.BIT.MR22 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.IMR.BIT.MR22 */
    d[i++] = (uint32_t)offsetof(struct EXTI_REGISTERLARI, IMR);  /* ofset  EXTI.IMR */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR0 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR1 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR2 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR3 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR4 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR5 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR6 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR7 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR8 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR9 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR10 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR11 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR12 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR13 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR14 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR15 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR16 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR17 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR18 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR19 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR19 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR20 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR20 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR21 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR21 */
    { union EXTI_EMR u; u.REG = 0; u.BIT.MR22 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.EMR.BIT.MR22 */
    d[i++] = (uint32_t)offsetof(struct EXTI_REGISTERLARI, EMR);  /* ofset  EXTI.EMR */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR0 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR1 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR2 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR3 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR4 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR5 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR6 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR7 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR8 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR9 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR10 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR11 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR12 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR13 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR14 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR15 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR16 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR17 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR18 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR19 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR19 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR20 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR20 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR21 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR21 */
    { union EXTI_RTSR u; u.REG = 0; u.BIT.TR22 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.RTSR.BIT.TR22 */
    d[i++] = (uint32_t)offsetof(struct EXTI_REGISTERLARI, RTSR);  /* ofset  EXTI.RTSR */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR0 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR1 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR2 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR3 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR4 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR5 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR6 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR7 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR8 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR9 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR10 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR11 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR12 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR13 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR14 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR15 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR16 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR17 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR18 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR19 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR19 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR20 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR20 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR21 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR21 */
    { union EXTI_FTSR u; u.REG = 0; u.BIT.TR22 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.FTSR.BIT.TR22 */
    d[i++] = (uint32_t)offsetof(struct EXTI_REGISTERLARI, FTSR);  /* ofset  EXTI.FTSR */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER0 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER1 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER2 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER3 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER4 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER5 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER6 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER7 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER8 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER9 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER10 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER11 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER12 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER13 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER14 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER15 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER16 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER17 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER18 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER19 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER19 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER20 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER20 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER21 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER21 */
    { union EXTI_SWIER u; u.REG = 0; u.BIT.SWIER22 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.SWIER.BIT.SWIER22 */
    d[i++] = (uint32_t)offsetof(struct EXTI_REGISTERLARI, SWIER);  /* ofset  EXTI.SWIER */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR0 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR1 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR2 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR3 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR4 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR5 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR6 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR7 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR8 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR9 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR10 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR11 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR12 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR13 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR14 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR15 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR16 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR17 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR17 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR18 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR18 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR19 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR19 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR20 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR20 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR21 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR21 */
    { union EXTI_PR u; u.REG = 0; u.BIT.PR22 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  EXTI.PR.BIT.PR22 */
    d[i++] = (uint32_t)offsetof(struct EXTI_REGISTERLARI, PR);  /* ofset  EXTI.PR */
    d[i++] = (uint32_t)sizeof(struct EXTI_REGISTERLARI);  /* boyut  EXTI */
    d[i++] = (uint32_t)(uintptr_t)EXTI;  /* adres  EXTI */
    { union FLASH_ACR u; u.REG = 0; u.BIT.LATENCY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.ACR.BIT.LATENCY */
    { union FLASH_ACR u; u.REG = 0; u.BIT.PRFTEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.ACR.BIT.PRFTEN */
    { union FLASH_ACR u; u.REG = 0; u.BIT.ICEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.ACR.BIT.ICEN */
    { union FLASH_ACR u; u.REG = 0; u.BIT.DCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.ACR.BIT.DCEN */
    { union FLASH_ACR u; u.REG = 0; u.BIT.ICRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.ACR.BIT.ICRST */
    { union FLASH_ACR u; u.REG = 0; u.BIT.DCRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.ACR.BIT.DCRST */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, ACR);  /* ofset  FLASH.ACR */
    { union FLASH_KEYR u; u.REG = 0; u.BIT.KEYR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.KEYR.BIT.KEYR */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, KEYR);  /* ofset  FLASH.KEYR */
    { union FLASH_OPTKEYR u; u.REG = 0; u.BIT.OPTKEYR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTKEYR.BIT.OPTKEYR */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, OPTKEYR);  /* ofset  FLASH.OPTKEYR */
    { union FLASH_SR u; u.REG = 0; u.BIT.EOP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.EOP */
    { union FLASH_SR u; u.REG = 0; u.BIT.OPERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.OPERR */
    { union FLASH_SR u; u.REG = 0; u.BIT.WRPERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.WRPERR */
    { union FLASH_SR u; u.REG = 0; u.BIT.PGAERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.PGAERR */
    { union FLASH_SR u; u.REG = 0; u.BIT.PGPERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.PGPERR */
    { union FLASH_SR u; u.REG = 0; u.BIT.PGSERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.PGSERR */
    { union FLASH_SR u; u.REG = 0; u.BIT.RDERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.RDERR */
    { union FLASH_SR u; u.REG = 0; u.BIT.BSY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.SR.BIT.BSY */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, SR);  /* ofset  FLASH.SR */
    { union FLASH_CR u; u.REG = 0; u.BIT.PG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.PG */
    { union FLASH_CR u; u.REG = 0; u.BIT.SER = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.SER */
    { union FLASH_CR u; u.REG = 0; u.BIT.MER = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.MER */
    { union FLASH_CR u; u.REG = 0; u.BIT.SNB = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.SNB */
    { union FLASH_CR u; u.REG = 0; u.BIT.PSIZE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.PSIZE */
    { union FLASH_CR u; u.REG = 0; u.BIT.MER2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.MER2 */
    { union FLASH_CR u; u.REG = 0; u.BIT.STRT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.STRT */
    { union FLASH_CR u; u.REG = 0; u.BIT.EOPIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.EOPIE */
    { union FLASH_CR u; u.REG = 0; u.BIT.ERRIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.ERRIE */
    { union FLASH_CR u; u.REG = 0; u.BIT.LOCK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.CR.BIT.LOCK */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, CR);  /* ofset  FLASH.CR */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.OPTLOCK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.OPTLOCK */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.OPTSTRT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.OPTSTRT */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.BOR_LEV = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.BOR_LEV */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.BFB2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.BFB2 */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.WDG_SW = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.WDG_SW */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.nRST_STOP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.nRST_STOP */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.nRST_STDBY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.nRST_STDBY */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.RDP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.RDP */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.nWRP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.nWRP */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.DB1M = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.DB1M */
    { union FLASH_OPTCR u; u.REG = 0; u.BIT.SPRMOD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR.BIT.SPRMOD */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, OPTCR);  /* ofset  FLASH.OPTCR */
    { union FLASH_OPTCR1 u; u.REG = 0; u.BIT.nWRP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  FLASH.OPTCR1.BIT.nWRP */
    d[i++] = (uint32_t)offsetof(struct FLASH_REGISTERLARI, OPTCR1);  /* ofset  FLASH.OPTCR1 */
    d[i++] = (uint32_t)sizeof(struct FLASH_REGISTERLARI);  /* boyut  FLASH */
    d[i++] = (uint32_t)(uintptr_t)FLASH;  /* adres  FLASH */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER0 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER1 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER2 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER3 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER4 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER5 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER6 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER7 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER8 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER9 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER10 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER11 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER12 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER13 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER14 */
    { union GPIO_MODER u; u.REG = 0; u.BIT.MODER15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.MODER.BIT.MODER15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, MODER);  /* ofset  GPIO.MODER */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT0 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT1 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT2 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT3 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT4 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT5 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT6 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT7 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT8 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT9 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT10 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT11 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT12 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT13 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT14 */
    { union GPIO_OTYPER u; u.REG = 0; u.BIT.OT15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OTYPER.BIT.OT15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, OTYPER);  /* ofset  GPIO.OTYPER */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED0 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED1 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED2 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED3 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED4 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED5 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED6 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED7 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED8 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED9 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED10 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED11 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED12 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED13 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED14 */
    { union GPIO_OSPEEDR u; u.REG = 0; u.BIT.OSPEED15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.OSPEEDR.BIT.OSPEED15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, OSPEEDR);  /* ofset  GPIO.OSPEEDR */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD0 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD1 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD2 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD3 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD4 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD5 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD6 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD7 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD8 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD9 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD10 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD11 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD12 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD13 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD14 */
    { union GPIO_PUPDR u; u.REG = 0; u.BIT.PUPD15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.PUPDR.BIT.PUPD15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, PUPDR);  /* ofset  GPIO.PUPDR */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID0 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID1 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID2 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID3 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID4 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID5 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID6 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID7 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID8 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID9 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID10 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID11 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID12 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID13 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID14 */
    { union GPIO_IDR u; u.REG = 0; u.BIT.ID15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.IDR.BIT.ID15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, IDR);  /* ofset  GPIO.IDR */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD0 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD1 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD2 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD3 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD4 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD5 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD6 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD7 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD8 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD9 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD10 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD11 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD12 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD13 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD14 */
    { union GPIO_ODR u; u.REG = 0; u.BIT.OD15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.ODR.BIT.OD15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, ODR);  /* ofset  GPIO.ODR */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS0 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS1 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS2 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS3 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS4 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS5 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS6 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS7 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS8 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS9 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS10 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS11 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS12 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS13 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS14 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BS15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BS15 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR0 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR1 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR2 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR3 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR4 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR5 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR6 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR7 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR8 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR9 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR10 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR11 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR12 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR13 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR14 */
    { union GPIO_BSRR u; u.REG = 0; u.BIT.BR15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.BSRR.BIT.BR15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, BSRR);  /* ofset  GPIO.BSRR */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK0 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK1 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK2 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK3 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK4 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK5 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK6 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK7 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK8 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK9 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK10 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK11 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK12 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK13 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK14 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCK15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCK15 */
    { union GPIO_LCKR u; u.REG = 0; u.BIT.LCKK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.LCKR.BIT.LCKK */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, LCKR);  /* ofset  GPIO.LCKR */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL0 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL1 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL2 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL3 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL4 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL5 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL6 */
    { union GPIO_AFRL u; u.REG = 0; u.BIT.AFSEL7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRL.BIT.AFSEL7 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, AFRL);  /* ofset  GPIO.AFRL */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL8 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL9 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL10 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL11 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL12 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL13 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL14 */
    { union GPIO_AFRH u; u.REG = 0; u.BIT.AFSEL15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  GPIO.AFRH.BIT.AFSEL15 */
    d[i++] = (uint32_t)offsetof(struct GPIO_REGISTERLARI, AFRH);  /* ofset  GPIO.AFRH */
    d[i++] = (uint32_t)sizeof(struct GPIO_REGISTERLARI);  /* boyut  GPIO */
    d[i++] = (uint32_t)(uintptr_t)GPIOA;  /* adres  GPIOA */
    d[i++] = (uint32_t)(uintptr_t)GPIOB;  /* adres  GPIOB */
    d[i++] = (uint32_t)(uintptr_t)GPIOC;  /* adres  GPIOC */
    d[i++] = (uint32_t)(uintptr_t)GPIOD;  /* adres  GPIOD */
    d[i++] = (uint32_t)(uintptr_t)GPIOE;  /* adres  GPIOE */
    d[i++] = (uint32_t)(uintptr_t)GPIOF;  /* adres  GPIOF */
    d[i++] = (uint32_t)(uintptr_t)GPIOG;  /* adres  GPIOG */
    d[i++] = (uint32_t)(uintptr_t)GPIOH;  /* adres  GPIOH */
    d[i++] = (uint32_t)(uintptr_t)GPIOI;  /* adres  GPIOI */
    d[i++] = (uint32_t)(uintptr_t)GPIOJ;  /* adres  GPIOJ */
    d[i++] = (uint32_t)(uintptr_t)GPIOK;  /* adres  GPIOK */
    { union I2C_CR1 u; u.REG = 0; u.BIT.PE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.PE */
    { union I2C_CR1 u; u.REG = 0; u.BIT.SMBUS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.SMBUS */
    { union I2C_CR1 u; u.REG = 0; u.BIT.SMBTYPE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.SMBTYPE */
    { union I2C_CR1 u; u.REG = 0; u.BIT.ENARP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.ENARP */
    { union I2C_CR1 u; u.REG = 0; u.BIT.ENPEC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.ENPEC */
    { union I2C_CR1 u; u.REG = 0; u.BIT.ENGC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.ENGC */
    { union I2C_CR1 u; u.REG = 0; u.BIT.NOSTRETCH = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.NOSTRETCH */
    { union I2C_CR1 u; u.REG = 0; u.BIT.START = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.START */
    { union I2C_CR1 u; u.REG = 0; u.BIT.STOP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.STOP */
    { union I2C_CR1 u; u.REG = 0; u.BIT.ACK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.ACK */
    { union I2C_CR1 u; u.REG = 0; u.BIT.POS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.POS */
    { union I2C_CR1 u; u.REG = 0; u.BIT.PEC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.PEC */
    { union I2C_CR1 u; u.REG = 0; u.BIT.ALERT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.ALERT */
    { union I2C_CR1 u; u.REG = 0; u.BIT.SWRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR1.BIT.SWRST */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, CR1);  /* ofset  I2C.CR1 */
    { union I2C_CR2 u; u.REG = 0; u.BIT.FREQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR2.BIT.FREQ */
    { union I2C_CR2 u; u.REG = 0; u.BIT.ITERREN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR2.BIT.ITERREN */
    { union I2C_CR2 u; u.REG = 0; u.BIT.ITEVTEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR2.BIT.ITEVTEN */
    { union I2C_CR2 u; u.REG = 0; u.BIT.ITBUFEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR2.BIT.ITBUFEN */
    { union I2C_CR2 u; u.REG = 0; u.BIT.DMAEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR2.BIT.DMAEN */
    { union I2C_CR2 u; u.REG = 0; u.BIT.LAST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CR2.BIT.LAST */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, CR2);  /* ofset  I2C.CR2 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD0 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD1 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD2 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD3 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD4 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD5 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD6 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD7 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD8 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADD9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADD9 */
    { union I2C_OAR1 u; u.REG = 0; u.BIT.ADDMODE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR1.BIT.ADDMODE */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, OAR1);  /* ofset  I2C.OAR1 */
    { union I2C_OAR2 u; u.REG = 0; u.BIT.ENDUAL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR2.BIT.ENDUAL */
    { union I2C_OAR2 u; u.REG = 0; u.BIT.ADD2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.OAR2.BIT.ADD2 */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, OAR2);  /* ofset  I2C.OAR2 */
    { union I2C_DR u; u.REG = 0; u.BIT.DR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.DR.BIT.DR */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, DR);  /* ofset  I2C.DR */
    { union I2C_SR1 u; u.REG = 0; u.BIT.SB = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.SB */
    { union I2C_SR1 u; u.REG = 0; u.BIT.ADDR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.ADDR */
    { union I2C_SR1 u; u.REG = 0; u.BIT.BTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.BTF */
    { union I2C_SR1 u; u.REG = 0; u.BIT.ADD10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.ADD10 */
    { union I2C_SR1 u; u.REG = 0; u.BIT.STOPF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.STOPF */
    { union I2C_SR1 u; u.REG = 0; u.BIT.RXNE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.RXNE */
    { union I2C_SR1 u; u.REG = 0; u.BIT.TXE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.TXE */
    { union I2C_SR1 u; u.REG = 0; u.BIT.BERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.BERR */
    { union I2C_SR1 u; u.REG = 0; u.BIT.ARLO = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.ARLO */
    { union I2C_SR1 u; u.REG = 0; u.BIT.AF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.AF */
    { union I2C_SR1 u; u.REG = 0; u.BIT.OVR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.OVR */
    { union I2C_SR1 u; u.REG = 0; u.BIT.PECERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.PECERR */
    { union I2C_SR1 u; u.REG = 0; u.BIT.TIMEOUT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.TIMEOUT */
    { union I2C_SR1 u; u.REG = 0; u.BIT.SMBALERT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR1.BIT.SMBALERT */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, SR1);  /* ofset  I2C.SR1 */
    { union I2C_SR2 u; u.REG = 0; u.BIT.MSL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.MSL */
    { union I2C_SR2 u; u.REG = 0; u.BIT.BUSY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.BUSY */
    { union I2C_SR2 u; u.REG = 0; u.BIT.TRA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.TRA */
    { union I2C_SR2 u; u.REG = 0; u.BIT.GENCALL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.GENCALL */
    { union I2C_SR2 u; u.REG = 0; u.BIT.SMBDEFAULT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.SMBDEFAULT */
    { union I2C_SR2 u; u.REG = 0; u.BIT.SMBHOST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.SMBHOST */
    { union I2C_SR2 u; u.REG = 0; u.BIT.DUALF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.DUALF */
    { union I2C_SR2 u; u.REG = 0; u.BIT.PEC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.SR2.BIT.PEC */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, SR2);  /* ofset  I2C.SR2 */
    { union I2C_CCR u; u.REG = 0; u.BIT.CCR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CCR.BIT.CCR */
    { union I2C_CCR u; u.REG = 0; u.BIT.DUTY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CCR.BIT.DUTY */
    { union I2C_CCR u; u.REG = 0; u.BIT.FS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.CCR.BIT.FS */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, CCR);  /* ofset  I2C.CCR */
    { union I2C_TRISE u; u.REG = 0; u.BIT.TRISE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.TRISE.BIT.TRISE */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, TRISE);  /* ofset  I2C.TRISE */
    { union I2C_FLTR u; u.REG = 0; u.BIT.DNF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.FLTR.BIT.DNF */
    { union I2C_FLTR u; u.REG = 0; u.BIT.ANOFF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  I2C.FLTR.BIT.ANOFF */
    d[i++] = (uint32_t)offsetof(struct I2C_REGISTERLARI, FLTR);  /* ofset  I2C.FLTR */
    d[i++] = (uint32_t)sizeof(struct I2C_REGISTERLARI);  /* boyut  I2C */
    d[i++] = (uint32_t)(uintptr_t)I2C1;  /* adres  I2C1 */
    d[i++] = (uint32_t)(uintptr_t)I2C2;  /* adres  I2C2 */
    d[i++] = (uint32_t)(uintptr_t)I2C3;  /* adres  I2C3 */
    { union IWDG_KR u; u.REG = 0; u.BIT.KEY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  IWDG.KR.BIT.KEY */
    d[i++] = (uint32_t)offsetof(struct IWDG_REGISTERLARI, KR);  /* ofset  IWDG.KR */
    { union IWDG_PR u; u.REG = 0; u.BIT.PR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  IWDG.PR.BIT.PR */
    d[i++] = (uint32_t)offsetof(struct IWDG_REGISTERLARI, PR);  /* ofset  IWDG.PR */
    { union IWDG_RLR u; u.REG = 0; u.BIT.RL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  IWDG.RLR.BIT.RL */
    d[i++] = (uint32_t)offsetof(struct IWDG_REGISTERLARI, RLR);  /* ofset  IWDG.RLR */
    { union IWDG_SR u; u.REG = 0; u.BIT.PVU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  IWDG.SR.BIT.PVU */
    { union IWDG_SR u; u.REG = 0; u.BIT.RVU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  IWDG.SR.BIT.RVU */
    d[i++] = (uint32_t)offsetof(struct IWDG_REGISTERLARI, SR);  /* ofset  IWDG.SR */
    d[i++] = (uint32_t)sizeof(struct IWDG_REGISTERLARI);  /* boyut  IWDG */
    d[i++] = (uint32_t)(uintptr_t)IWDG;  /* adres  IWDG */
    { union PWR_CR u; u.REG = 0; u.BIT.LPDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.LPDS */
    { union PWR_CR u; u.REG = 0; u.BIT.PDDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.PDDS */
    { union PWR_CR u; u.REG = 0; u.BIT.CWUF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.CWUF */
    { union PWR_CR u; u.REG = 0; u.BIT.CSBF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.CSBF */
    { union PWR_CR u; u.REG = 0; u.BIT.PVDE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.PVDE */
    { union PWR_CR u; u.REG = 0; u.BIT.PLS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.PLS */
    { union PWR_CR u; u.REG = 0; u.BIT.DBP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.DBP */
    { union PWR_CR u; u.REG = 0; u.BIT.FPDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.FPDS */
    { union PWR_CR u; u.REG = 0; u.BIT.LPLVDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.LPLVDS */
    { union PWR_CR u; u.REG = 0; u.BIT.MRLVDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.MRLVDS */
    { union PWR_CR u; u.REG = 0; u.BIT.ADCDC1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.ADCDC1 */
    { union PWR_CR u; u.REG = 0; u.BIT.VOS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.VOS */
    { union PWR_CR u; u.REG = 0; u.BIT.ODEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.ODEN */
    { union PWR_CR u; u.REG = 0; u.BIT.ODSWEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.ODSWEN */
    { union PWR_CR u; u.REG = 0; u.BIT.UDEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CR.BIT.UDEN */
    d[i++] = (uint32_t)offsetof(struct PWR_REGISTERLARI, CR);  /* ofset  PWR.CR */
    { union PWR_CSR u; u.REG = 0; u.BIT.WUF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.WUF */
    { union PWR_CSR u; u.REG = 0; u.BIT.SBF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.SBF */
    { union PWR_CSR u; u.REG = 0; u.BIT.PVDO = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.PVDO */
    { union PWR_CSR u; u.REG = 0; u.BIT.BRR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.BRR */
    { union PWR_CSR u; u.REG = 0; u.BIT.EWUP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.EWUP */
    { union PWR_CSR u; u.REG = 0; u.BIT.BRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.BRE */
    { union PWR_CSR u; u.REG = 0; u.BIT.VOSRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.VOSRDY */
    { union PWR_CSR u; u.REG = 0; u.BIT.ODRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.ODRDY */
    { union PWR_CSR u; u.REG = 0; u.BIT.ODSWRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.ODSWRDY */
    { union PWR_CSR u; u.REG = 0; u.BIT.UDRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  PWR.CSR.BIT.UDRDY */
    d[i++] = (uint32_t)offsetof(struct PWR_REGISTERLARI, CSR);  /* ofset  PWR.CSR */
    d[i++] = (uint32_t)sizeof(struct PWR_REGISTERLARI);  /* boyut  PWR */
    d[i++] = (uint32_t)(uintptr_t)PWR;  /* adres  PWR */
    { union RCC_CR u; u.REG = 0; u.BIT.HSION = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSION */
    { union RCC_CR u; u.REG = 0; u.BIT.HSIRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSIRDY */
    { union RCC_CR u; u.REG = 0; u.BIT.HSITRIM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSITRIM */
    { union RCC_CR u; u.REG = 0; u.BIT.HSICAL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSICAL */
    { union RCC_CR u; u.REG = 0; u.BIT.HSEON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSEON */
    { union RCC_CR u; u.REG = 0; u.BIT.HSERDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSERDY */
    { union RCC_CR u; u.REG = 0; u.BIT.HSEBYP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.HSEBYP */
    { union RCC_CR u; u.REG = 0; u.BIT.CSSON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.CSSON */
    { union RCC_CR u; u.REG = 0; u.BIT.PLLON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.PLLON */
    { union RCC_CR u; u.REG = 0; u.BIT.PLLRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.PLLRDY */
    { union RCC_CR u; u.REG = 0; u.BIT.PLLI2SON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.PLLI2SON */
    { union RCC_CR u; u.REG = 0; u.BIT.PLLI2SRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.PLLI2SRDY */
    { union RCC_CR u; u.REG = 0; u.BIT.PLLSAION = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.PLLSAION */
    { union RCC_CR u; u.REG = 0; u.BIT.PLLSAIRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CR.BIT.PLLSAIRDY */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, CR);  /* ofset  RCC.CR */
    { union RCC_PLLCFGR u; u.REG = 0; u.BIT.PLLM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLCFGR.BIT.PLLM */
    { union RCC_PLLCFGR u; u.REG = 0; u.BIT.PLLN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLCFGR.BIT.PLLN */
    { union RCC_PLLCFGR u; u.REG = 0; u.BIT.PLLP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLCFGR.BIT.PLLP */
    { union RCC_PLLCFGR u; u.REG = 0; u.BIT.PLLSRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLCFGR.BIT.PLLSRC */
    { union RCC_PLLCFGR u; u.REG = 0; u.BIT.PLLQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLCFGR.BIT.PLLQ */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, PLLCFGR);  /* ofset  RCC.PLLCFGR */
    { union RCC_CFGR u; u.REG = 0; u.BIT.SW = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.SW */
    { union RCC_CFGR u; u.REG = 0; u.BIT.SWS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.SWS */
    { union RCC_CFGR u; u.REG = 0; u.BIT.HPRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.HPRE */
    { union RCC_CFGR u; u.REG = 0; u.BIT.PPRE1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.PPRE1 */
    { union RCC_CFGR u; u.REG = 0; u.BIT.PPRE2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.PPRE2 */
    { union RCC_CFGR u; u.REG = 0; u.BIT.RTCPRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.RTCPRE */
    { union RCC_CFGR u; u.REG = 0; u.BIT.MCO1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.MCO1 */
    { union RCC_CFGR u; u.REG = 0; u.BIT.I2SSRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.I2SSRC */
    { union RCC_CFGR u; u.REG = 0; u.BIT.MCO1PRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.MCO1PRE */
    { union RCC_CFGR u; u.REG = 0; u.BIT.MCO2PRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.MCO2PRE */
    { union RCC_CFGR u; u.REG = 0; u.BIT.MCO2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CFGR.BIT.MCO2 */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, CFGR);  /* ofset  RCC.CFGR */
    { union RCC_CIR u; u.REG = 0; u.BIT.LSIRDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.LSIRDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.LSERDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.LSERDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.HSIRDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.HSIRDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.HSERDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.HSERDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLRDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLRDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLI2SRDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLI2SRDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLSAIRDYF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLSAIRDYF */
    { union RCC_CIR u; u.REG = 0; u.BIT.CSSF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.CSSF */
    { union RCC_CIR u; u.REG = 0; u.BIT.LSIRDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.LSIRDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.LSERDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.LSERDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.HSIRDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.HSIRDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.HSERDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.HSERDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLRDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLRDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLI2SRDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLI2SRDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLSAIRDYIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLSAIRDYIE */
    { union RCC_CIR u; u.REG = 0; u.BIT.LSIRDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.LSIRDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.LSERDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.LSERDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.HSIRDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.HSIRDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.HSERDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.HSERDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLRDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLRDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLI2SRDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLI2SRDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.PLLSAIRDYC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.PLLSAIRDYC */
    { union RCC_CIR u; u.REG = 0; u.BIT.CSSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CIR.BIT.CSSC */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, CIR);  /* ofset  RCC.CIR */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOARST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOARST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOBRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOBRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOCRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOCRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIODRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIODRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOERST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOERST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOFRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOFRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOGRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOGRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOHRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOHRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOIRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOIRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOJRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOJRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.GPIOKRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.GPIOKRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.CRCRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.CRCRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.DMA1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.DMA1RST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.DMA2RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.DMA2RST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.DMA2DRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.DMA2DRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.ETHMACRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.ETHMACRST */
    { union RCC_AHB1RSTR u; u.REG = 0; u.BIT.OTGHRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1RSTR.BIT.OTGHRST */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB1RSTR);  /* ofset  RCC.AHB1RSTR */
    { union RCC_AHB2RSTR u; u.REG = 0; u.BIT.DCMIRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2RSTR.BIT.DCMIRST */
    { union RCC_AHB2RSTR u; u.REG = 0; u.BIT.RNGRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2RSTR.BIT.RNGRST */
    { union RCC_AHB2RSTR u; u.REG = 0; u.BIT.OTGFSRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2RSTR.BIT.OTGFSRST */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB2RSTR);  /* ofset  RCC.AHB2RSTR */
    { union RCC_AHB3RSTR u; u.REG = 0; u.BIT.FMCRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB3RSTR.BIT.FMCRST */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB3RSTR);  /* ofset  RCC.AHB3RSTR */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM2RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM2RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM3RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM3RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM4RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM4RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM5RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM5RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM6RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM6RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM7RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM7RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM12RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM12RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM13RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM13RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.TIM14RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.TIM14RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.WWDGRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.WWDGRST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.SPI2RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.SPI2RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.SPI3RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.SPI3RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.USART2RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.USART2RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.USART3RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.USART3RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.UART4RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.UART4RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.UART5RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.UART5RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.I2C1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.I2C1RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.I2C2RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.I2C2RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.I2C3RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.I2C3RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.CAN1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.CAN1RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.CAN2RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.CAN2RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.PWRRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.PWRRST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.DACRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.DACRST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.UART7RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.UART7RST */
    { union RCC_APB1RSTR u; u.REG = 0; u.BIT.UART8RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1RSTR.BIT.UART8RST */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, APB1RSTR);  /* ofset  RCC.APB1RSTR */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.TIM1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.TIM1RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.TIM8RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.TIM8RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.USART1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.USART1RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.USART6RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.USART6RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.ADCRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.ADCRST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SDIORST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SDIORST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SPI1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SPI1RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SPI4RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SPI4RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SYSCFGRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SYSCFGRST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.TIM9RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.TIM9RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.TIM10RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.TIM10RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.TIM11RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.TIM11RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SPI5RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SPI5RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SPI6RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SPI6RST */
    { union RCC_APB2RSTR u; u.REG = 0; u.BIT.SAI1RST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2RSTR.BIT.SAI1RST */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, APB2RSTR);  /* ofset  RCC.APB2RSTR */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOAEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOAEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOBEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOBEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOCEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIODEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIODEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOEEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOEEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOFEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOFEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOGEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOGEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOHEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOHEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOIEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOIEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOJEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOJEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.GPIOKEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.GPIOKEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.CRCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.CRCEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.BKPSRAMEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.BKPSRAMEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.CCMDATARAMEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.CCMDATARAMEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.DMA1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.DMA1EN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.DMA2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.DMA2EN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.DMA2DEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.DMA2DEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.ETHMACEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.ETHMACEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.ETHMACTXEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.ETHMACTXEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.ETHMACRXEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.ETHMACRXEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.ETHMACPTPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.ETHMACPTPEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.OTGHSEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.OTGHSEN */
    { union RCC_AHB1ENR u; u.REG = 0; u.BIT.OTGHSULPIEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1ENR.BIT.OTGHSULPIEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB1ENR);  /* ofset  RCC.AHB1ENR */
    { union RCC_AHB2ENR u; u.REG = 0; u.BIT.DCMIEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2ENR.BIT.DCMIEN */
    { union RCC_AHB2ENR u; u.REG = 0; u.BIT.RNGEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2ENR.BIT.RNGEN */
    { union RCC_AHB2ENR u; u.REG = 0; u.BIT.OTGFSEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2ENR.BIT.OTGFSEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB2ENR);  /* ofset  RCC.AHB2ENR */
    { union RCC_AHB3ENR u; u.REG = 0; u.BIT.FMCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB3ENR.BIT.FMCEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB3ENR);  /* ofset  RCC.AHB3ENR */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM2EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM3EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM3EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM4EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM4EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM5EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM5EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM6EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM6EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM7EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM7EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM12EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM12EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM13EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM13EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.TIM14EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.TIM14EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.WWDGEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.WWDGEN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.SPI2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.SPI2EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.SPI3EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.SPI3EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.USART2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.USART2EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.USART3EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.USART3EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.UART4EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.UART4EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.UART5EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.UART5EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.I2C1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.I2C1EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.I2C2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.I2C2EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.I2C3EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.I2C3EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.CAN1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.CAN1EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.CAN2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.CAN2EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.PWREN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.PWREN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.DACEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.DACEN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.UART7EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.UART7EN */
    { union RCC_APB1ENR u; u.REG = 0; u.BIT.UART8EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1ENR.BIT.UART8EN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, APB1ENR);  /* ofset  RCC.APB1ENR */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.TIM1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.TIM1EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.TIM8EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.TIM8EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.USART1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.USART1EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.USART6EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.USART6EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.ADC1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.ADC1EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.ADC2EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.ADC2EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.ADC3EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.ADC3EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SDIOEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SDIOEN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SPI1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SPI1EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SPI4EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SPI4EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SYSCFGEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SYSCFGEN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.TIM9EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.TIM9EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.TIM10EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.TIM10EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.TIM11EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.TIM11EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SPI5EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SPI5EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SPI6EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SPI6EN */
    { union RCC_APB2ENR u; u.REG = 0; u.BIT.SAI1EN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2ENR.BIT.SAI1EN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, APB2ENR);  /* ofset  RCC.APB2ENR */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOALPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOALPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOBLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOBLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOCLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOCLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIODLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIODLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOELPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOELPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOFLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOFLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOGLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOGLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOHLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOHLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOILPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOILPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOJLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOJLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.GPIOKLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.GPIOKLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.CRCLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.CRCLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.FLITFLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.FLITFLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.SRAM1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.SRAM1LPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.SRAM2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.SRAM2LPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.BKPSRAMLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.BKPSRAMLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.DMA1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.DMA1LPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.DMA2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.DMA2LPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.DMA2DLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.DMA2DLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.ETHMACLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.ETHMACLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.ETHMACTXLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.ETHMACTXLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.ETHMACRXLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.ETHMACRXLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.ETHMACPTPLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.ETHMACPTPLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.OTGHSLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.OTGHSLPEN */
    { union RCC_AHB1LPENR u; u.REG = 0; u.BIT.OTGHSULPILPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB1LPENR.BIT.OTGHSULPILPEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB1LPENR);  /* ofset  RCC.AHB1LPENR */
    { union RCC_AHB2LPENR u; u.REG = 0; u.BIT.DCMILPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2LPENR.BIT.DCMILPEN */
    { union RCC_AHB2LPENR u; u.REG = 0; u.BIT.RNGLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2LPENR.BIT.RNGLPEN */
    { union RCC_AHB2LPENR u; u.REG = 0; u.BIT.OTGFSLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB2LPENR.BIT.OTGFSLPEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB2LPENR);  /* ofset  RCC.AHB2LPENR */
    { union RCC_AHB3LPENR u; u.REG = 0; u.BIT.FMCLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.AHB3LPENR.BIT.FMCLPEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, AHB3LPENR);  /* ofset  RCC.AHB3LPENR */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM2LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM3LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM3LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM4LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM4LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM5LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM5LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM6LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM6LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM7LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM7LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM12LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM12LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM13LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM13LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.TIM14LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.TIM14LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.WWDGLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.WWDGLPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.SPI2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.SPI2LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.SPI3LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.SPI3LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.USART2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.USART2LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.USART3LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.USART3LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.UART4LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.UART4LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.UART5LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.UART5LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.I2C1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.I2C1LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.I2C2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.I2C2LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.I2C3LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.I2C3LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.CAN1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.CAN1LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.CAN2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.CAN2LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.PWRLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.PWRLPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.DACLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.DACLPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.UART7LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.UART7LPEN */
    { union RCC_APB1LPENR u; u.REG = 0; u.BIT.UART8LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB1LPENR.BIT.UART8LPEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, APB1LPENR);  /* ofset  RCC.APB1LPENR */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.TIM1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.TIM1LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.TIM8LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.TIM8LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.USART1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.USART1LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.USART6LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.USART6LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.ADC1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.ADC1LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.ADC2LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.ADC2LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.ADC3LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.ADC3LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SDIOLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SDIOLPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SPI1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SPI1LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SPI4LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SPI4LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SYSCFGLPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SYSCFGLPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.TIM9LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.TIM9LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.TIM10LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.TIM10LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.TIM11LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.TIM11LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SPI5LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SPI5LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SPI6LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SPI6LPEN */
    { union RCC_APB2LPENR u; u.REG = 0; u.BIT.SAI1LPEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.APB2LPENR.BIT.SAI1LPEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, APB2LPENR);  /* ofset  RCC.APB2LPENR */
    { union RCC_BDCR u; u.REG = 0; u.BIT.LSEON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.BDCR.BIT.LSEON */
    { union RCC_BDCR u; u.REG = 0; u.BIT.LSERDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.BDCR.BIT.LSERDY */
    { union RCC_BDCR u; u.REG = 0; u.BIT.LSEBYP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.BDCR.BIT.LSEBYP */
    { union RCC_BDCR u; u.REG = 0; u.BIT.RTCSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.BDCR.BIT.RTCSEL */
    { union RCC_BDCR u; u.REG = 0; u.BIT.RTCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.BDCR.BIT.RTCEN */
    { union RCC_BDCR u; u.REG = 0; u.BIT.BDRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.BDCR.BIT.BDRST */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, BDCR);  /* ofset  RCC.BDCR */
    { union RCC_CSR u; u.REG = 0; u.BIT.LSION = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.LSION */
    { union RCC_CSR u; u.REG = 0; u.BIT.LSIRDY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.LSIRDY */
    { union RCC_CSR u; u.REG = 0; u.BIT.RMVF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.RMVF */
    { union RCC_CSR u; u.REG = 0; u.BIT.BORRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.BORRSTF */
    { union RCC_CSR u; u.REG = 0; u.BIT.PINRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.PINRSTF */
    { union RCC_CSR u; u.REG = 0; u.BIT.PORRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.PORRSTF */
    { union RCC_CSR u; u.REG = 0; u.BIT.SFTRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.SFTRSTF */
    { union RCC_CSR u; u.REG = 0; u.BIT.IWDGRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.IWDGRSTF */
    { union RCC_CSR u; u.REG = 0; u.BIT.WWDGRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.WWDGRSTF */
    { union RCC_CSR u; u.REG = 0; u.BIT.LPWRRSTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.CSR.BIT.LPWRRSTF */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, CSR);  /* ofset  RCC.CSR */
    { union RCC_SSCGR u; u.REG = 0; u.BIT.MODPER = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.SSCGR.BIT.MODPER */
    { union RCC_SSCGR u; u.REG = 0; u.BIT.INCSTEP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.SSCGR.BIT.INCSTEP */
    { union RCC_SSCGR u; u.REG = 0; u.BIT.SPREADSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.SSCGR.BIT.SPREADSEL */
    { union RCC_SSCGR u; u.REG = 0; u.BIT.SSCGEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.SSCGR.BIT.SSCGEN */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, SSCGR);  /* ofset  RCC.SSCGR */
    { union RCC_PLLI2SCFGR u; u.REG = 0; u.BIT.PLLI2SN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLI2SCFGR.BIT.PLLI2SN */
    { union RCC_PLLI2SCFGR u; u.REG = 0; u.BIT.PLLI2SQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLI2SCFGR.BIT.PLLI2SQ */
    { union RCC_PLLI2SCFGR u; u.REG = 0; u.BIT.PLLI2SR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLI2SCFGR.BIT.PLLI2SR */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, PLLI2SCFGR);  /* ofset  RCC.PLLI2SCFGR */
    { union RCC_PLLSAICFGR u; u.REG = 0; u.BIT.PLLSAIN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLSAICFGR.BIT.PLLSAIN */
    { union RCC_PLLSAICFGR u; u.REG = 0; u.BIT.PLLSAIQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLSAICFGR.BIT.PLLSAIQ */
    { union RCC_PLLSAICFGR u; u.REG = 0; u.BIT.PLLSAIR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.PLLSAICFGR.BIT.PLLSAIR */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, PLLSAICFGR);  /* ofset  RCC.PLLSAICFGR */
    { union RCC_DCKCFGR u; u.REG = 0; u.BIT.PLLI2SDIVQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.DCKCFGR.BIT.PLLI2SDIVQ */
    { union RCC_DCKCFGR u; u.REG = 0; u.BIT.PLLSAIDIVQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.DCKCFGR.BIT.PLLSAIDIVQ */
    { union RCC_DCKCFGR u; u.REG = 0; u.BIT.PLLSAIDIVR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.DCKCFGR.BIT.PLLSAIDIVR */
    { union RCC_DCKCFGR u; u.REG = 0; u.BIT.SAI1ASRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.DCKCFGR.BIT.SAI1ASRC */
    { union RCC_DCKCFGR u; u.REG = 0; u.BIT.SAI1BSRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.DCKCFGR.BIT.SAI1BSRC */
    { union RCC_DCKCFGR u; u.REG = 0; u.BIT.TIMPRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RCC.DCKCFGR.BIT.TIMPRE */
    d[i++] = (uint32_t)offsetof(struct RCC_REGISTERLARI, DCKCFGR);  /* ofset  RCC.DCKCFGR */
    d[i++] = (uint32_t)sizeof(struct RCC_REGISTERLARI);  /* boyut  RCC */
    d[i++] = (uint32_t)(uintptr_t)RCC;  /* adres  RCC */
    { union RTC_TR u; u.REG = 0; u.BIT.PM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.PM */
    { union RTC_TR u; u.REG = 0; u.BIT.HT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.HT */
    { union RTC_TR u; u.REG = 0; u.BIT.HU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.HU */
    { union RTC_TR u; u.REG = 0; u.BIT.MNT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.MNT */
    { union RTC_TR u; u.REG = 0; u.BIT.MNU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.MNU */
    { union RTC_TR u; u.REG = 0; u.BIT.ST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.ST */
    { union RTC_TR u; u.REG = 0; u.BIT.SU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TR.BIT.SU */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, TR);  /* ofset  RTC.TR */
    { union RTC_DR u; u.REG = 0; u.BIT.YT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.YT */
    { union RTC_DR u; u.REG = 0; u.BIT.YU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.YU */
    { union RTC_DR u; u.REG = 0; u.BIT.WDU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.WDU */
    { union RTC_DR u; u.REG = 0; u.BIT.MT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.MT */
    { union RTC_DR u; u.REG = 0; u.BIT.MU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.MU */
    { union RTC_DR u; u.REG = 0; u.BIT.DT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.DT */
    { union RTC_DR u; u.REG = 0; u.BIT.DU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.DR.BIT.DU */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, DR);  /* ofset  RTC.DR */
    { union RTC_CR u; u.REG = 0; u.BIT.COE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.COE */
    { union RTC_CR u; u.REG = 0; u.BIT.OSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.OSEL */
    { union RTC_CR u; u.REG = 0; u.BIT.POL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.POL */
    { union RTC_CR u; u.REG = 0; u.BIT.COSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.COSEL */
    { union RTC_CR u; u.REG = 0; u.BIT.BKP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.BKP */
    { union RTC_CR u; u.REG = 0; u.BIT.SUB1H = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.SUB1H */
    { union RTC_CR u; u.REG = 0; u.BIT.ADD1H = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.ADD1H */
    { union RTC_CR u; u.REG = 0; u.BIT.TSIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.TSIE */
    { union RTC_CR u; u.REG = 0; u.BIT.WUTIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.WUTIE */
    { union RTC_CR u; u.REG = 0; u.BIT.ALRBIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.ALRBIE */
    { union RTC_CR u; u.REG = 0; u.BIT.ALRAIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.ALRAIE */
    { union RTC_CR u; u.REG = 0; u.BIT.TSE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.TSE */
    { union RTC_CR u; u.REG = 0; u.BIT.WUTE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.WUTE */
    { union RTC_CR u; u.REG = 0; u.BIT.ALRBE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.ALRBE */
    { union RTC_CR u; u.REG = 0; u.BIT.ALRAE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.ALRAE */
    { union RTC_CR u; u.REG = 0; u.BIT.DCE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.DCE */
    { union RTC_CR u; u.REG = 0; u.BIT.FMT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.FMT */
    { union RTC_CR u; u.REG = 0; u.BIT.BYPSHAD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.BYPSHAD */
    { union RTC_CR u; u.REG = 0; u.BIT.REFCKON = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.REFCKON */
    { union RTC_CR u; u.REG = 0; u.BIT.TSEDGE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.TSEDGE */
    { union RTC_CR u; u.REG = 0; u.BIT.WUCKSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CR.BIT.WUCKSEL */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, CR);  /* ofset  RTC.CR */
    { union RTC_ISR u; u.REG = 0; u.BIT.RECALPF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.RECALPF */
    { union RTC_ISR u; u.REG = 0; u.BIT.TAMP1F = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.TAMP1F */
    { union RTC_ISR u; u.REG = 0; u.BIT.TAMP2F = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.TAMP2F */
    { union RTC_ISR u; u.REG = 0; u.BIT.TSOVF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.TSOVF */
    { union RTC_ISR u; u.REG = 0; u.BIT.TSF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.TSF */
    { union RTC_ISR u; u.REG = 0; u.BIT.WUTF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.WUTF */
    { union RTC_ISR u; u.REG = 0; u.BIT.ALRBF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.ALRBF */
    { union RTC_ISR u; u.REG = 0; u.BIT.ALRAF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.ALRAF */
    { union RTC_ISR u; u.REG = 0; u.BIT.INIT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.INIT */
    { union RTC_ISR u; u.REG = 0; u.BIT.INITF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.INITF */
    { union RTC_ISR u; u.REG = 0; u.BIT.RSF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.RSF */
    { union RTC_ISR u; u.REG = 0; u.BIT.INITS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.INITS */
    { union RTC_ISR u; u.REG = 0; u.BIT.SHPF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.SHPF */
    { union RTC_ISR u; u.REG = 0; u.BIT.WUTWF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.WUTWF */
    { union RTC_ISR u; u.REG = 0; u.BIT.ALRBWF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.ALRBWF */
    { union RTC_ISR u; u.REG = 0; u.BIT.ALRAWF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ISR.BIT.ALRAWF */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, ISR);  /* ofset  RTC.ISR */
    { union RTC_PRER u; u.REG = 0; u.BIT.PREDIV_A = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.PRER.BIT.PREDIV_A */
    { union RTC_PRER u; u.REG = 0; u.BIT.PREDIV_S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.PRER.BIT.PREDIV_S */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, PRER);  /* ofset  RTC.PRER */
    { union RTC_WUTR u; u.REG = 0; u.BIT.WUT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.WUTR.BIT.WUT */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, WUTR);  /* ofset  RTC.WUTR */
    { union RTC_CALIBR u; u.REG = 0; u.BIT.DCS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CALIBR.BIT.DCS */
    { union RTC_CALIBR u; u.REG = 0; u.BIT.DC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CALIBR.BIT.DC */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, CALIBR);  /* ofset  RTC.CALIBR */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.MSK4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.MSK4 */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.WDSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.WDSEL */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.DT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.DT */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.DU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.DU */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.MSK3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.MSK3 */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.PM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.PM */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.HT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.HT */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.HU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.HU */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.MSK2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.MSK2 */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.MNT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.MNT */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.MNU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.MNU */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.MSK1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.MSK1 */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.ST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.ST */
    { union RTC_ALRMAR u; u.REG = 0; u.BIT.SU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMAR.BIT.SU */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, ALRMAR);  /* ofset  RTC.ALRMAR */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.MSK4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.MSK4 */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.WDSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.WDSEL */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.DT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.DT */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.DU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.DU */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.MSK3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.MSK3 */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.PM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.PM */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.HT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.HT */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.HU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.HU */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.MSK2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.MSK2 */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.MNT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.MNT */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.MNU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.MNU */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.MSK1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.MSK1 */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.ST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.ST */
    { union RTC_ALRMBR u; u.REG = 0; u.BIT.SU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBR.BIT.SU */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, ALRMBR);  /* ofset  RTC.ALRMBR */
    { union RTC_WPR u; u.REG = 0; u.BIT.KEY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.WPR.BIT.KEY */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, WPR);  /* ofset  RTC.WPR */
    { union RTC_SSR u; u.REG = 0; u.BIT.SS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.SSR.BIT.SS */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, SSR);  /* ofset  RTC.SSR */
    { union RTC_SHIFTR u; u.REG = 0; u.BIT.SUBFS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.SHIFTR.BIT.SUBFS */
    { union RTC_SHIFTR u; u.REG = 0; u.BIT.ADD1S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.SHIFTR.BIT.ADD1S */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, SHIFTR);  /* ofset  RTC.SHIFTR */
    { union RTC_TSTR u; u.REG = 0; u.BIT.PM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.PM */
    { union RTC_TSTR u; u.REG = 0; u.BIT.HT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.HT */
    { union RTC_TSTR u; u.REG = 0; u.BIT.HU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.HU */
    { union RTC_TSTR u; u.REG = 0; u.BIT.MNT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.MNT */
    { union RTC_TSTR u; u.REG = 0; u.BIT.MNU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.MNU */
    { union RTC_TSTR u; u.REG = 0; u.BIT.ST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.ST */
    { union RTC_TSTR u; u.REG = 0; u.BIT.SU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSTR.BIT.SU */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, TSTR);  /* ofset  RTC.TSTR */
    { union RTC_TSDR u; u.REG = 0; u.BIT.WDU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSDR.BIT.WDU */
    { union RTC_TSDR u; u.REG = 0; u.BIT.MT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSDR.BIT.MT */
    { union RTC_TSDR u; u.REG = 0; u.BIT.MU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSDR.BIT.MU */
    { union RTC_TSDR u; u.REG = 0; u.BIT.DT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSDR.BIT.DT */
    { union RTC_TSDR u; u.REG = 0; u.BIT.DU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSDR.BIT.DU */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, TSDR);  /* ofset  RTC.TSDR */
    { union RTC_TSSSR u; u.REG = 0; u.BIT.SS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TSSSR.BIT.SS */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, TSSSR);  /* ofset  RTC.TSSSR */
    { union RTC_CALR u; u.REG = 0; u.BIT.CALP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CALR.BIT.CALP */
    { union RTC_CALR u; u.REG = 0; u.BIT.CALW8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CALR.BIT.CALW8 */
    { union RTC_CALR u; u.REG = 0; u.BIT.CALW16 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CALR.BIT.CALW16 */
    { union RTC_CALR u; u.REG = 0; u.BIT.CALM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.CALR.BIT.CALM */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, CALR);  /* ofset  RTC.CALR */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.ALARMOUTTYPE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.ALARMOUTTYPE */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TSINSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TSINSEL */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMP1INSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMP1INSEL */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMPPUDIS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMPPUDIS */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMPPRCH = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMPPRCH */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMPFLT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMPFLT */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMPFREQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMPFREQ */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMPTS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMPTS */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMP2TRG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMP2TRG */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMP2E = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMP2E */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMPIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMPIE */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMP1TRG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMP1TRG */
    { union RTC_TAFCR u; u.REG = 0; u.BIT.TAMP1E = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.TAFCR.BIT.TAMP1E */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, TAFCR);  /* ofset  RTC.TAFCR */
    { union RTC_ALRMASSR u; u.REG = 0; u.BIT.MASKSS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMASSR.BIT.MASKSS */
    { union RTC_ALRMASSR u; u.REG = 0; u.BIT.SS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMASSR.BIT.SS */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, ALRMASSR);  /* ofset  RTC.ALRMASSR */
    { union RTC_ALRMBSSR u; u.REG = 0; u.BIT.MASKSS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBSSR.BIT.MASKSS */
    { union RTC_ALRMBSSR u; u.REG = 0; u.BIT.SS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.ALRMBSSR.BIT.SS */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, ALRMBSSR);  /* ofset  RTC.ALRMBSSR */
    { union RTC_BKP0R u; u.REG = 0; u.BIT.BKP0R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP0R.BIT.BKP0R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP0R);  /* ofset  RTC.BKP0R */
    { union RTC_BKP1R u; u.REG = 0; u.BIT.BKP1R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP1R.BIT.BKP1R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP1R);  /* ofset  RTC.BKP1R */
    { union RTC_BKP2R u; u.REG = 0; u.BIT.BKP2R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP2R.BIT.BKP2R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP2R);  /* ofset  RTC.BKP2R */
    { union RTC_BKP3R u; u.REG = 0; u.BIT.BKP3R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP3R.BIT.BKP3R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP3R);  /* ofset  RTC.BKP3R */
    { union RTC_BKP4R u; u.REG = 0; u.BIT.BKP4R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP4R.BIT.BKP4R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP4R);  /* ofset  RTC.BKP4R */
    { union RTC_BKP5R u; u.REG = 0; u.BIT.BKP5R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP5R.BIT.BKP5R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP5R);  /* ofset  RTC.BKP5R */
    { union RTC_BKP6R u; u.REG = 0; u.BIT.BKP6R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP6R.BIT.BKP6R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP6R);  /* ofset  RTC.BKP6R */
    { union RTC_BKP7R u; u.REG = 0; u.BIT.BKP7R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP7R.BIT.BKP7R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP7R);  /* ofset  RTC.BKP7R */
    { union RTC_BKP8R u; u.REG = 0; u.BIT.BKP8R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP8R.BIT.BKP8R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP8R);  /* ofset  RTC.BKP8R */
    { union RTC_BKP9R u; u.REG = 0; u.BIT.BKP9R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP9R.BIT.BKP9R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP9R);  /* ofset  RTC.BKP9R */
    { union RTC_BKP10R u; u.REG = 0; u.BIT.BKP10R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP10R.BIT.BKP10R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP10R);  /* ofset  RTC.BKP10R */
    { union RTC_BKP11R u; u.REG = 0; u.BIT.BKP11R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP11R.BIT.BKP11R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP11R);  /* ofset  RTC.BKP11R */
    { union RTC_BKP12R u; u.REG = 0; u.BIT.BKP12R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP12R.BIT.BKP12R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP12R);  /* ofset  RTC.BKP12R */
    { union RTC_BKP13R u; u.REG = 0; u.BIT.BKP13R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP13R.BIT.BKP13R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP13R);  /* ofset  RTC.BKP13R */
    { union RTC_BKP14R u; u.REG = 0; u.BIT.BKP14R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP14R.BIT.BKP14R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP14R);  /* ofset  RTC.BKP14R */
    { union RTC_BKP15R u; u.REG = 0; u.BIT.BKP15R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP15R.BIT.BKP15R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP15R);  /* ofset  RTC.BKP15R */
    { union RTC_BKP16R u; u.REG = 0; u.BIT.BKP16R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP16R.BIT.BKP16R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP16R);  /* ofset  RTC.BKP16R */
    { union RTC_BKP17R u; u.REG = 0; u.BIT.BKP17R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP17R.BIT.BKP17R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP17R);  /* ofset  RTC.BKP17R */
    { union RTC_BKP18R u; u.REG = 0; u.BIT.BKP18R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP18R.BIT.BKP18R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP18R);  /* ofset  RTC.BKP18R */
    { union RTC_BKP19R u; u.REG = 0; u.BIT.BKP19R = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  RTC.BKP19R.BIT.BKP19R */
    d[i++] = (uint32_t)offsetof(struct RTC_REGISTERLARI, BKP19R);  /* ofset  RTC.BKP19R */
    d[i++] = (uint32_t)sizeof(struct RTC_REGISTERLARI);  /* boyut  RTC */
    d[i++] = (uint32_t)(uintptr_t)RTC;  /* adres  RTC */
    { union SPI_CR1 u; u.REG = 0; u.BIT.CPHA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.CPHA */
    { union SPI_CR1 u; u.REG = 0; u.BIT.CPOL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.CPOL */
    { union SPI_CR1 u; u.REG = 0; u.BIT.MSTR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.MSTR */
    { union SPI_CR1 u; u.REG = 0; u.BIT.BR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.BR */
    { union SPI_CR1 u; u.REG = 0; u.BIT.SPE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.SPE */
    { union SPI_CR1 u; u.REG = 0; u.BIT.LSBFIRST = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.LSBFIRST */
    { union SPI_CR1 u; u.REG = 0; u.BIT.SSI = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.SSI */
    { union SPI_CR1 u; u.REG = 0; u.BIT.SSM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.SSM */
    { union SPI_CR1 u; u.REG = 0; u.BIT.RXONLY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.RXONLY */
    { union SPI_CR1 u; u.REG = 0; u.BIT.DFF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.DFF */
    { union SPI_CR1 u; u.REG = 0; u.BIT.CRCNEXT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.CRCNEXT */
    { union SPI_CR1 u; u.REG = 0; u.BIT.CRCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.CRCEN */
    { union SPI_CR1 u; u.REG = 0; u.BIT.BIDIOE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.BIDIOE */
    { union SPI_CR1 u; u.REG = 0; u.BIT.BIDIMODE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR1.BIT.BIDIMODE */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, CR1);  /* ofset  SPI.CR1 */
    { union SPI_CR2 u; u.REG = 0; u.BIT.RXDMAEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.RXDMAEN */
    { union SPI_CR2 u; u.REG = 0; u.BIT.TXDMAEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.TXDMAEN */
    { union SPI_CR2 u; u.REG = 0; u.BIT.SSOE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.SSOE */
    { union SPI_CR2 u; u.REG = 0; u.BIT.FRF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.FRF */
    { union SPI_CR2 u; u.REG = 0; u.BIT.ERRIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.ERRIE */
    { union SPI_CR2 u; u.REG = 0; u.BIT.RXNEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.RXNEIE */
    { union SPI_CR2 u; u.REG = 0; u.BIT.TXEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CR2.BIT.TXEIE */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, CR2);  /* ofset  SPI.CR2 */
    { union SPI_SR u; u.REG = 0; u.BIT.RXNE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.RXNE */
    { union SPI_SR u; u.REG = 0; u.BIT.TXE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.TXE */
    { union SPI_SR u; u.REG = 0; u.BIT.CHSIDE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.CHSIDE */
    { union SPI_SR u; u.REG = 0; u.BIT.UDR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.UDR */
    { union SPI_SR u; u.REG = 0; u.BIT.CRCERR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.CRCERR */
    { union SPI_SR u; u.REG = 0; u.BIT.MODF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.MODF */
    { union SPI_SR u; u.REG = 0; u.BIT.OVR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.OVR */
    { union SPI_SR u; u.REG = 0; u.BIT.BSY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.BSY */
    { union SPI_SR u; u.REG = 0; u.BIT.FRE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.SR.BIT.FRE */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, SR);  /* ofset  SPI.SR */
    { union SPI_DR u; u.REG = 0; u.BIT.DR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.DR.BIT.DR */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, DR);  /* ofset  SPI.DR */
    { union SPI_CRCPR u; u.REG = 0; u.BIT.CRCPOLY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.CRCPR.BIT.CRCPOLY */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, CRCPR);  /* ofset  SPI.CRCPR */
    { union SPI_RXCRCR u; u.REG = 0; u.BIT.RXCRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.RXCRCR.BIT.RXCRC */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, RXCRCR);  /* ofset  SPI.RXCRCR */
    { union SPI_TXCRCR u; u.REG = 0; u.BIT.TXCRC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.TXCRCR.BIT.TXCRC */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, TXCRCR);  /* ofset  SPI.TXCRCR */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.CHLEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.CHLEN */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.DATLEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.DATLEN */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.CKPOL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.CKPOL */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.I2SSTD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.I2SSTD */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.PCMSYNC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.PCMSYNC */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.I2SCFG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.I2SCFG */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.I2SE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.I2SE */
    { union SPI_I2SCFGR u; u.REG = 0; u.BIT.I2SMOD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SCFGR.BIT.I2SMOD */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, I2SCFGR);  /* ofset  SPI.I2SCFGR */
    { union SPI_I2SPR u; u.REG = 0; u.BIT.I2SDIV = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SPR.BIT.I2SDIV */
    { union SPI_I2SPR u; u.REG = 0; u.BIT.ODD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SPR.BIT.ODD */
    { union SPI_I2SPR u; u.REG = 0; u.BIT.MCKOE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SPI.I2SPR.BIT.MCKOE */
    d[i++] = (uint32_t)offsetof(struct SPI_REGISTERLARI, I2SPR);  /* ofset  SPI.I2SPR */
    d[i++] = (uint32_t)sizeof(struct SPI_REGISTERLARI);  /* boyut  SPI */
    d[i++] = (uint32_t)(uintptr_t)I2S2ext;  /* adres  I2S2ext */
    d[i++] = (uint32_t)(uintptr_t)SPI2;  /* adres  SPI2 */
    d[i++] = (uint32_t)(uintptr_t)SPI3;  /* adres  SPI3 */
    d[i++] = (uint32_t)(uintptr_t)I2S3ext;  /* adres  I2S3ext */
    d[i++] = (uint32_t)(uintptr_t)SPI1;  /* adres  SPI1 */
    d[i++] = (uint32_t)(uintptr_t)SPI4;  /* adres  SPI4 */
    d[i++] = (uint32_t)(uintptr_t)SPI5;  /* adres  SPI5 */
    d[i++] = (uint32_t)(uintptr_t)SPI6;  /* adres  SPI6 */
    { union SYSCFG_MEMRMP u; u.REG = 0; u.BIT.MEM_MODE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.MEMRMP.BIT.MEM_MODE */
    { union SYSCFG_MEMRMP u; u.REG = 0; u.BIT.UFB_MODE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.MEMRMP.BIT.UFB_MODE */
    { union SYSCFG_MEMRMP u; u.REG = 0; u.BIT.SWP_FMC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.MEMRMP.BIT.SWP_FMC */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, MEMRMP);  /* ofset  SYSCFG.MEMRMP */
    { union SYSCFG_PMC u; u.REG = 0; u.BIT.ADC1DC2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.PMC.BIT.ADC1DC2 */
    { union SYSCFG_PMC u; u.REG = 0; u.BIT.ADC2DC2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.PMC.BIT.ADC2DC2 */
    { union SYSCFG_PMC u; u.REG = 0; u.BIT.ADC3DC2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.PMC.BIT.ADC3DC2 */
    { union SYSCFG_PMC u; u.REG = 0; u.BIT.MII_RMII_SEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.PMC.BIT.MII_RMII_SEL */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, PMC);  /* ofset  SYSCFG.PMC */
    { union SYSCFG_EXTICR1 u; u.REG = 0; u.BIT.EXTI0 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR1.BIT.EXTI0 */
    { union SYSCFG_EXTICR1 u; u.REG = 0; u.BIT.EXTI1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR1.BIT.EXTI1 */
    { union SYSCFG_EXTICR1 u; u.REG = 0; u.BIT.EXTI2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR1.BIT.EXTI2 */
    { union SYSCFG_EXTICR1 u; u.REG = 0; u.BIT.EXTI3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR1.BIT.EXTI3 */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, EXTICR1);  /* ofset  SYSCFG.EXTICR1 */
    { union SYSCFG_EXTICR2 u; u.REG = 0; u.BIT.EXTI4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR2.BIT.EXTI4 */
    { union SYSCFG_EXTICR2 u; u.REG = 0; u.BIT.EXTI5 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR2.BIT.EXTI5 */
    { union SYSCFG_EXTICR2 u; u.REG = 0; u.BIT.EXTI6 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR2.BIT.EXTI6 */
    { union SYSCFG_EXTICR2 u; u.REG = 0; u.BIT.EXTI7 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR2.BIT.EXTI7 */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, EXTICR2);  /* ofset  SYSCFG.EXTICR2 */
    { union SYSCFG_EXTICR3 u; u.REG = 0; u.BIT.EXTI8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR3.BIT.EXTI8 */
    { union SYSCFG_EXTICR3 u; u.REG = 0; u.BIT.EXTI9 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR3.BIT.EXTI9 */
    { union SYSCFG_EXTICR3 u; u.REG = 0; u.BIT.EXTI10 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR3.BIT.EXTI10 */
    { union SYSCFG_EXTICR3 u; u.REG = 0; u.BIT.EXTI11 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR3.BIT.EXTI11 */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, EXTICR3);  /* ofset  SYSCFG.EXTICR3 */
    { union SYSCFG_EXTICR4 u; u.REG = 0; u.BIT.EXTI12 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR4.BIT.EXTI12 */
    { union SYSCFG_EXTICR4 u; u.REG = 0; u.BIT.EXTI13 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR4.BIT.EXTI13 */
    { union SYSCFG_EXTICR4 u; u.REG = 0; u.BIT.EXTI14 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR4.BIT.EXTI14 */
    { union SYSCFG_EXTICR4 u; u.REG = 0; u.BIT.EXTI15 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.EXTICR4.BIT.EXTI15 */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, EXTICR4);  /* ofset  SYSCFG.EXTICR4 */
    { union SYSCFG_CMPCR u; u.REG = 0; u.BIT.CMP_PD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.CMPCR.BIT.CMP_PD */
    { union SYSCFG_CMPCR u; u.REG = 0; u.BIT.READY = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SYSCFG.CMPCR.BIT.READY */
    d[i++] = (uint32_t)offsetof(struct SYSCFG_REGISTERLARI, CMPCR);  /* ofset  SYSCFG.CMPCR */
    d[i++] = (uint32_t)sizeof(struct SYSCFG_REGISTERLARI);  /* boyut  SYSCFG */
    d[i++] = (uint32_t)(uintptr_t)SYSCFG;  /* adres  SYSCFG */
    { union TIM_CR1 u; u.REG = 0; u.BIT.CEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.CEN */
    { union TIM_CR1 u; u.REG = 0; u.BIT.UDIS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.UDIS */
    { union TIM_CR1 u; u.REG = 0; u.BIT.URS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.URS */
    { union TIM_CR1 u; u.REG = 0; u.BIT.OPM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.OPM */
    { union TIM_CR1 u; u.REG = 0; u.BIT.DIR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.DIR */
    { union TIM_CR1 u; u.REG = 0; u.BIT.CMS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.CMS */
    { union TIM_CR1 u; u.REG = 0; u.BIT.ARPE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.ARPE */
    { union TIM_CR1 u; u.REG = 0; u.BIT.CKD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR1.BIT.CKD */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CR1);  /* ofset  TIM.CR1 */
    { union TIM_CR2 u; u.REG = 0; u.BIT.CCPC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.CCPC */
    { union TIM_CR2 u; u.REG = 0; u.BIT.CCUS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.CCUS */
    { union TIM_CR2 u; u.REG = 0; u.BIT.CCDS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.CCDS */
    { union TIM_CR2 u; u.REG = 0; u.BIT.MMS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.MMS */
    { union TIM_CR2 u; u.REG = 0; u.BIT.TI1S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.TI1S */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS1 */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS1N = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS1N */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS2 */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS2N = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS2N */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS3 */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS3N = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS3N */
    { union TIM_CR2 u; u.REG = 0; u.BIT.OIS4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CR2.BIT.OIS4 */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CR2);  /* ofset  TIM.CR2 */
    { union TIM_SMCR u; u.REG = 0; u.BIT.SMS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.SMS */
    { union TIM_SMCR u; u.REG = 0; u.BIT.TS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.TS */
    { union TIM_SMCR u; u.REG = 0; u.BIT.MSM = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.MSM */
    { union TIM_SMCR u; u.REG = 0; u.BIT.ETF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.ETF */
    { union TIM_SMCR u; u.REG = 0; u.BIT.ETPS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.ETPS */
    { union TIM_SMCR u; u.REG = 0; u.BIT.ECE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.ECE */
    { union TIM_SMCR u; u.REG = 0; u.BIT.ETP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SMCR.BIT.ETP */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, SMCR);  /* ofset  TIM.SMCR */
    { union TIM_DIER u; u.REG = 0; u.BIT.UIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.UIE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC1IE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC1IE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC2IE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC2IE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC3IE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC3IE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC4IE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC4IE */
    { union TIM_DIER u; u.REG = 0; u.BIT.COMIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.COMIE */
    { union TIM_DIER u; u.REG = 0; u.BIT.TIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.TIE */
    { union TIM_DIER u; u.REG = 0; u.BIT.BIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.BIE */
    { union TIM_DIER u; u.REG = 0; u.BIT.UDE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.UDE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC1DE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC1DE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC2DE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC2DE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC3DE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC3DE */
    { union TIM_DIER u; u.REG = 0; u.BIT.CC4DE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.CC4DE */
    { union TIM_DIER u; u.REG = 0; u.BIT.COMDE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.COMDE */
    { union TIM_DIER u; u.REG = 0; u.BIT.TDE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DIER.BIT.TDE */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, DIER);  /* ofset  TIM.DIER */
    { union TIM_SR u; u.REG = 0; u.BIT.UIF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.UIF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC1IF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC1IF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC2IF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC2IF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC3IF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC3IF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC4IF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC4IF */
    { union TIM_SR u; u.REG = 0; u.BIT.COMIF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.COMIF */
    { union TIM_SR u; u.REG = 0; u.BIT.TIF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.TIF */
    { union TIM_SR u; u.REG = 0; u.BIT.BIF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.BIF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC1OF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC1OF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC2OF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC2OF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC3OF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC3OF */
    { union TIM_SR u; u.REG = 0; u.BIT.CC4OF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.SR.BIT.CC4OF */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, SR);  /* ofset  TIM.SR */
    { union TIM_EGR u; u.REG = 0; u.BIT.UG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.UG */
    { union TIM_EGR u; u.REG = 0; u.BIT.CC1G = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.CC1G */
    { union TIM_EGR u; u.REG = 0; u.BIT.CC2G = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.CC2G */
    { union TIM_EGR u; u.REG = 0; u.BIT.CC3G = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.CC3G */
    { union TIM_EGR u; u.REG = 0; u.BIT.CC4G = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.CC4G */
    { union TIM_EGR u; u.REG = 0; u.BIT.COMG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.COMG */
    { union TIM_EGR u; u.REG = 0; u.BIT.TG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.TG */
    { union TIM_EGR u; u.REG = 0; u.BIT.BG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.EGR.BIT.BG */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, EGR);  /* ofset  TIM.EGR */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.CC1S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.CC1S */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC1FE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC1FE */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC1PE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC1PE */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC1M = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC1M */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC1CE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC1CE */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.CC2S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.CC2S */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC2FE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC2FE */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC2PE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC2PE */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC2M = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC2M */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT.OC2CE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT.OC2CE */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT_GIRIS.CC1S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT_GIRIS.CC1S */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT_GIRIS.IC1PSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT_GIRIS.IC1PSC */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT_GIRIS.IC1F = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT_GIRIS.IC1F */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT_GIRIS.CC2S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT_GIRIS.CC2S */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT_GIRIS.IC2PSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT_GIRIS.IC2PSC */
    { union TIM_CCMR1 u; u.REG = 0; u.BIT_GIRIS.IC2F = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR1.BIT_GIRIS.IC2F */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCMR1);  /* ofset  TIM.CCMR1 */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.CC3S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.CC3S */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC3FE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC3FE */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC3PE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC3PE */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC3M = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC3M */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC3CE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC3CE */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.CC4S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.CC4S */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC4FE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC4FE */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC4PE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC4PE */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC4M = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC4M */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT.OC4CE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT.OC4CE */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT_GIRIS.CC3S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT_GIRIS.CC3S */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT_GIRIS.IC3PSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT_GIRIS.IC3PSC */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT_GIRIS.IC3F = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT_GIRIS.IC3F */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT_GIRIS.CC4S = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT_GIRIS.CC4S */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT_GIRIS.IC4PSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT_GIRIS.IC4PSC */
    { union TIM_CCMR2 u; u.REG = 0; u.BIT_GIRIS.IC4F = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCMR2.BIT_GIRIS.IC4F */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCMR2);  /* ofset  TIM.CCMR2 */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC1E = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC1E */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC1P = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC1P */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC1NE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC1NE */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC1NP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC1NP */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC2E = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC2E */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC2P = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC2P */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC2NE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC2NE */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC2NP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC2NP */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC3E = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC3E */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC3P = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC3P */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC3NE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC3NE */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC3NP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC3NP */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC4E = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC4E */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC4P = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC4P */
    { union TIM_CCER u; u.REG = 0; u.BIT.CC4NP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCER.BIT.CC4NP */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCER);  /* ofset  TIM.CCER */
    { union TIM_CNT u; u.REG = 0; u.BIT.CNT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CNT.BIT.CNT */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CNT);  /* ofset  TIM.CNT */
    { union TIM_PSC u; u.REG = 0; u.BIT.PSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.PSC.BIT.PSC */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, PSC);  /* ofset  TIM.PSC */
    { union TIM_ARR u; u.REG = 0; u.BIT.ARR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.ARR.BIT.ARR */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, ARR);  /* ofset  TIM.ARR */
    { union TIM_RCR u; u.REG = 0; u.BIT.REP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.RCR.BIT.REP */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, RCR);  /* ofset  TIM.RCR */
    { union TIM_CCR1 u; u.REG = 0; u.BIT.CCR1 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCR1.BIT.CCR1 */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCR1);  /* ofset  TIM.CCR1 */
    { union TIM_CCR2 u; u.REG = 0; u.BIT.CCR2 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCR2.BIT.CCR2 */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCR2);  /* ofset  TIM.CCR2 */
    { union TIM_CCR3 u; u.REG = 0; u.BIT.CCR3 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCR3.BIT.CCR3 */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCR3);  /* ofset  TIM.CCR3 */
    { union TIM_CCR4 u; u.REG = 0; u.BIT.CCR4 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.CCR4.BIT.CCR4 */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, CCR4);  /* ofset  TIM.CCR4 */
    { union TIM_BDTR u; u.REG = 0; u.BIT.DTG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.DTG */
    { union TIM_BDTR u; u.REG = 0; u.BIT.LOCK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.LOCK */
    { union TIM_BDTR u; u.REG = 0; u.BIT.OSSI = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.OSSI */
    { union TIM_BDTR u; u.REG = 0; u.BIT.OSSR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.OSSR */
    { union TIM_BDTR u; u.REG = 0; u.BIT.BKE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.BKE */
    { union TIM_BDTR u; u.REG = 0; u.BIT.BKP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.BKP */
    { union TIM_BDTR u; u.REG = 0; u.BIT.AOE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.AOE */
    { union TIM_BDTR u; u.REG = 0; u.BIT.MOE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.BDTR.BIT.MOE */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, BDTR);  /* ofset  TIM.BDTR */
    { union TIM_DCR u; u.REG = 0; u.BIT.DBA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DCR.BIT.DBA */
    { union TIM_DCR u; u.REG = 0; u.BIT.DBL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DCR.BIT.DBL */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, DCR);  /* ofset  TIM.DCR */
    { union TIM_DMAR u; u.REG = 0; u.BIT.DMAB = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.DMAR.BIT.DMAB */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, DMAR);  /* ofset  TIM.DMAR */
    { union TIM_OR u; u.REG = 0; u.BIT.TI1_RMP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.OR.BIT.TI1_RMP */
    { union TIM_OR u; u.REG = 0; u.BIT.TI4_RMP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.OR.BIT.TI4_RMP */
    { union TIM_OR u; u.REG = 0; u.BIT.ITR1_RMP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  TIM.OR.BIT.ITR1_RMP */
    d[i++] = (uint32_t)offsetof(struct TIM_REGISTERLARI, OR);  /* ofset  TIM.OR */
    d[i++] = (uint32_t)sizeof(struct TIM_REGISTERLARI);  /* boyut  TIM */
    d[i++] = (uint32_t)(uintptr_t)TIM2;  /* adres  TIM2 */
    d[i++] = (uint32_t)(uintptr_t)TIM3;  /* adres  TIM3 */
    d[i++] = (uint32_t)(uintptr_t)TIM4;  /* adres  TIM4 */
    d[i++] = (uint32_t)(uintptr_t)TIM5;  /* adres  TIM5 */
    d[i++] = (uint32_t)(uintptr_t)TIM6;  /* adres  TIM6 */
    d[i++] = (uint32_t)(uintptr_t)TIM7;  /* adres  TIM7 */
    d[i++] = (uint32_t)(uintptr_t)TIM12;  /* adres  TIM12 */
    d[i++] = (uint32_t)(uintptr_t)TIM13;  /* adres  TIM13 */
    d[i++] = (uint32_t)(uintptr_t)TIM14;  /* adres  TIM14 */
    d[i++] = (uint32_t)(uintptr_t)TIM1;  /* adres  TIM1 */
    d[i++] = (uint32_t)(uintptr_t)TIM8;  /* adres  TIM8 */
    d[i++] = (uint32_t)(uintptr_t)TIM9;  /* adres  TIM9 */
    d[i++] = (uint32_t)(uintptr_t)TIM10;  /* adres  TIM10 */
    d[i++] = (uint32_t)(uintptr_t)TIM11;  /* adres  TIM11 */
    { union USART_SR u; u.REG = 0; u.BIT.PE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.PE */
    { union USART_SR u; u.REG = 0; u.BIT.FE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.FE */
    { union USART_SR u; u.REG = 0; u.BIT.NE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.NE */
    { union USART_SR u; u.REG = 0; u.BIT.ORE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.ORE */
    { union USART_SR u; u.REG = 0; u.BIT.IDLE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.IDLE */
    { union USART_SR u; u.REG = 0; u.BIT.RXNE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.RXNE */
    { union USART_SR u; u.REG = 0; u.BIT.TC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.TC */
    { union USART_SR u; u.REG = 0; u.BIT.TXE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.TXE */
    { union USART_SR u; u.REG = 0; u.BIT.LBD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.LBD */
    { union USART_SR u; u.REG = 0; u.BIT.CTS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.SR.BIT.CTS */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, SR);  /* ofset  USART.SR */
    { union USART_DR u; u.REG = 0; u.BIT.DR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.DR.BIT.DR */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, DR);  /* ofset  USART.DR */
    { union USART_BRR u; u.REG = 0; u.BIT.DIV_Fraction = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.BRR.BIT.DIV_Fraction */
    { union USART_BRR u; u.REG = 0; u.BIT.DIV_Mantissa = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.BRR.BIT.DIV_Mantissa */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, BRR);  /* ofset  USART.BRR */
    { union USART_CR1 u; u.REG = 0; u.BIT.SBK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.SBK */
    { union USART_CR1 u; u.REG = 0; u.BIT.RWU = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.RWU */
    { union USART_CR1 u; u.REG = 0; u.BIT.RE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.RE */
    { union USART_CR1 u; u.REG = 0; u.BIT.TE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.TE */
    { union USART_CR1 u; u.REG = 0; u.BIT.IDLEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.IDLEIE */
    { union USART_CR1 u; u.REG = 0; u.BIT.RXNEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.RXNEIE */
    { union USART_CR1 u; u.REG = 0; u.BIT.TCIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.TCIE */
    { union USART_CR1 u; u.REG = 0; u.BIT.TXEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.TXEIE */
    { union USART_CR1 u; u.REG = 0; u.BIT.PEIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.PEIE */
    { union USART_CR1 u; u.REG = 0; u.BIT.PS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.PS */
    { union USART_CR1 u; u.REG = 0; u.BIT.PCE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.PCE */
    { union USART_CR1 u; u.REG = 0; u.BIT.WAKE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.WAKE */
    { union USART_CR1 u; u.REG = 0; u.BIT.M = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.M */
    { union USART_CR1 u; u.REG = 0; u.BIT.UE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.UE */
    { union USART_CR1 u; u.REG = 0; u.BIT.OVER8 = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR1.BIT.OVER8 */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, CR1);  /* ofset  USART.CR1 */
    { union USART_CR2 u; u.REG = 0; u.BIT.ADD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.ADD */
    { union USART_CR2 u; u.REG = 0; u.BIT.LBDL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.LBDL */
    { union USART_CR2 u; u.REG = 0; u.BIT.LBDIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.LBDIE */
    { union USART_CR2 u; u.REG = 0; u.BIT.LBCL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.LBCL */
    { union USART_CR2 u; u.REG = 0; u.BIT.CPHA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.CPHA */
    { union USART_CR2 u; u.REG = 0; u.BIT.CPOL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.CPOL */
    { union USART_CR2 u; u.REG = 0; u.BIT.CLKEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.CLKEN */
    { union USART_CR2 u; u.REG = 0; u.BIT.STOP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.STOP */
    { union USART_CR2 u; u.REG = 0; u.BIT.LINEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR2.BIT.LINEN */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, CR2);  /* ofset  USART.CR2 */
    { union USART_CR3 u; u.REG = 0; u.BIT.EIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.EIE */
    { union USART_CR3 u; u.REG = 0; u.BIT.IREN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.IREN */
    { union USART_CR3 u; u.REG = 0; u.BIT.IRLP = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.IRLP */
    { union USART_CR3 u; u.REG = 0; u.BIT.HDSEL = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.HDSEL */
    { union USART_CR3 u; u.REG = 0; u.BIT.NACK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.NACK */
    { union USART_CR3 u; u.REG = 0; u.BIT.SCEN = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.SCEN */
    { union USART_CR3 u; u.REG = 0; u.BIT.DMAR = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.DMAR */
    { union USART_CR3 u; u.REG = 0; u.BIT.DMAT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.DMAT */
    { union USART_CR3 u; u.REG = 0; u.BIT.RTSE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.RTSE */
    { union USART_CR3 u; u.REG = 0; u.BIT.CTSE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.CTSE */
    { union USART_CR3 u; u.REG = 0; u.BIT.CTSIE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.CTSIE */
    { union USART_CR3 u; u.REG = 0; u.BIT.ONEBIT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.CR3.BIT.ONEBIT */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, CR3);  /* ofset  USART.CR3 */
    { union USART_GTPR u; u.REG = 0; u.BIT.PSC = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.GTPR.BIT.PSC */
    { union USART_GTPR u; u.REG = 0; u.BIT.GT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  USART.GTPR.BIT.GT */
    d[i++] = (uint32_t)offsetof(struct USART_REGISTERLARI, GTPR);  /* ofset  USART.GTPR */
    d[i++] = (uint32_t)sizeof(struct USART_REGISTERLARI);  /* boyut  USART */
    d[i++] = (uint32_t)(uintptr_t)USART2;  /* adres  USART2 */
    d[i++] = (uint32_t)(uintptr_t)USART3;  /* adres  USART3 */
    d[i++] = (uint32_t)(uintptr_t)UART4;  /* adres  UART4 */
    d[i++] = (uint32_t)(uintptr_t)UART5;  /* adres  UART5 */
    d[i++] = (uint32_t)(uintptr_t)UART7;  /* adres  UART7 */
    d[i++] = (uint32_t)(uintptr_t)UART8;  /* adres  UART8 */
    d[i++] = (uint32_t)(uintptr_t)USART1;  /* adres  USART1 */
    d[i++] = (uint32_t)(uintptr_t)USART6;  /* adres  USART6 */
    { union WWDG_CR u; u.REG = 0; u.BIT.T = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  WWDG.CR.BIT.T */
    { union WWDG_CR u; u.REG = 0; u.BIT.WDGA = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  WWDG.CR.BIT.WDGA */
    d[i++] = (uint32_t)offsetof(struct WWDG_REGISTERLARI, CR);  /* ofset  WWDG.CR */
    { union WWDG_CFR u; u.REG = 0; u.BIT.W = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  WWDG.CFR.BIT.W */
    { union WWDG_CFR u; u.REG = 0; u.BIT.WDGTB = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  WWDG.CFR.BIT.WDGTB */
    { union WWDG_CFR u; u.REG = 0; u.BIT.EWI = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  WWDG.CFR.BIT.EWI */
    d[i++] = (uint32_t)offsetof(struct WWDG_REGISTERLARI, CFR);  /* ofset  WWDG.CFR */
    { union WWDG_SR u; u.REG = 0; u.BIT.EWIF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  WWDG.SR.BIT.EWIF */
    d[i++] = (uint32_t)offsetof(struct WWDG_REGISTERLARI, SR);  /* ofset  WWDG.SR */
    d[i++] = (uint32_t)sizeof(struct WWDG_REGISTERLARI);  /* boyut  WWDG */
    d[i++] = (uint32_t)(uintptr_t)WWDG;  /* adres  WWDG */
    { union SysTick_CTRL u; u.REG = 0; u.BIT.COUNTFLAG = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CTRL.BIT.COUNTFLAG */
    { union SysTick_CTRL u; u.REG = 0; u.BIT.CLKSOURCE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CTRL.BIT.CLKSOURCE */
    { union SysTick_CTRL u; u.REG = 0; u.BIT.TICKINT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CTRL.BIT.TICKINT */
    { union SysTick_CTRL u; u.REG = 0; u.BIT.ENABLE = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CTRL.BIT.ENABLE */
    d[i++] = (uint32_t)offsetof(struct SysTick_REGISTERLARI, CTRL);  /* ofset  SysTick.CTRL */
    { union SysTick_LOAD u; u.REG = 0; u.BIT.RELOAD = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.LOAD.BIT.RELOAD */
    d[i++] = (uint32_t)offsetof(struct SysTick_REGISTERLARI, LOAD);  /* ofset  SysTick.LOAD */
    { union SysTick_VAL u; u.REG = 0; u.BIT.CURRENT = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.VAL.BIT.CURRENT */
    d[i++] = (uint32_t)offsetof(struct SysTick_REGISTERLARI, VAL);  /* ofset  SysTick.VAL */
    { union SysTick_CALIB u; u.REG = 0; u.BIT.NOREF = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CALIB.BIT.NOREF */
    { union SysTick_CALIB u; u.REG = 0; u.BIT.SKEW = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CALIB.BIT.SKEW */
    { union SysTick_CALIB u; u.REG = 0; u.BIT.TENMS = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  SysTick.CALIB.BIT.TENMS */
    d[i++] = (uint32_t)offsetof(struct SysTick_REGISTERLARI, CALIB);  /* ofset  SysTick.CALIB */
    d[i++] = (uint32_t)sizeof(struct SysTick_REGISTERLARI);  /* boyut  SysTick */
    d[i++] = (uint32_t)(uintptr_t)SysTick;  /* adres  SysTick */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.WWDG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.WWDG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.WWDG_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.PVD_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.PVD_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.PVD_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TAMP_STAMP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TAMP_STAMP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.RTC_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.RTC_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.FLASH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.FLASH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.FLASH_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.RCC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.RCC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.RCC_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.EXTI0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.EXTI0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.EXTI0_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.EXTI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.EXTI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.EXTI1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.EXTI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.EXTI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.EXTI2_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.EXTI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.EXTI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.EXTI3_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.EXTI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.EXTI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.EXTI4_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.DMA1_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.DMA1_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.ADC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.ADC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.ADC_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.CAN1_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.CAN1_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.CAN1_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.CAN1_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.CAN1_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.CAN1_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.CAN1_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.CAN1_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.EXTI9_5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.EXTI9_5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM1_BRK_TIM9_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM1_BRK_TIM9_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM1_UP_TIM10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM1_UP_TIM10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM1_TRG_COM_TIM11_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM1_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM1_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM2_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM3_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.TIM4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.TIM4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.TIM4_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER0 u; u.REG = 0; u.BIT.I2C1_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER0.BIT.I2C1_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ISER registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER0);  /* ofset  NVIC.ISER0 */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.I2C1_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.I2C1_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.I2C2_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.I2C2_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.I2C2_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.I2C2_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.SPI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.SPI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.SPI1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.SPI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.SPI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.SPI2_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.USART1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.USART1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.USART1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.USART2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.USART2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.USART2_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.USART3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.USART3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.USART3_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.EXTI15_10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.EXTI15_10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.RTC_Alarm_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.RTC_Alarm_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.OTG_FS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.OTG_FS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM8_BRK_TIM12_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM8_BRK_TIM12_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM8_UP_TIM13_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM8_UP_TIM13_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM8_TRG_COM_TIM14_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM8_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM8_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.DMA1_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.DMA1_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.FMC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.FMC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.FMC_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.SDIO_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.SDIO_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.SDIO_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM5_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.SPI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.SPI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.SPI3_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.UART4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.UART4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.UART4_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.UART5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.UART5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.UART5_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM6_DAC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM6_DAC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.TIM7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.TIM7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.TIM7_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.DMA2_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.DMA2_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.DMA2_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.DMA2_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.DMA2_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.DMA2_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.DMA2_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.DMA2_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.DMA2_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.DMA2_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.ETH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.ETH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.ETH_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.ETH_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.ETH_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER1 u; u.REG = 0; u.BIT.CAN2_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER1.BIT.CAN2_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ISER registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER1);  /* ofset  NVIC.ISER1 */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.CAN2_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.CAN2_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.CAN2_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.CAN2_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.CAN2_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.CAN2_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.OTG_FS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.OTG_FS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.DMA2_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.DMA2_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.DMA2_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.DMA2_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.DMA2_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.DMA2_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.USART6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.USART6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.USART6_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.I2C3_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.I2C3_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.I2C3_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.I2C3_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.OTG_HS_EP1_OUT_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.OTG_HS_EP1_OUT_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.OTG_HS_EP1_IN_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.OTG_HS_EP1_IN_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.OTG_HS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.OTG_HS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.OTG_HS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.OTG_HS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.DCMI_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.DCMI_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.DCMI_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.HASH_RNG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.HASH_RNG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.FPU_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.FPU_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.FPU_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.UART7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.UART7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.UART7_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.UART8_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.UART8_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.UART8_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.SPI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.SPI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.SPI4_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.SPI5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.SPI5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.SPI5_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.SPI6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.SPI6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.SPI6_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.SAI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.SAI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.SAI1_IRQn kesmesinin ISER registeri */
    { union NVIC_ISER2 u; u.REG = 0; u.BIT.DMA2D_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISER2.BIT.DMA2D_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.DMA2D_IRQn kesmesinin ISER registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISER2);  /* ofset  NVIC.ISER2 */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.WWDG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.WWDG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.WWDG_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.PVD_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.PVD_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.PVD_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TAMP_STAMP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TAMP_STAMP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.RTC_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.RTC_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.FLASH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.FLASH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.FLASH_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.RCC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.RCC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.RCC_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.EXTI0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.EXTI0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.EXTI0_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.EXTI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.EXTI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.EXTI1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.EXTI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.EXTI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.EXTI2_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.EXTI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.EXTI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.EXTI3_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.EXTI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.EXTI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.EXTI4_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.DMA1_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.DMA1_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.ADC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.ADC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.ADC_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.CAN1_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.CAN1_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.CAN1_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.CAN1_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.CAN1_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.CAN1_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.CAN1_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.CAN1_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.EXTI9_5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.EXTI9_5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM1_BRK_TIM9_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM1_BRK_TIM9_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM1_UP_TIM10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM1_UP_TIM10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM1_TRG_COM_TIM11_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM1_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM1_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM2_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM3_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.TIM4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.TIM4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.TIM4_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER0 u; u.REG = 0; u.BIT.I2C1_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER0.BIT.I2C1_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ICER registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER0);  /* ofset  NVIC.ICER0 */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.I2C1_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.I2C1_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.I2C2_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.I2C2_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.I2C2_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.I2C2_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.SPI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.SPI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.SPI1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.SPI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.SPI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.SPI2_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.USART1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.USART1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.USART1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.USART2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.USART2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.USART2_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.USART3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.USART3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.USART3_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.EXTI15_10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.EXTI15_10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.RTC_Alarm_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.RTC_Alarm_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.OTG_FS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.OTG_FS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM8_BRK_TIM12_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM8_BRK_TIM12_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM8_UP_TIM13_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM8_UP_TIM13_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM8_TRG_COM_TIM14_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM8_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM8_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.DMA1_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.DMA1_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.FMC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.FMC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.FMC_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.SDIO_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.SDIO_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.SDIO_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM5_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.SPI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.SPI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.SPI3_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.UART4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.UART4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.UART4_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.UART5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.UART5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.UART5_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM6_DAC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM6_DAC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.TIM7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.TIM7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.TIM7_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.DMA2_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.DMA2_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.DMA2_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.DMA2_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.DMA2_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.DMA2_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.DMA2_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.DMA2_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.DMA2_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.DMA2_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.ETH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.ETH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.ETH_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.ETH_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.ETH_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER1 u; u.REG = 0; u.BIT.CAN2_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER1.BIT.CAN2_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ICER registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER1);  /* ofset  NVIC.ICER1 */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.CAN2_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.CAN2_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.CAN2_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.CAN2_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.CAN2_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.CAN2_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.OTG_FS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.OTG_FS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.DMA2_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.DMA2_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.DMA2_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.DMA2_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.DMA2_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.DMA2_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.USART6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.USART6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.USART6_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.I2C3_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.I2C3_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.I2C3_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.I2C3_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.OTG_HS_EP1_OUT_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.OTG_HS_EP1_OUT_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.OTG_HS_EP1_IN_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.OTG_HS_EP1_IN_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.OTG_HS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.OTG_HS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.OTG_HS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.OTG_HS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.DCMI_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.DCMI_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.DCMI_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.HASH_RNG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.HASH_RNG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.FPU_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.FPU_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.FPU_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.UART7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.UART7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.UART7_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.UART8_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.UART8_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.UART8_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.SPI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.SPI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.SPI4_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.SPI5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.SPI5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.SPI5_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.SPI6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.SPI6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.SPI6_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.SAI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.SAI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.SAI1_IRQn kesmesinin ICER registeri */
    { union NVIC_ICER2 u; u.REG = 0; u.BIT.DMA2D_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICER2.BIT.DMA2D_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.DMA2D_IRQn kesmesinin ICER registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICER2);  /* ofset  NVIC.ICER2 */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.WWDG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.WWDG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.WWDG_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.PVD_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.PVD_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.PVD_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TAMP_STAMP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TAMP_STAMP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.RTC_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.RTC_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.FLASH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.FLASH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.FLASH_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.RCC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.RCC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.RCC_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.EXTI0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.EXTI0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.EXTI0_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.EXTI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.EXTI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.EXTI1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.EXTI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.EXTI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.EXTI2_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.EXTI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.EXTI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.EXTI3_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.EXTI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.EXTI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.EXTI4_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.DMA1_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.DMA1_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.ADC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.ADC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.ADC_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.CAN1_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.CAN1_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.CAN1_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.CAN1_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.CAN1_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.CAN1_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.CAN1_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.CAN1_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.EXTI9_5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.EXTI9_5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM1_BRK_TIM9_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM1_BRK_TIM9_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM1_UP_TIM10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM1_UP_TIM10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM1_TRG_COM_TIM11_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM1_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM1_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM2_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM3_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.TIM4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.TIM4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.TIM4_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR0 u; u.REG = 0; u.BIT.I2C1_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR0.BIT.I2C1_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ISPR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR0);  /* ofset  NVIC.ISPR0 */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.I2C1_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.I2C1_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.I2C2_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.I2C2_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.I2C2_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.I2C2_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.SPI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.SPI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.SPI1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.SPI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.SPI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.SPI2_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.USART1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.USART1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.USART1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.USART2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.USART2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.USART2_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.USART3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.USART3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.USART3_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.EXTI15_10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.EXTI15_10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.RTC_Alarm_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.RTC_Alarm_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.OTG_FS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.OTG_FS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM8_BRK_TIM12_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM8_BRK_TIM12_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM8_UP_TIM13_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM8_UP_TIM13_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM8_TRG_COM_TIM14_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM8_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM8_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.DMA1_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.DMA1_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.FMC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.FMC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.FMC_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.SDIO_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.SDIO_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.SDIO_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM5_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.SPI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.SPI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.SPI3_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.UART4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.UART4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.UART4_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.UART5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.UART5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.UART5_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM6_DAC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM6_DAC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.TIM7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.TIM7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.TIM7_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.DMA2_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.DMA2_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.DMA2_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.DMA2_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.DMA2_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.DMA2_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.DMA2_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.DMA2_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.DMA2_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.DMA2_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.ETH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.ETH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.ETH_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.ETH_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.ETH_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR1 u; u.REG = 0; u.BIT.CAN2_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR1.BIT.CAN2_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ISPR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR1);  /* ofset  NVIC.ISPR1 */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.CAN2_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.CAN2_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.CAN2_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.CAN2_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.CAN2_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.CAN2_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.OTG_FS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.OTG_FS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.DMA2_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.DMA2_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.DMA2_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.DMA2_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.DMA2_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.DMA2_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.USART6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.USART6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.USART6_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.I2C3_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.I2C3_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.I2C3_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.I2C3_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.OTG_HS_EP1_OUT_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.OTG_HS_EP1_OUT_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.OTG_HS_EP1_IN_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.OTG_HS_EP1_IN_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.OTG_HS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.OTG_HS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.OTG_HS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.OTG_HS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.DCMI_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.DCMI_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.DCMI_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.HASH_RNG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.HASH_RNG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.FPU_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.FPU_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.FPU_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.UART7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.UART7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.UART7_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.UART8_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.UART8_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.UART8_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.SPI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.SPI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.SPI4_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.SPI5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.SPI5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.SPI5_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.SPI6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.SPI6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.SPI6_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.SAI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.SAI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.SAI1_IRQn kesmesinin ISPR registeri */
    { union NVIC_ISPR2 u; u.REG = 0; u.BIT.DMA2D_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ISPR2.BIT.DMA2D_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.DMA2D_IRQn kesmesinin ISPR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ISPR2);  /* ofset  NVIC.ISPR2 */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.WWDG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.WWDG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.WWDG_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.PVD_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.PVD_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.PVD_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TAMP_STAMP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TAMP_STAMP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.RTC_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.RTC_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.FLASH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.FLASH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.FLASH_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.RCC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.RCC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.RCC_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.EXTI0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.EXTI0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.EXTI0_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.EXTI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.EXTI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.EXTI1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.EXTI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.EXTI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.EXTI2_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.EXTI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.EXTI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.EXTI3_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.EXTI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.EXTI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.EXTI4_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.DMA1_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.DMA1_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.ADC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.ADC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.ADC_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.CAN1_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.CAN1_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.CAN1_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.CAN1_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.CAN1_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.CAN1_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.CAN1_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.CAN1_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.EXTI9_5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.EXTI9_5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM1_BRK_TIM9_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM1_BRK_TIM9_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM1_UP_TIM10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM1_UP_TIM10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM1_TRG_COM_TIM11_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM1_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM1_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM2_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM3_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.TIM4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.TIM4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.TIM4_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR0 u; u.REG = 0; u.BIT.I2C1_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR0.BIT.I2C1_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ICPR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR0);  /* ofset  NVIC.ICPR0 */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.I2C1_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.I2C1_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.I2C2_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.I2C2_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.I2C2_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.I2C2_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.SPI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.SPI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.SPI1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.SPI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.SPI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.SPI2_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.USART1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.USART1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.USART1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.USART2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.USART2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.USART2_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.USART3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.USART3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.USART3_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.EXTI15_10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.EXTI15_10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.RTC_Alarm_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.RTC_Alarm_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.OTG_FS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.OTG_FS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM8_BRK_TIM12_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM8_BRK_TIM12_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM8_UP_TIM13_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM8_UP_TIM13_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM8_TRG_COM_TIM14_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM8_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM8_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.DMA1_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.DMA1_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.FMC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.FMC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.FMC_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.SDIO_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.SDIO_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.SDIO_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM5_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.SPI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.SPI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.SPI3_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.UART4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.UART4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.UART4_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.UART5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.UART5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.UART5_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM6_DAC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM6_DAC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.TIM7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.TIM7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.TIM7_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.DMA2_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.DMA2_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.DMA2_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.DMA2_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.DMA2_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.DMA2_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.DMA2_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.DMA2_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.DMA2_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.DMA2_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.ETH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.ETH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.ETH_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.ETH_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.ETH_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR1 u; u.REG = 0; u.BIT.CAN2_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR1.BIT.CAN2_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ICPR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR1);  /* ofset  NVIC.ICPR1 */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.CAN2_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.CAN2_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.CAN2_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.CAN2_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.CAN2_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.CAN2_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.OTG_FS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.OTG_FS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.DMA2_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.DMA2_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.DMA2_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.DMA2_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.DMA2_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.DMA2_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.USART6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.USART6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.USART6_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.I2C3_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.I2C3_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.I2C3_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.I2C3_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.OTG_HS_EP1_OUT_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.OTG_HS_EP1_OUT_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.OTG_HS_EP1_IN_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.OTG_HS_EP1_IN_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.OTG_HS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.OTG_HS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.OTG_HS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.OTG_HS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.DCMI_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.DCMI_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.DCMI_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.HASH_RNG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.HASH_RNG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.FPU_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.FPU_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.FPU_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.UART7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.UART7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.UART7_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.UART8_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.UART8_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.UART8_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.SPI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.SPI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.SPI4_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.SPI5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.SPI5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.SPI5_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.SPI6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.SPI6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.SPI6_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.SAI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.SAI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.SAI1_IRQn kesmesinin ICPR registeri */
    { union NVIC_ICPR2 u; u.REG = 0; u.BIT.DMA2D_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.ICPR2.BIT.DMA2D_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.DMA2D_IRQn kesmesinin ICPR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, ICPR2);  /* ofset  NVIC.ICPR2 */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.WWDG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.WWDG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.WWDG_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.PVD_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.PVD_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.PVD_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TAMP_STAMP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TAMP_STAMP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.RTC_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.RTC_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.FLASH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.FLASH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.FLASH_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.RCC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.RCC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.RCC_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.EXTI0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.EXTI0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.EXTI0_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.EXTI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.EXTI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.EXTI1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.EXTI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.EXTI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.EXTI2_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.EXTI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.EXTI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.EXTI3_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.EXTI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.EXTI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.EXTI4_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.DMA1_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.DMA1_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.ADC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.ADC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.ADC_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.CAN1_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.CAN1_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.CAN1_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.CAN1_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.CAN1_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.CAN1_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.CAN1_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.CAN1_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.EXTI9_5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.EXTI9_5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM1_BRK_TIM9_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM1_BRK_TIM9_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM1_UP_TIM10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM1_UP_TIM10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM1_TRG_COM_TIM11_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM1_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM1_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM2_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM3_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.TIM4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.TIM4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.TIM4_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR0 u; u.REG = 0; u.BIT.I2C1_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR0.BIT.I2C1_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin IABR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR0);  /* ofset  NVIC.IABR0 */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.I2C1_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.I2C1_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.I2C2_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.I2C2_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.I2C2_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.I2C2_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.SPI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.SPI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.SPI1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.SPI2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.SPI2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.SPI2_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.USART1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.USART1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.USART1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.USART2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.USART2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.USART2_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.USART3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.USART3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.USART3_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.EXTI15_10_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.EXTI15_10_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.RTC_Alarm_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.RTC_Alarm_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.OTG_FS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.OTG_FS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM8_BRK_TIM12_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM8_BRK_TIM12_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM8_UP_TIM13_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM8_UP_TIM13_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM8_TRG_COM_TIM14_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM8_CC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM8_CC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.DMA1_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.DMA1_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.FMC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.FMC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.FMC_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.SDIO_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.SDIO_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.SDIO_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM5_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.SPI3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.SPI3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.SPI3_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.UART4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.UART4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.UART4_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.UART5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.UART5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.UART5_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM6_DAC_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM6_DAC_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.TIM7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.TIM7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.TIM7_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.DMA2_Stream0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.DMA2_Stream0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.DMA2_Stream1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.DMA2_Stream1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.DMA2_Stream2_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.DMA2_Stream2_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.DMA2_Stream3_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.DMA2_Stream3_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.DMA2_Stream4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.DMA2_Stream4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.ETH_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.ETH_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.ETH_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.ETH_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.ETH_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR1 u; u.REG = 0; u.BIT.CAN2_TX_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR1.BIT.CAN2_TX_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin IABR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR1);  /* ofset  NVIC.IABR1 */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.CAN2_RX0_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.CAN2_RX0_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.CAN2_RX1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.CAN2_RX1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.CAN2_SCE_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.CAN2_SCE_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.OTG_FS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.OTG_FS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.OTG_FS_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.DMA2_Stream5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.DMA2_Stream5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.DMA2_Stream6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.DMA2_Stream6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.DMA2_Stream7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.DMA2_Stream7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.USART6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.USART6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.USART6_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.I2C3_EV_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.I2C3_EV_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.I2C3_ER_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.I2C3_ER_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.OTG_HS_EP1_OUT_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.OTG_HS_EP1_OUT_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.OTG_HS_EP1_IN_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.OTG_HS_EP1_IN_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.OTG_HS_WKUP_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.OTG_HS_WKUP_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.OTG_HS_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.OTG_HS_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.OTG_HS_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.DCMI_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.DCMI_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.DCMI_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.HASH_RNG_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.HASH_RNG_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.FPU_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.FPU_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.FPU_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.UART7_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.UART7_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.UART7_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.UART8_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.UART8_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.UART8_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.SPI4_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.SPI4_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.SPI4_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.SPI5_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.SPI5_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.SPI5_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.SPI6_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.SPI6_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.SPI6_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.SAI1_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.SAI1_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.SAI1_IRQn kesmesinin IABR registeri */
    { union NVIC_IABR2 u; u.REG = 0; u.BIT.DMA2D_IRQ = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IABR2.BIT.DMA2D_IRQ */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.DMA2D_IRQn kesmesinin IABR registeri */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IABR2);  /* ofset  NVIC.IABR2 */
    { union NVIC_IP u; u.REG = 0; u.BIT.ONCELIK = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.IP.BIT.ONCELIK */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, IP);  /* ofset  NVIC.IP */
    { union NVIC_STIR u; u.REG = 0; u.BIT.INTID = hepsi; d[i++] = (uint32_t)u.REG; }  /* maske  NVIC.STIR.BIT.INTID */
    d[i++] = (uint32_t)offsetof(struct NVIC_REGISTERLARI, STIR);  /* ofset  NVIC.STIR */
    d[i++] = (uint32_t)sizeof(struct NVIC_REGISTERLARI);  /* boyut  NVIC */
    d[i++] = (uint32_t)(uintptr_t)NVIC;  /* adres  NVIC */
    d[i++] = (uint32_t)WWDG_IRQn;  /* kesme  WWDG_IRQn */
    d[i++] = (uint32_t)PVD_IRQn;  /* kesme  PVD_IRQn */
    d[i++] = (uint32_t)TAMP_STAMP_IRQn;  /* kesme  TAMP_STAMP_IRQn */
    d[i++] = (uint32_t)RTC_WKUP_IRQn;  /* kesme  RTC_WKUP_IRQn */
    d[i++] = (uint32_t)FLASH_IRQn;  /* kesme  FLASH_IRQn */
    d[i++] = (uint32_t)RCC_IRQn;  /* kesme  RCC_IRQn */
    d[i++] = (uint32_t)EXTI0_IRQn;  /* kesme  EXTI0_IRQn */
    d[i++] = (uint32_t)EXTI1_IRQn;  /* kesme  EXTI1_IRQn */
    d[i++] = (uint32_t)EXTI2_IRQn;  /* kesme  EXTI2_IRQn */
    d[i++] = (uint32_t)EXTI3_IRQn;  /* kesme  EXTI3_IRQn */
    d[i++] = (uint32_t)EXTI4_IRQn;  /* kesme  EXTI4_IRQn */
    d[i++] = (uint32_t)DMA1_Stream0_IRQn;  /* kesme  DMA1_Stream0_IRQn */
    d[i++] = (uint32_t)DMA1_Stream1_IRQn;  /* kesme  DMA1_Stream1_IRQn */
    d[i++] = (uint32_t)DMA1_Stream2_IRQn;  /* kesme  DMA1_Stream2_IRQn */
    d[i++] = (uint32_t)DMA1_Stream3_IRQn;  /* kesme  DMA1_Stream3_IRQn */
    d[i++] = (uint32_t)DMA1_Stream4_IRQn;  /* kesme  DMA1_Stream4_IRQn */
    d[i++] = (uint32_t)DMA1_Stream5_IRQn;  /* kesme  DMA1_Stream5_IRQn */
    d[i++] = (uint32_t)DMA1_Stream6_IRQn;  /* kesme  DMA1_Stream6_IRQn */
    d[i++] = (uint32_t)ADC_IRQn;  /* kesme  ADC_IRQn */
    d[i++] = (uint32_t)CAN1_TX_IRQn;  /* kesme  CAN1_TX_IRQn */
    d[i++] = (uint32_t)CAN1_RX0_IRQn;  /* kesme  CAN1_RX0_IRQn */
    d[i++] = (uint32_t)CAN1_RX1_IRQn;  /* kesme  CAN1_RX1_IRQn */
    d[i++] = (uint32_t)CAN1_SCE_IRQn;  /* kesme  CAN1_SCE_IRQn */
    d[i++] = (uint32_t)EXTI9_5_IRQn;  /* kesme  EXTI9_5_IRQn */
    d[i++] = (uint32_t)TIM1_BRK_TIM9_IRQn;  /* kesme  TIM1_BRK_TIM9_IRQn */
    d[i++] = (uint32_t)TIM1_UP_TIM10_IRQn;  /* kesme  TIM1_UP_TIM10_IRQn */
    d[i++] = (uint32_t)TIM1_TRG_COM_TIM11_IRQn;  /* kesme  TIM1_TRG_COM_TIM11_IRQn */
    d[i++] = (uint32_t)TIM1_CC_IRQn;  /* kesme  TIM1_CC_IRQn */
    d[i++] = (uint32_t)TIM2_IRQn;  /* kesme  TIM2_IRQn */
    d[i++] = (uint32_t)TIM3_IRQn;  /* kesme  TIM3_IRQn */
    d[i++] = (uint32_t)TIM4_IRQn;  /* kesme  TIM4_IRQn */
    d[i++] = (uint32_t)I2C1_EV_IRQn;  /* kesme  I2C1_EV_IRQn */
    d[i++] = (uint32_t)I2C1_ER_IRQn;  /* kesme  I2C1_ER_IRQn */
    d[i++] = (uint32_t)I2C2_EV_IRQn;  /* kesme  I2C2_EV_IRQn */
    d[i++] = (uint32_t)I2C2_ER_IRQn;  /* kesme  I2C2_ER_IRQn */
    d[i++] = (uint32_t)SPI1_IRQn;  /* kesme  SPI1_IRQn */
    d[i++] = (uint32_t)SPI2_IRQn;  /* kesme  SPI2_IRQn */
    d[i++] = (uint32_t)USART1_IRQn;  /* kesme  USART1_IRQn */
    d[i++] = (uint32_t)USART2_IRQn;  /* kesme  USART2_IRQn */
    d[i++] = (uint32_t)USART3_IRQn;  /* kesme  USART3_IRQn */
    d[i++] = (uint32_t)EXTI15_10_IRQn;  /* kesme  EXTI15_10_IRQn */
    d[i++] = (uint32_t)RTC_Alarm_IRQn;  /* kesme  RTC_Alarm_IRQn */
    d[i++] = (uint32_t)OTG_FS_WKUP_IRQn;  /* kesme  OTG_FS_WKUP_IRQn */
    d[i++] = (uint32_t)TIM8_BRK_TIM12_IRQn;  /* kesme  TIM8_BRK_TIM12_IRQn */
    d[i++] = (uint32_t)TIM8_UP_TIM13_IRQn;  /* kesme  TIM8_UP_TIM13_IRQn */
    d[i++] = (uint32_t)TIM8_TRG_COM_TIM14_IRQn;  /* kesme  TIM8_TRG_COM_TIM14_IRQn */
    d[i++] = (uint32_t)TIM8_CC_IRQn;  /* kesme  TIM8_CC_IRQn */
    d[i++] = (uint32_t)DMA1_Stream7_IRQn;  /* kesme  DMA1_Stream7_IRQn */
    d[i++] = (uint32_t)FMC_IRQn;  /* kesme  FMC_IRQn */
    d[i++] = (uint32_t)SDIO_IRQn;  /* kesme  SDIO_IRQn */
    d[i++] = (uint32_t)TIM5_IRQn;  /* kesme  TIM5_IRQn */
    d[i++] = (uint32_t)SPI3_IRQn;  /* kesme  SPI3_IRQn */
    d[i++] = (uint32_t)UART4_IRQn;  /* kesme  UART4_IRQn */
    d[i++] = (uint32_t)UART5_IRQn;  /* kesme  UART5_IRQn */
    d[i++] = (uint32_t)TIM6_DAC_IRQn;  /* kesme  TIM6_DAC_IRQn */
    d[i++] = (uint32_t)TIM7_IRQn;  /* kesme  TIM7_IRQn */
    d[i++] = (uint32_t)DMA2_Stream0_IRQn;  /* kesme  DMA2_Stream0_IRQn */
    d[i++] = (uint32_t)DMA2_Stream1_IRQn;  /* kesme  DMA2_Stream1_IRQn */
    d[i++] = (uint32_t)DMA2_Stream2_IRQn;  /* kesme  DMA2_Stream2_IRQn */
    d[i++] = (uint32_t)DMA2_Stream3_IRQn;  /* kesme  DMA2_Stream3_IRQn */
    d[i++] = (uint32_t)DMA2_Stream4_IRQn;  /* kesme  DMA2_Stream4_IRQn */
    d[i++] = (uint32_t)ETH_IRQn;  /* kesme  ETH_IRQn */
    d[i++] = (uint32_t)ETH_WKUP_IRQn;  /* kesme  ETH_WKUP_IRQn */
    d[i++] = (uint32_t)CAN2_TX_IRQn;  /* kesme  CAN2_TX_IRQn */
    d[i++] = (uint32_t)CAN2_RX0_IRQn;  /* kesme  CAN2_RX0_IRQn */
    d[i++] = (uint32_t)CAN2_RX1_IRQn;  /* kesme  CAN2_RX1_IRQn */
    d[i++] = (uint32_t)CAN2_SCE_IRQn;  /* kesme  CAN2_SCE_IRQn */
    d[i++] = (uint32_t)OTG_FS_IRQn;  /* kesme  OTG_FS_IRQn */
    d[i++] = (uint32_t)DMA2_Stream5_IRQn;  /* kesme  DMA2_Stream5_IRQn */
    d[i++] = (uint32_t)DMA2_Stream6_IRQn;  /* kesme  DMA2_Stream6_IRQn */
    d[i++] = (uint32_t)DMA2_Stream7_IRQn;  /* kesme  DMA2_Stream7_IRQn */
    d[i++] = (uint32_t)USART6_IRQn;  /* kesme  USART6_IRQn */
    d[i++] = (uint32_t)I2C3_EV_IRQn;  /* kesme  I2C3_EV_IRQn */
    d[i++] = (uint32_t)I2C3_ER_IRQn;  /* kesme  I2C3_ER_IRQn */
    d[i++] = (uint32_t)OTG_HS_EP1_OUT_IRQn;  /* kesme  OTG_HS_EP1_OUT_IRQn */
    d[i++] = (uint32_t)OTG_HS_EP1_IN_IRQn;  /* kesme  OTG_HS_EP1_IN_IRQn */
    d[i++] = (uint32_t)OTG_HS_WKUP_IRQn;  /* kesme  OTG_HS_WKUP_IRQn */
    d[i++] = (uint32_t)OTG_HS_IRQn;  /* kesme  OTG_HS_IRQn */
    d[i++] = (uint32_t)DCMI_IRQn;  /* kesme  DCMI_IRQn */
    d[i++] = (uint32_t)HASH_RNG_IRQn;  /* kesme  HASH_RNG_IRQn */
    d[i++] = (uint32_t)FPU_IRQn;  /* kesme  FPU_IRQn */
    d[i++] = (uint32_t)UART7_IRQn;  /* kesme  UART7_IRQn */
    d[i++] = (uint32_t)UART8_IRQn;  /* kesme  UART8_IRQn */
    d[i++] = (uint32_t)SPI4_IRQn;  /* kesme  SPI4_IRQn */
    d[i++] = (uint32_t)SPI5_IRQn;  /* kesme  SPI5_IRQn */
    d[i++] = (uint32_t)SPI6_IRQn;  /* kesme  SPI6_IRQn */
    d[i++] = (uint32_t)SAI1_IRQn;  /* kesme  SAI1_IRQn */
    d[i++] = (uint32_t)DMA2D_IRQn;  /* kesme  DMA2D_IRQn */
    return i;
}
