/* Bu dosya araclar/kutuphane_uret.py ile üretilmiştir; elle değiştirmeyin. */
/* Beklenen değerler: hepsi ST/Arm CMSIS başlıklarından okunur (kütüphane burada derlenmez). */
#include <stddef.h>
#include <stdint.h>
#include "stm32f427xx.h"
#include "kontroller.h"

const uint32_t beklenen[KONTROL_SAYISI] = {
    (uint32_t)(ADC_SR_AWD_Msk),  /* maske  ADC.SR.BIT.AWD */
    (uint32_t)(ADC_SR_EOC_Msk),  /* maske  ADC.SR.BIT.EOC */
    (uint32_t)(ADC_SR_JEOC_Msk),  /* maske  ADC.SR.BIT.JEOC */
    (uint32_t)(ADC_SR_JSTRT_Msk),  /* maske  ADC.SR.BIT.JSTRT */
    (uint32_t)(ADC_SR_STRT_Msk),  /* maske  ADC.SR.BIT.STRT */
    (uint32_t)(ADC_SR_OVR_Msk),  /* maske  ADC.SR.BIT.OVR */
    (uint32_t)offsetof(ADC_TypeDef, SR),  /* ofset  ADC.SR */
    (uint32_t)(ADC_CR1_AWDCH_Msk),  /* maske  ADC.CR1.BIT.AWDCH */
    (uint32_t)(ADC_CR1_EOCIE_Msk),  /* maske  ADC.CR1.BIT.EOCIE */
    (uint32_t)(ADC_CR1_AWDIE_Msk),  /* maske  ADC.CR1.BIT.AWDIE */
    (uint32_t)(ADC_CR1_JEOCIE_Msk),  /* maske  ADC.CR1.BIT.JEOCIE */
    (uint32_t)(ADC_CR1_SCAN_Msk),  /* maske  ADC.CR1.BIT.SCAN */
    (uint32_t)(ADC_CR1_AWDSGL_Msk),  /* maske  ADC.CR1.BIT.AWDSGL */
    (uint32_t)(ADC_CR1_JAUTO_Msk),  /* maske  ADC.CR1.BIT.JAUTO */
    (uint32_t)(ADC_CR1_DISCEN_Msk),  /* maske  ADC.CR1.BIT.DISCEN */
    (uint32_t)(ADC_CR1_JDISCEN_Msk),  /* maske  ADC.CR1.BIT.JDISCEN */
    (uint32_t)(ADC_CR1_DISCNUM_Msk),  /* maske  ADC.CR1.BIT.DISCNUM */
    (uint32_t)(ADC_CR1_JAWDEN_Msk),  /* maske  ADC.CR1.BIT.JAWDEN */
    (uint32_t)(ADC_CR1_AWDEN_Msk),  /* maske  ADC.CR1.BIT.AWDEN */
    (uint32_t)(ADC_CR1_RES_Msk),  /* maske  ADC.CR1.BIT.RES */
    (uint32_t)(ADC_CR1_OVRIE_Msk),  /* maske  ADC.CR1.BIT.OVRIE */
    (uint32_t)offsetof(ADC_TypeDef, CR1),  /* ofset  ADC.CR1 */
    (uint32_t)(ADC_CR2_ADON_Msk),  /* maske  ADC.CR2.BIT.ADON */
    (uint32_t)(ADC_CR2_CONT_Msk),  /* maske  ADC.CR2.BIT.CONT */
    (uint32_t)(ADC_CR2_DMA_Msk),  /* maske  ADC.CR2.BIT.DMA */
    (uint32_t)(ADC_CR2_DDS_Msk),  /* maske  ADC.CR2.BIT.DDS */
    (uint32_t)(ADC_CR2_EOCS_Msk),  /* maske  ADC.CR2.BIT.EOCS */
    (uint32_t)(ADC_CR2_ALIGN_Msk),  /* maske  ADC.CR2.BIT.ALIGN */
    (uint32_t)(ADC_CR2_JEXTSEL_Msk),  /* maske  ADC.CR2.BIT.JEXTSEL */
    (uint32_t)(ADC_CR2_JEXTEN_Msk),  /* maske  ADC.CR2.BIT.JEXTEN */
    (uint32_t)(ADC_CR2_JSWSTART_Msk),  /* maske  ADC.CR2.BIT.JSWSTART */
    (uint32_t)(ADC_CR2_EXTSEL_Msk),  /* maske  ADC.CR2.BIT.EXTSEL */
    (uint32_t)(ADC_CR2_EXTEN_Msk),  /* maske  ADC.CR2.BIT.EXTEN */
    (uint32_t)(ADC_CR2_SWSTART_Msk),  /* maske  ADC.CR2.BIT.SWSTART */
    (uint32_t)offsetof(ADC_TypeDef, CR2),  /* ofset  ADC.CR2 */
    (uint32_t)(ADC_SMPR1_SMP10_Msk),  /* maske  ADC.SMPR1.BIT.SMP10 */
    (uint32_t)(ADC_SMPR1_SMP11_Msk),  /* maske  ADC.SMPR1.BIT.SMP11 */
    (uint32_t)(ADC_SMPR1_SMP12_Msk),  /* maske  ADC.SMPR1.BIT.SMP12 */
    (uint32_t)(ADC_SMPR1_SMP13_Msk),  /* maske  ADC.SMPR1.BIT.SMP13 */
    (uint32_t)(ADC_SMPR1_SMP14_Msk),  /* maske  ADC.SMPR1.BIT.SMP14 */
    (uint32_t)(ADC_SMPR1_SMP15_Msk),  /* maske  ADC.SMPR1.BIT.SMP15 */
    (uint32_t)(ADC_SMPR1_SMP16_Msk),  /* maske  ADC.SMPR1.BIT.SMP16 */
    (uint32_t)(ADC_SMPR1_SMP17_Msk),  /* maske  ADC.SMPR1.BIT.SMP17 */
    (uint32_t)(ADC_SMPR1_SMP18_Msk),  /* maske  ADC.SMPR1.BIT.SMP18 */
    (uint32_t)offsetof(ADC_TypeDef, SMPR1),  /* ofset  ADC.SMPR1 */
    (uint32_t)(ADC_SMPR2_SMP0_Msk),  /* maske  ADC.SMPR2.BIT.SMP0 */
    (uint32_t)(ADC_SMPR2_SMP1_Msk),  /* maske  ADC.SMPR2.BIT.SMP1 */
    (uint32_t)(ADC_SMPR2_SMP2_Msk),  /* maske  ADC.SMPR2.BIT.SMP2 */
    (uint32_t)(ADC_SMPR2_SMP3_Msk),  /* maske  ADC.SMPR2.BIT.SMP3 */
    (uint32_t)(ADC_SMPR2_SMP4_Msk),  /* maske  ADC.SMPR2.BIT.SMP4 */
    (uint32_t)(ADC_SMPR2_SMP5_Msk),  /* maske  ADC.SMPR2.BIT.SMP5 */
    (uint32_t)(ADC_SMPR2_SMP6_Msk),  /* maske  ADC.SMPR2.BIT.SMP6 */
    (uint32_t)(ADC_SMPR2_SMP7_Msk),  /* maske  ADC.SMPR2.BIT.SMP7 */
    (uint32_t)(ADC_SMPR2_SMP8_Msk),  /* maske  ADC.SMPR2.BIT.SMP8 */
    (uint32_t)(ADC_SMPR2_SMP9_Msk),  /* maske  ADC.SMPR2.BIT.SMP9 */
    (uint32_t)offsetof(ADC_TypeDef, SMPR2),  /* ofset  ADC.SMPR2 */
    (uint32_t)(ADC_JOFR1_JOFFSET1_Msk),  /* maske  ADC.JOFR1.BIT.JOFFSET1 */
    (uint32_t)offsetof(ADC_TypeDef, JOFR1),  /* ofset  ADC.JOFR1 */
    (uint32_t)(ADC_JOFR2_JOFFSET2_Msk),  /* maske  ADC.JOFR2.BIT.JOFFSET2 */
    (uint32_t)offsetof(ADC_TypeDef, JOFR2),  /* ofset  ADC.JOFR2 */
    (uint32_t)(ADC_JOFR3_JOFFSET3_Msk),  /* maske  ADC.JOFR3.BIT.JOFFSET3 */
    (uint32_t)offsetof(ADC_TypeDef, JOFR3),  /* ofset  ADC.JOFR3 */
    (uint32_t)(ADC_JOFR4_JOFFSET4_Msk),  /* maske  ADC.JOFR4.BIT.JOFFSET4 */
    (uint32_t)offsetof(ADC_TypeDef, JOFR4),  /* ofset  ADC.JOFR4 */
    (uint32_t)(ADC_HTR_HT_Msk),  /* maske  ADC.HTR.BIT.HT */
    (uint32_t)offsetof(ADC_TypeDef, HTR),  /* ofset  ADC.HTR */
    (uint32_t)(ADC_LTR_LT_Msk),  /* maske  ADC.LTR.BIT.LT */
    (uint32_t)offsetof(ADC_TypeDef, LTR),  /* ofset  ADC.LTR */
    (uint32_t)(ADC_SQR1_SQ13_Msk),  /* maske  ADC.SQR1.BIT.SQ13 */
    (uint32_t)(ADC_SQR1_SQ14_Msk),  /* maske  ADC.SQR1.BIT.SQ14 */
    (uint32_t)(ADC_SQR1_SQ15_Msk),  /* maske  ADC.SQR1.BIT.SQ15 */
    (uint32_t)(ADC_SQR1_SQ16_Msk),  /* maske  ADC.SQR1.BIT.SQ16 */
    (uint32_t)(ADC_SQR1_L_Msk),  /* maske  ADC.SQR1.BIT.L */
    (uint32_t)offsetof(ADC_TypeDef, SQR1),  /* ofset  ADC.SQR1 */
    (uint32_t)(ADC_SQR2_SQ7_Msk),  /* maske  ADC.SQR2.BIT.SQ7 */
    (uint32_t)(ADC_SQR2_SQ8_Msk),  /* maske  ADC.SQR2.BIT.SQ8 */
    (uint32_t)(ADC_SQR2_SQ9_Msk),  /* maske  ADC.SQR2.BIT.SQ9 */
    (uint32_t)(ADC_SQR2_SQ10_Msk),  /* maske  ADC.SQR2.BIT.SQ10 */
    (uint32_t)(ADC_SQR2_SQ11_Msk),  /* maske  ADC.SQR2.BIT.SQ11 */
    (uint32_t)(ADC_SQR2_SQ12_Msk),  /* maske  ADC.SQR2.BIT.SQ12 */
    (uint32_t)offsetof(ADC_TypeDef, SQR2),  /* ofset  ADC.SQR2 */
    (uint32_t)(ADC_SQR3_SQ1_Msk),  /* maske  ADC.SQR3.BIT.SQ1 */
    (uint32_t)(ADC_SQR3_SQ2_Msk),  /* maske  ADC.SQR3.BIT.SQ2 */
    (uint32_t)(ADC_SQR3_SQ3_Msk),  /* maske  ADC.SQR3.BIT.SQ3 */
    (uint32_t)(ADC_SQR3_SQ4_Msk),  /* maske  ADC.SQR3.BIT.SQ4 */
    (uint32_t)(ADC_SQR3_SQ5_Msk),  /* maske  ADC.SQR3.BIT.SQ5 */
    (uint32_t)(ADC_SQR3_SQ6_Msk),  /* maske  ADC.SQR3.BIT.SQ6 */
    (uint32_t)offsetof(ADC_TypeDef, SQR3),  /* ofset  ADC.SQR3 */
    (uint32_t)(ADC_JSQR_JSQ1_Msk),  /* maske  ADC.JSQR.BIT.JSQ1 */
    (uint32_t)(ADC_JSQR_JSQ2_Msk),  /* maske  ADC.JSQR.BIT.JSQ2 */
    (uint32_t)(ADC_JSQR_JSQ3_Msk),  /* maske  ADC.JSQR.BIT.JSQ3 */
    (uint32_t)(ADC_JSQR_JSQ4_Msk),  /* maske  ADC.JSQR.BIT.JSQ4 */
    (uint32_t)(ADC_JSQR_JL_Msk),  /* maske  ADC.JSQR.BIT.JL */
    (uint32_t)offsetof(ADC_TypeDef, JSQR),  /* ofset  ADC.JSQR */
    (uint32_t)(ADC_JDR1_JDATA_Msk),  /* maske  ADC.JDR1.BIT.JDATA */
    (uint32_t)offsetof(ADC_TypeDef, JDR1),  /* ofset  ADC.JDR1 */
    (uint32_t)(ADC_JDR2_JDATA_Msk),  /* maske  ADC.JDR2.BIT.JDATA */
    (uint32_t)offsetof(ADC_TypeDef, JDR2),  /* ofset  ADC.JDR2 */
    (uint32_t)(ADC_JDR3_JDATA_Msk),  /* maske  ADC.JDR3.BIT.JDATA */
    (uint32_t)offsetof(ADC_TypeDef, JDR3),  /* ofset  ADC.JDR3 */
    (uint32_t)(ADC_JDR4_JDATA_Msk),  /* maske  ADC.JDR4.BIT.JDATA */
    (uint32_t)offsetof(ADC_TypeDef, JDR4),  /* ofset  ADC.JDR4 */
    (uint32_t)(ADC_DR_DATA_Msk),  /* maske  ADC.DR.BIT.DATA */
    (uint32_t)(ADC_DR_ADC2DATA_Msk),  /* maske  ADC.DR.BIT.ADC2DATA */
    (uint32_t)offsetof(ADC_TypeDef, DR),  /* ofset  ADC.DR */
    (uint32_t)sizeof(ADC_TypeDef),  /* boyut  ADC */
    (uint32_t)(uintptr_t)ADC1,  /* adres  ADC1 */
    (uint32_t)(uintptr_t)ADC2,  /* adres  ADC2 */
    (uint32_t)(uintptr_t)ADC3,  /* adres  ADC3 */
    (uint32_t)(ADC_CSR_AWD1_Msk),  /* maske  ADC_COMMON.CSR.BIT.AWD1 */
    (uint32_t)(ADC_CSR_EOC1_Msk),  /* maske  ADC_COMMON.CSR.BIT.EOC1 */
    (uint32_t)(ADC_CSR_JEOC1_Msk),  /* maske  ADC_COMMON.CSR.BIT.JEOC1 */
    (uint32_t)(ADC_CSR_JSTRT1_Msk),  /* maske  ADC_COMMON.CSR.BIT.JSTRT1 */
    (uint32_t)(ADC_CSR_STRT1_Msk),  /* maske  ADC_COMMON.CSR.BIT.STRT1 */
    (uint32_t)(ADC_CSR_OVR1_Msk),  /* maske  ADC_COMMON.CSR.BIT.OVR1 */
    (uint32_t)(ADC_CSR_AWD2_Msk),  /* maske  ADC_COMMON.CSR.BIT.AWD2 */
    (uint32_t)(ADC_CSR_EOC2_Msk),  /* maske  ADC_COMMON.CSR.BIT.EOC2 */
    (uint32_t)(ADC_CSR_JEOC2_Msk),  /* maske  ADC_COMMON.CSR.BIT.JEOC2 */
    (uint32_t)(ADC_CSR_JSTRT2_Msk),  /* maske  ADC_COMMON.CSR.BIT.JSTRT2 */
    (uint32_t)(ADC_CSR_STRT2_Msk),  /* maske  ADC_COMMON.CSR.BIT.STRT2 */
    (uint32_t)(ADC_CSR_OVR2_Msk),  /* maske  ADC_COMMON.CSR.BIT.OVR2 */
    (uint32_t)(ADC_CSR_AWD3_Msk),  /* maske  ADC_COMMON.CSR.BIT.AWD3 */
    (uint32_t)(ADC_CSR_EOC3_Msk),  /* maske  ADC_COMMON.CSR.BIT.EOC3 */
    (uint32_t)(ADC_CSR_JEOC3_Msk),  /* maske  ADC_COMMON.CSR.BIT.JEOC3 */
    (uint32_t)(ADC_CSR_JSTRT3_Msk),  /* maske  ADC_COMMON.CSR.BIT.JSTRT3 */
    (uint32_t)(ADC_CSR_STRT3_Msk),  /* maske  ADC_COMMON.CSR.BIT.STRT3 */
    (uint32_t)(ADC_CSR_OVR3_Msk),  /* maske  ADC_COMMON.CSR.BIT.OVR3 */
    (uint32_t)offsetof(ADC_Common_TypeDef, CSR),  /* ofset  ADC_COMMON.CSR */
    (uint32_t)(ADC_CCR_MULTI_Msk),  /* maske  ADC_COMMON.CCR.BIT.MULTI */
    (uint32_t)(ADC_CCR_DELAY_Msk),  /* maske  ADC_COMMON.CCR.BIT.DELAY */
    (uint32_t)(ADC_CCR_DDS_Msk),  /* maske  ADC_COMMON.CCR.BIT.DDS */
    (uint32_t)(ADC_CCR_DMA_Msk),  /* maske  ADC_COMMON.CCR.BIT.DMA */
    (uint32_t)(ADC_CCR_ADCPRE_Msk),  /* maske  ADC_COMMON.CCR.BIT.ADCPRE */
    (uint32_t)(ADC_CCR_VBATE_Msk),  /* maske  ADC_COMMON.CCR.BIT.VBATE */
    (uint32_t)(ADC_CCR_TSVREFE_Msk),  /* maske  ADC_COMMON.CCR.BIT.TSVREFE */
    (uint32_t)offsetof(ADC_Common_TypeDef, CCR),  /* ofset  ADC_COMMON.CCR */
    (uint32_t)(ADC_CDR_DATA1_Msk),  /* maske  ADC_COMMON.CDR.BIT.DATA1 */
    (uint32_t)(ADC_CDR_DATA2_Msk),  /* maske  ADC_COMMON.CDR.BIT.DATA2 */
    (uint32_t)offsetof(ADC_Common_TypeDef, CDR),  /* ofset  ADC_COMMON.CDR */
    (uint32_t)sizeof(ADC_Common_TypeDef),  /* boyut  ADC_COMMON */
    (uint32_t)(uintptr_t)ADC123_COMMON,  /* adres  ADC123_COMMON */
    (uint32_t)(uintptr_t)ADC,  /* adres  ADC */
    (uint32_t)(DAC_CR_EN1_Msk),  /* maske  DAC.CR.BIT.EN1 */
    (uint32_t)(DAC_CR_BOFF1_Msk),  /* maske  DAC.CR.BIT.BOFF1 */
    (uint32_t)(DAC_CR_TEN1_Msk),  /* maske  DAC.CR.BIT.TEN1 */
    (uint32_t)(DAC_CR_TSEL1_Msk),  /* maske  DAC.CR.BIT.TSEL1 */
    (uint32_t)(DAC_CR_WAVE1_Msk),  /* maske  DAC.CR.BIT.WAVE1 */
    (uint32_t)(DAC_CR_MAMP1_Msk),  /* maske  DAC.CR.BIT.MAMP1 */
    (uint32_t)(DAC_CR_DMAEN1_Msk),  /* maske  DAC.CR.BIT.DMAEN1 */
    (uint32_t)(DAC_CR_DMAUDRIE1_Msk),  /* maske  DAC.CR.BIT.DMAUDRIE1 */
    (uint32_t)(DAC_CR_EN2_Msk),  /* maske  DAC.CR.BIT.EN2 */
    (uint32_t)(DAC_CR_BOFF2_Msk),  /* maske  DAC.CR.BIT.BOFF2 */
    (uint32_t)(DAC_CR_TEN2_Msk),  /* maske  DAC.CR.BIT.TEN2 */
    (uint32_t)(DAC_CR_TSEL2_Msk),  /* maske  DAC.CR.BIT.TSEL2 */
    (uint32_t)(DAC_CR_WAVE2_Msk),  /* maske  DAC.CR.BIT.WAVE2 */
    (uint32_t)(DAC_CR_MAMP2_Msk),  /* maske  DAC.CR.BIT.MAMP2 */
    (uint32_t)(DAC_CR_DMAEN2_Msk),  /* maske  DAC.CR.BIT.DMAEN2 */
    (uint32_t)(DAC_CR_DMAUDRIE2_Msk),  /* maske  DAC.CR.BIT.DMAUDRIE2 */
    (uint32_t)offsetof(DAC_TypeDef, CR),  /* ofset  DAC.CR */
    (uint32_t)(DAC_SWTRIGR_SWTRIG1_Msk),  /* maske  DAC.SWTRIGR.BIT.SWTRIG1 */
    (uint32_t)(DAC_SWTRIGR_SWTRIG2_Msk),  /* maske  DAC.SWTRIGR.BIT.SWTRIG2 */
    (uint32_t)offsetof(DAC_TypeDef, SWTRIGR),  /* ofset  DAC.SWTRIGR */
    (uint32_t)(DAC_DHR12R1_DACC1DHR_Msk),  /* maske  DAC.DHR12R1.BIT.DACC1DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR12R1),  /* ofset  DAC.DHR12R1 */
    (uint32_t)(DAC_DHR12L1_DACC1DHR_Msk),  /* maske  DAC.DHR12L1.BIT.DACC1DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR12L1),  /* ofset  DAC.DHR12L1 */
    (uint32_t)(DAC_DHR8R1_DACC1DHR_Msk),  /* maske  DAC.DHR8R1.BIT.DACC1DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR8R1),  /* ofset  DAC.DHR8R1 */
    (uint32_t)(DAC_DHR12R2_DACC2DHR_Msk),  /* maske  DAC.DHR12R2.BIT.DACC2DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR12R2),  /* ofset  DAC.DHR12R2 */
    (uint32_t)(DAC_DHR12L2_DACC2DHR_Msk),  /* maske  DAC.DHR12L2.BIT.DACC2DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR12L2),  /* ofset  DAC.DHR12L2 */
    (uint32_t)(DAC_DHR8R2_DACC2DHR_Msk),  /* maske  DAC.DHR8R2.BIT.DACC2DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR8R2),  /* ofset  DAC.DHR8R2 */
    (uint32_t)(DAC_DHR12RD_DACC1DHR_Msk),  /* maske  DAC.DHR12RD.BIT.DACC1DHR */
    (uint32_t)(DAC_DHR12RD_DACC2DHR_Msk),  /* maske  DAC.DHR12RD.BIT.DACC2DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR12RD),  /* ofset  DAC.DHR12RD */
    (uint32_t)(DAC_DHR12LD_DACC1DHR_Msk),  /* maske  DAC.DHR12LD.BIT.DACC1DHR */
    (uint32_t)(DAC_DHR12LD_DACC2DHR_Msk),  /* maske  DAC.DHR12LD.BIT.DACC2DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR12LD),  /* ofset  DAC.DHR12LD */
    (uint32_t)(DAC_DHR8RD_DACC1DHR_Msk),  /* maske  DAC.DHR8RD.BIT.DACC1DHR */
    (uint32_t)(DAC_DHR8RD_DACC2DHR_Msk),  /* maske  DAC.DHR8RD.BIT.DACC2DHR */
    (uint32_t)offsetof(DAC_TypeDef, DHR8RD),  /* ofset  DAC.DHR8RD */
    (uint32_t)(DAC_DOR1_DACC1DOR_Msk),  /* maske  DAC.DOR1.BIT.DACC1DOR */
    (uint32_t)offsetof(DAC_TypeDef, DOR1),  /* ofset  DAC.DOR1 */
    (uint32_t)(DAC_DOR2_DACC2DOR_Msk),  /* maske  DAC.DOR2.BIT.DACC2DOR */
    (uint32_t)offsetof(DAC_TypeDef, DOR2),  /* ofset  DAC.DOR2 */
    (uint32_t)(DAC_SR_DMAUDR1_Msk),  /* maske  DAC.SR.BIT.DMAUDR1 */
    (uint32_t)(DAC_SR_DMAUDR2_Msk),  /* maske  DAC.SR.BIT.DMAUDR2 */
    (uint32_t)offsetof(DAC_TypeDef, SR),  /* ofset  DAC.SR */
    (uint32_t)sizeof(DAC_TypeDef),  /* boyut  DAC */
    (uint32_t)(uintptr_t)DAC,  /* adres  DAC */
    (uint32_t)(uintptr_t)DAC1,  /* adres  DAC1 */
    (uint32_t)(DMA_LISR_TCIF3_Msk),  /* maske  DMA.LISR.BIT.TCIF3 */
    (uint32_t)(DMA_LISR_HTIF3_Msk),  /* maske  DMA.LISR.BIT.HTIF3 */
    (uint32_t)(DMA_LISR_TEIF3_Msk),  /* maske  DMA.LISR.BIT.TEIF3 */
    (uint32_t)(DMA_LISR_DMEIF3_Msk),  /* maske  DMA.LISR.BIT.DMEIF3 */
    (uint32_t)(DMA_LISR_FEIF3_Msk),  /* maske  DMA.LISR.BIT.FEIF3 */
    (uint32_t)(DMA_LISR_TCIF2_Msk),  /* maske  DMA.LISR.BIT.TCIF2 */
    (uint32_t)(DMA_LISR_HTIF2_Msk),  /* maske  DMA.LISR.BIT.HTIF2 */
    (uint32_t)(DMA_LISR_TEIF2_Msk),  /* maske  DMA.LISR.BIT.TEIF2 */
    (uint32_t)(DMA_LISR_DMEIF2_Msk),  /* maske  DMA.LISR.BIT.DMEIF2 */
    (uint32_t)(DMA_LISR_FEIF2_Msk),  /* maske  DMA.LISR.BIT.FEIF2 */
    (uint32_t)(DMA_LISR_TCIF1_Msk),  /* maske  DMA.LISR.BIT.TCIF1 */
    (uint32_t)(DMA_LISR_HTIF1_Msk),  /* maske  DMA.LISR.BIT.HTIF1 */
    (uint32_t)(DMA_LISR_TEIF1_Msk),  /* maske  DMA.LISR.BIT.TEIF1 */
    (uint32_t)(DMA_LISR_DMEIF1_Msk),  /* maske  DMA.LISR.BIT.DMEIF1 */
    (uint32_t)(DMA_LISR_FEIF1_Msk),  /* maske  DMA.LISR.BIT.FEIF1 */
    (uint32_t)(DMA_LISR_TCIF0_Msk),  /* maske  DMA.LISR.BIT.TCIF0 */
    (uint32_t)(DMA_LISR_HTIF0_Msk),  /* maske  DMA.LISR.BIT.HTIF0 */
    (uint32_t)(DMA_LISR_TEIF0_Msk),  /* maske  DMA.LISR.BIT.TEIF0 */
    (uint32_t)(DMA_LISR_DMEIF0_Msk),  /* maske  DMA.LISR.BIT.DMEIF0 */
    (uint32_t)(DMA_LISR_FEIF0_Msk),  /* maske  DMA.LISR.BIT.FEIF0 */
    (uint32_t)offsetof(DMA_TypeDef, LISR),  /* ofset  DMA.LISR */
    (uint32_t)(DMA_HISR_TCIF7_Msk),  /* maske  DMA.HISR.BIT.TCIF7 */
    (uint32_t)(DMA_HISR_HTIF7_Msk),  /* maske  DMA.HISR.BIT.HTIF7 */
    (uint32_t)(DMA_HISR_TEIF7_Msk),  /* maske  DMA.HISR.BIT.TEIF7 */
    (uint32_t)(DMA_HISR_DMEIF7_Msk),  /* maske  DMA.HISR.BIT.DMEIF7 */
    (uint32_t)(DMA_HISR_FEIF7_Msk),  /* maske  DMA.HISR.BIT.FEIF7 */
    (uint32_t)(DMA_HISR_TCIF6_Msk),  /* maske  DMA.HISR.BIT.TCIF6 */
    (uint32_t)(DMA_HISR_HTIF6_Msk),  /* maske  DMA.HISR.BIT.HTIF6 */
    (uint32_t)(DMA_HISR_TEIF6_Msk),  /* maske  DMA.HISR.BIT.TEIF6 */
    (uint32_t)(DMA_HISR_DMEIF6_Msk),  /* maske  DMA.HISR.BIT.DMEIF6 */
    (uint32_t)(DMA_HISR_FEIF6_Msk),  /* maske  DMA.HISR.BIT.FEIF6 */
    (uint32_t)(DMA_HISR_TCIF5_Msk),  /* maske  DMA.HISR.BIT.TCIF5 */
    (uint32_t)(DMA_HISR_HTIF5_Msk),  /* maske  DMA.HISR.BIT.HTIF5 */
    (uint32_t)(DMA_HISR_TEIF5_Msk),  /* maske  DMA.HISR.BIT.TEIF5 */
    (uint32_t)(DMA_HISR_DMEIF5_Msk),  /* maske  DMA.HISR.BIT.DMEIF5 */
    (uint32_t)(DMA_HISR_FEIF5_Msk),  /* maske  DMA.HISR.BIT.FEIF5 */
    (uint32_t)(DMA_HISR_TCIF4_Msk),  /* maske  DMA.HISR.BIT.TCIF4 */
    (uint32_t)(DMA_HISR_HTIF4_Msk),  /* maske  DMA.HISR.BIT.HTIF4 */
    (uint32_t)(DMA_HISR_TEIF4_Msk),  /* maske  DMA.HISR.BIT.TEIF4 */
    (uint32_t)(DMA_HISR_DMEIF4_Msk),  /* maske  DMA.HISR.BIT.DMEIF4 */
    (uint32_t)(DMA_HISR_FEIF4_Msk),  /* maske  DMA.HISR.BIT.FEIF4 */
    (uint32_t)offsetof(DMA_TypeDef, HISR),  /* ofset  DMA.HISR */
    (uint32_t)(DMA_LIFCR_CTCIF3_Msk),  /* maske  DMA.LIFCR.BIT.CTCIF3 */
    (uint32_t)(DMA_LIFCR_CHTIF3_Msk),  /* maske  DMA.LIFCR.BIT.CHTIF3 */
    (uint32_t)(DMA_LIFCR_CTEIF3_Msk),  /* maske  DMA.LIFCR.BIT.CTEIF3 */
    (uint32_t)(DMA_LIFCR_CDMEIF3_Msk),  /* maske  DMA.LIFCR.BIT.CDMEIF3 */
    (uint32_t)(DMA_LIFCR_CFEIF3_Msk),  /* maske  DMA.LIFCR.BIT.CFEIF3 */
    (uint32_t)(DMA_LIFCR_CTCIF2_Msk),  /* maske  DMA.LIFCR.BIT.CTCIF2 */
    (uint32_t)(DMA_LIFCR_CHTIF2_Msk),  /* maske  DMA.LIFCR.BIT.CHTIF2 */
    (uint32_t)(DMA_LIFCR_CTEIF2_Msk),  /* maske  DMA.LIFCR.BIT.CTEIF2 */
    (uint32_t)(DMA_LIFCR_CDMEIF2_Msk),  /* maske  DMA.LIFCR.BIT.CDMEIF2 */
    (uint32_t)(DMA_LIFCR_CFEIF2_Msk),  /* maske  DMA.LIFCR.BIT.CFEIF2 */
    (uint32_t)(DMA_LIFCR_CTCIF1_Msk),  /* maske  DMA.LIFCR.BIT.CTCIF1 */
    (uint32_t)(DMA_LIFCR_CHTIF1_Msk),  /* maske  DMA.LIFCR.BIT.CHTIF1 */
    (uint32_t)(DMA_LIFCR_CTEIF1_Msk),  /* maske  DMA.LIFCR.BIT.CTEIF1 */
    (uint32_t)(DMA_LIFCR_CDMEIF1_Msk),  /* maske  DMA.LIFCR.BIT.CDMEIF1 */
    (uint32_t)(DMA_LIFCR_CFEIF1_Msk),  /* maske  DMA.LIFCR.BIT.CFEIF1 */
    (uint32_t)(DMA_LIFCR_CTCIF0_Msk),  /* maske  DMA.LIFCR.BIT.CTCIF0 */
    (uint32_t)(DMA_LIFCR_CHTIF0_Msk),  /* maske  DMA.LIFCR.BIT.CHTIF0 */
    (uint32_t)(DMA_LIFCR_CTEIF0_Msk),  /* maske  DMA.LIFCR.BIT.CTEIF0 */
    (uint32_t)(DMA_LIFCR_CDMEIF0_Msk),  /* maske  DMA.LIFCR.BIT.CDMEIF0 */
    (uint32_t)(DMA_LIFCR_CFEIF0_Msk),  /* maske  DMA.LIFCR.BIT.CFEIF0 */
    (uint32_t)offsetof(DMA_TypeDef, LIFCR),  /* ofset  DMA.LIFCR */
    (uint32_t)(DMA_HIFCR_CTCIF7_Msk),  /* maske  DMA.HIFCR.BIT.CTCIF7 */
    (uint32_t)(DMA_HIFCR_CHTIF7_Msk),  /* maske  DMA.HIFCR.BIT.CHTIF7 */
    (uint32_t)(DMA_HIFCR_CTEIF7_Msk),  /* maske  DMA.HIFCR.BIT.CTEIF7 */
    (uint32_t)(DMA_HIFCR_CDMEIF7_Msk),  /* maske  DMA.HIFCR.BIT.CDMEIF7 */
    (uint32_t)(DMA_HIFCR_CFEIF7_Msk),  /* maske  DMA.HIFCR.BIT.CFEIF7 */
    (uint32_t)(DMA_HIFCR_CTCIF6_Msk),  /* maske  DMA.HIFCR.BIT.CTCIF6 */
    (uint32_t)(DMA_HIFCR_CHTIF6_Msk),  /* maske  DMA.HIFCR.BIT.CHTIF6 */
    (uint32_t)(DMA_HIFCR_CTEIF6_Msk),  /* maske  DMA.HIFCR.BIT.CTEIF6 */
    (uint32_t)(DMA_HIFCR_CDMEIF6_Msk),  /* maske  DMA.HIFCR.BIT.CDMEIF6 */
    (uint32_t)(DMA_HIFCR_CFEIF6_Msk),  /* maske  DMA.HIFCR.BIT.CFEIF6 */
    (uint32_t)(DMA_HIFCR_CTCIF5_Msk),  /* maske  DMA.HIFCR.BIT.CTCIF5 */
    (uint32_t)(DMA_HIFCR_CHTIF5_Msk),  /* maske  DMA.HIFCR.BIT.CHTIF5 */
    (uint32_t)(DMA_HIFCR_CTEIF5_Msk),  /* maske  DMA.HIFCR.BIT.CTEIF5 */
    (uint32_t)(DMA_HIFCR_CDMEIF5_Msk),  /* maske  DMA.HIFCR.BIT.CDMEIF5 */
    (uint32_t)(DMA_HIFCR_CFEIF5_Msk),  /* maske  DMA.HIFCR.BIT.CFEIF5 */
    (uint32_t)(DMA_HIFCR_CTCIF4_Msk),  /* maske  DMA.HIFCR.BIT.CTCIF4 */
    (uint32_t)(DMA_HIFCR_CHTIF4_Msk),  /* maske  DMA.HIFCR.BIT.CHTIF4 */
    (uint32_t)(DMA_HIFCR_CTEIF4_Msk),  /* maske  DMA.HIFCR.BIT.CTEIF4 */
    (uint32_t)(DMA_HIFCR_CDMEIF4_Msk),  /* maske  DMA.HIFCR.BIT.CDMEIF4 */
    (uint32_t)(DMA_HIFCR_CFEIF4_Msk),  /* maske  DMA.HIFCR.BIT.CFEIF4 */
    (uint32_t)offsetof(DMA_TypeDef, HIFCR),  /* ofset  DMA.HIFCR */
    (uint32_t)sizeof(DMA_TypeDef),  /* boyut  DMA */
    (uint32_t)(uintptr_t)DMA1,  /* adres  DMA1 */
    (uint32_t)(uintptr_t)DMA2,  /* adres  DMA2 */
    (uint32_t)(DMA_SxCR_CHSEL_Msk),  /* maske  DMA_STREAM.CR.BIT.CHSEL */
    (uint32_t)(DMA_SxCR_MBURST_Msk),  /* maske  DMA_STREAM.CR.BIT.MBURST */
    (uint32_t)(DMA_SxCR_PBURST_Msk),  /* maske  DMA_STREAM.CR.BIT.PBURST */
    (uint32_t)(DMA_SxCR_CT_Msk),  /* maske  DMA_STREAM.CR.BIT.CT */
    (uint32_t)(DMA_SxCR_DBM_Msk),  /* maske  DMA_STREAM.CR.BIT.DBM */
    (uint32_t)(DMA_SxCR_PL_Msk),  /* maske  DMA_STREAM.CR.BIT.PL */
    (uint32_t)(DMA_SxCR_PINCOS_Msk),  /* maske  DMA_STREAM.CR.BIT.PINCOS */
    (uint32_t)(DMA_SxCR_MSIZE_Msk),  /* maske  DMA_STREAM.CR.BIT.MSIZE */
    (uint32_t)(DMA_SxCR_PSIZE_Msk),  /* maske  DMA_STREAM.CR.BIT.PSIZE */
    (uint32_t)(DMA_SxCR_MINC_Msk),  /* maske  DMA_STREAM.CR.BIT.MINC */
    (uint32_t)(DMA_SxCR_PINC_Msk),  /* maske  DMA_STREAM.CR.BIT.PINC */
    (uint32_t)(DMA_SxCR_CIRC_Msk),  /* maske  DMA_STREAM.CR.BIT.CIRC */
    (uint32_t)(DMA_SxCR_DIR_Msk),  /* maske  DMA_STREAM.CR.BIT.DIR */
    (uint32_t)(DMA_SxCR_PFCTRL_Msk),  /* maske  DMA_STREAM.CR.BIT.PFCTRL */
    (uint32_t)(DMA_SxCR_TCIE_Msk),  /* maske  DMA_STREAM.CR.BIT.TCIE */
    (uint32_t)(DMA_SxCR_HTIE_Msk),  /* maske  DMA_STREAM.CR.BIT.HTIE */
    (uint32_t)(DMA_SxCR_TEIE_Msk),  /* maske  DMA_STREAM.CR.BIT.TEIE */
    (uint32_t)(DMA_SxCR_DMEIE_Msk),  /* maske  DMA_STREAM.CR.BIT.DMEIE */
    (uint32_t)(DMA_SxCR_EN_Msk),  /* maske  DMA_STREAM.CR.BIT.EN */
    (uint32_t)(DMA_SxCR_ACK_Msk),  /* maske  DMA_STREAM.CR.BIT.ACK */
    (uint32_t)offsetof(DMA_Stream_TypeDef, CR),  /* ofset  DMA_STREAM.CR */
    (uint32_t)(DMA_SxNDT_Msk),  /* maske  DMA_STREAM.NDTR.BIT.NDT */
    (uint32_t)offsetof(DMA_Stream_TypeDef, NDTR),  /* ofset  DMA_STREAM.NDTR */
    (uint32_t)(DMA_SxPAR_PA_Msk),  /* maske  DMA_STREAM.PAR.BIT.PA */
    (uint32_t)offsetof(DMA_Stream_TypeDef, PAR),  /* ofset  DMA_STREAM.PAR */
    (uint32_t)(DMA_SxM0AR_M0A_Msk),  /* maske  DMA_STREAM.M0AR.BIT.M0A */
    (uint32_t)offsetof(DMA_Stream_TypeDef, M0AR),  /* ofset  DMA_STREAM.M0AR */
    (uint32_t)(DMA_SxM1AR_M1A_Msk),  /* maske  DMA_STREAM.M1AR.BIT.M1A */
    (uint32_t)offsetof(DMA_Stream_TypeDef, M1AR),  /* ofset  DMA_STREAM.M1AR */
    (uint32_t)(DMA_SxFCR_FEIE_Msk),  /* maske  DMA_STREAM.FCR.BIT.FEIE */
    (uint32_t)(DMA_SxFCR_FS_Msk),  /* maske  DMA_STREAM.FCR.BIT.FS */
    (uint32_t)(DMA_SxFCR_DMDIS_Msk),  /* maske  DMA_STREAM.FCR.BIT.DMDIS */
    (uint32_t)(DMA_SxFCR_FTH_Msk),  /* maske  DMA_STREAM.FCR.BIT.FTH */
    (uint32_t)offsetof(DMA_Stream_TypeDef, FCR),  /* ofset  DMA_STREAM.FCR */
    (uint32_t)sizeof(DMA_Stream_TypeDef),  /* boyut  DMA_STREAM */
    (uint32_t)(uintptr_t)DMA1_Stream0,  /* adres  DMA1_Stream0 */
    (uint32_t)(uintptr_t)DMA1_Stream1,  /* adres  DMA1_Stream1 */
    (uint32_t)(uintptr_t)DMA1_Stream2,  /* adres  DMA1_Stream2 */
    (uint32_t)(uintptr_t)DMA1_Stream3,  /* adres  DMA1_Stream3 */
    (uint32_t)(uintptr_t)DMA1_Stream4,  /* adres  DMA1_Stream4 */
    (uint32_t)(uintptr_t)DMA1_Stream5,  /* adres  DMA1_Stream5 */
    (uint32_t)(uintptr_t)DMA1_Stream6,  /* adres  DMA1_Stream6 */
    (uint32_t)(uintptr_t)DMA1_Stream7,  /* adres  DMA1_Stream7 */
    (uint32_t)(uintptr_t)DMA2_Stream0,  /* adres  DMA2_Stream0 */
    (uint32_t)(uintptr_t)DMA2_Stream1,  /* adres  DMA2_Stream1 */
    (uint32_t)(uintptr_t)DMA2_Stream2,  /* adres  DMA2_Stream2 */
    (uint32_t)(uintptr_t)DMA2_Stream3,  /* adres  DMA2_Stream3 */
    (uint32_t)(uintptr_t)DMA2_Stream4,  /* adres  DMA2_Stream4 */
    (uint32_t)(uintptr_t)DMA2_Stream5,  /* adres  DMA2_Stream5 */
    (uint32_t)(uintptr_t)DMA2_Stream6,  /* adres  DMA2_Stream6 */
    (uint32_t)(uintptr_t)DMA2_Stream7,  /* adres  DMA2_Stream7 */
    (uint32_t)(EXTI_IMR_MR0_Msk),  /* maske  EXTI.IMR.BIT.MR0 */
    (uint32_t)(EXTI_IMR_MR1_Msk),  /* maske  EXTI.IMR.BIT.MR1 */
    (uint32_t)(EXTI_IMR_MR2_Msk),  /* maske  EXTI.IMR.BIT.MR2 */
    (uint32_t)(EXTI_IMR_MR3_Msk),  /* maske  EXTI.IMR.BIT.MR3 */
    (uint32_t)(EXTI_IMR_MR4_Msk),  /* maske  EXTI.IMR.BIT.MR4 */
    (uint32_t)(EXTI_IMR_MR5_Msk),  /* maske  EXTI.IMR.BIT.MR5 */
    (uint32_t)(EXTI_IMR_MR6_Msk),  /* maske  EXTI.IMR.BIT.MR6 */
    (uint32_t)(EXTI_IMR_MR7_Msk),  /* maske  EXTI.IMR.BIT.MR7 */
    (uint32_t)(EXTI_IMR_MR8_Msk),  /* maske  EXTI.IMR.BIT.MR8 */
    (uint32_t)(EXTI_IMR_MR9_Msk),  /* maske  EXTI.IMR.BIT.MR9 */
    (uint32_t)(EXTI_IMR_MR10_Msk),  /* maske  EXTI.IMR.BIT.MR10 */
    (uint32_t)(EXTI_IMR_MR11_Msk),  /* maske  EXTI.IMR.BIT.MR11 */
    (uint32_t)(EXTI_IMR_MR12_Msk),  /* maske  EXTI.IMR.BIT.MR12 */
    (uint32_t)(EXTI_IMR_MR13_Msk),  /* maske  EXTI.IMR.BIT.MR13 */
    (uint32_t)(EXTI_IMR_MR14_Msk),  /* maske  EXTI.IMR.BIT.MR14 */
    (uint32_t)(EXTI_IMR_MR15_Msk),  /* maske  EXTI.IMR.BIT.MR15 */
    (uint32_t)(EXTI_IMR_MR16_Msk),  /* maske  EXTI.IMR.BIT.MR16 */
    (uint32_t)(EXTI_IMR_MR17_Msk),  /* maske  EXTI.IMR.BIT.MR17 */
    (uint32_t)(EXTI_IMR_MR18_Msk),  /* maske  EXTI.IMR.BIT.MR18 */
    (uint32_t)(EXTI_IMR_MR19_Msk),  /* maske  EXTI.IMR.BIT.MR19 */
    (uint32_t)(EXTI_IMR_MR20_Msk),  /* maske  EXTI.IMR.BIT.MR20 */
    (uint32_t)(EXTI_IMR_MR21_Msk),  /* maske  EXTI.IMR.BIT.MR21 */
    (uint32_t)(EXTI_IMR_MR22_Msk),  /* maske  EXTI.IMR.BIT.MR22 */
    (uint32_t)offsetof(EXTI_TypeDef, IMR),  /* ofset  EXTI.IMR */
    (uint32_t)(EXTI_EMR_MR0_Msk),  /* maske  EXTI.EMR.BIT.MR0 */
    (uint32_t)(EXTI_EMR_MR1_Msk),  /* maske  EXTI.EMR.BIT.MR1 */
    (uint32_t)(EXTI_EMR_MR2_Msk),  /* maske  EXTI.EMR.BIT.MR2 */
    (uint32_t)(EXTI_EMR_MR3_Msk),  /* maske  EXTI.EMR.BIT.MR3 */
    (uint32_t)(EXTI_EMR_MR4_Msk),  /* maske  EXTI.EMR.BIT.MR4 */
    (uint32_t)(EXTI_EMR_MR5_Msk),  /* maske  EXTI.EMR.BIT.MR5 */
    (uint32_t)(EXTI_EMR_MR6_Msk),  /* maske  EXTI.EMR.BIT.MR6 */
    (uint32_t)(EXTI_EMR_MR7_Msk),  /* maske  EXTI.EMR.BIT.MR7 */
    (uint32_t)(EXTI_EMR_MR8_Msk),  /* maske  EXTI.EMR.BIT.MR8 */
    (uint32_t)(EXTI_EMR_MR9_Msk),  /* maske  EXTI.EMR.BIT.MR9 */
    (uint32_t)(EXTI_EMR_MR10_Msk),  /* maske  EXTI.EMR.BIT.MR10 */
    (uint32_t)(EXTI_EMR_MR11_Msk),  /* maske  EXTI.EMR.BIT.MR11 */
    (uint32_t)(EXTI_EMR_MR12_Msk),  /* maske  EXTI.EMR.BIT.MR12 */
    (uint32_t)(EXTI_EMR_MR13_Msk),  /* maske  EXTI.EMR.BIT.MR13 */
    (uint32_t)(EXTI_EMR_MR14_Msk),  /* maske  EXTI.EMR.BIT.MR14 */
    (uint32_t)(EXTI_EMR_MR15_Msk),  /* maske  EXTI.EMR.BIT.MR15 */
    (uint32_t)(EXTI_EMR_MR16_Msk),  /* maske  EXTI.EMR.BIT.MR16 */
    (uint32_t)(EXTI_EMR_MR17_Msk),  /* maske  EXTI.EMR.BIT.MR17 */
    (uint32_t)(EXTI_EMR_MR18_Msk),  /* maske  EXTI.EMR.BIT.MR18 */
    (uint32_t)(EXTI_EMR_MR19_Msk),  /* maske  EXTI.EMR.BIT.MR19 */
    (uint32_t)(EXTI_EMR_MR20_Msk),  /* maske  EXTI.EMR.BIT.MR20 */
    (uint32_t)(EXTI_EMR_MR21_Msk),  /* maske  EXTI.EMR.BIT.MR21 */
    (uint32_t)(EXTI_EMR_MR22_Msk),  /* maske  EXTI.EMR.BIT.MR22 */
    (uint32_t)offsetof(EXTI_TypeDef, EMR),  /* ofset  EXTI.EMR */
    (uint32_t)(EXTI_RTSR_TR0_Msk),  /* maske  EXTI.RTSR.BIT.TR0 */
    (uint32_t)(EXTI_RTSR_TR1_Msk),  /* maske  EXTI.RTSR.BIT.TR1 */
    (uint32_t)(EXTI_RTSR_TR2_Msk),  /* maske  EXTI.RTSR.BIT.TR2 */
    (uint32_t)(EXTI_RTSR_TR3_Msk),  /* maske  EXTI.RTSR.BIT.TR3 */
    (uint32_t)(EXTI_RTSR_TR4_Msk),  /* maske  EXTI.RTSR.BIT.TR4 */
    (uint32_t)(EXTI_RTSR_TR5_Msk),  /* maske  EXTI.RTSR.BIT.TR5 */
    (uint32_t)(EXTI_RTSR_TR6_Msk),  /* maske  EXTI.RTSR.BIT.TR6 */
    (uint32_t)(EXTI_RTSR_TR7_Msk),  /* maske  EXTI.RTSR.BIT.TR7 */
    (uint32_t)(EXTI_RTSR_TR8_Msk),  /* maske  EXTI.RTSR.BIT.TR8 */
    (uint32_t)(EXTI_RTSR_TR9_Msk),  /* maske  EXTI.RTSR.BIT.TR9 */
    (uint32_t)(EXTI_RTSR_TR10_Msk),  /* maske  EXTI.RTSR.BIT.TR10 */
    (uint32_t)(EXTI_RTSR_TR11_Msk),  /* maske  EXTI.RTSR.BIT.TR11 */
    (uint32_t)(EXTI_RTSR_TR12_Msk),  /* maske  EXTI.RTSR.BIT.TR12 */
    (uint32_t)(EXTI_RTSR_TR13_Msk),  /* maske  EXTI.RTSR.BIT.TR13 */
    (uint32_t)(EXTI_RTSR_TR14_Msk),  /* maske  EXTI.RTSR.BIT.TR14 */
    (uint32_t)(EXTI_RTSR_TR15_Msk),  /* maske  EXTI.RTSR.BIT.TR15 */
    (uint32_t)(EXTI_RTSR_TR16_Msk),  /* maske  EXTI.RTSR.BIT.TR16 */
    (uint32_t)(EXTI_RTSR_TR17_Msk),  /* maske  EXTI.RTSR.BIT.TR17 */
    (uint32_t)(EXTI_RTSR_TR18_Msk),  /* maske  EXTI.RTSR.BIT.TR18 */
    (uint32_t)(EXTI_RTSR_TR19_Msk),  /* maske  EXTI.RTSR.BIT.TR19 */
    (uint32_t)(EXTI_RTSR_TR20_Msk),  /* maske  EXTI.RTSR.BIT.TR20 */
    (uint32_t)(EXTI_RTSR_TR21_Msk),  /* maske  EXTI.RTSR.BIT.TR21 */
    (uint32_t)(EXTI_RTSR_TR22_Msk),  /* maske  EXTI.RTSR.BIT.TR22 */
    (uint32_t)offsetof(EXTI_TypeDef, RTSR),  /* ofset  EXTI.RTSR */
    (uint32_t)(EXTI_FTSR_TR0_Msk),  /* maske  EXTI.FTSR.BIT.TR0 */
    (uint32_t)(EXTI_FTSR_TR1_Msk),  /* maske  EXTI.FTSR.BIT.TR1 */
    (uint32_t)(EXTI_FTSR_TR2_Msk),  /* maske  EXTI.FTSR.BIT.TR2 */
    (uint32_t)(EXTI_FTSR_TR3_Msk),  /* maske  EXTI.FTSR.BIT.TR3 */
    (uint32_t)(EXTI_FTSR_TR4_Msk),  /* maske  EXTI.FTSR.BIT.TR4 */
    (uint32_t)(EXTI_FTSR_TR5_Msk),  /* maske  EXTI.FTSR.BIT.TR5 */
    (uint32_t)(EXTI_FTSR_TR6_Msk),  /* maske  EXTI.FTSR.BIT.TR6 */
    (uint32_t)(EXTI_FTSR_TR7_Msk),  /* maske  EXTI.FTSR.BIT.TR7 */
    (uint32_t)(EXTI_FTSR_TR8_Msk),  /* maske  EXTI.FTSR.BIT.TR8 */
    (uint32_t)(EXTI_FTSR_TR9_Msk),  /* maske  EXTI.FTSR.BIT.TR9 */
    (uint32_t)(EXTI_FTSR_TR10_Msk),  /* maske  EXTI.FTSR.BIT.TR10 */
    (uint32_t)(EXTI_FTSR_TR11_Msk),  /* maske  EXTI.FTSR.BIT.TR11 */
    (uint32_t)(EXTI_FTSR_TR12_Msk),  /* maske  EXTI.FTSR.BIT.TR12 */
    (uint32_t)(EXTI_FTSR_TR13_Msk),  /* maske  EXTI.FTSR.BIT.TR13 */
    (uint32_t)(EXTI_FTSR_TR14_Msk),  /* maske  EXTI.FTSR.BIT.TR14 */
    (uint32_t)(EXTI_FTSR_TR15_Msk),  /* maske  EXTI.FTSR.BIT.TR15 */
    (uint32_t)(EXTI_FTSR_TR16_Msk),  /* maske  EXTI.FTSR.BIT.TR16 */
    (uint32_t)(EXTI_FTSR_TR17_Msk),  /* maske  EXTI.FTSR.BIT.TR17 */
    (uint32_t)(EXTI_FTSR_TR18_Msk),  /* maske  EXTI.FTSR.BIT.TR18 */
    (uint32_t)(EXTI_FTSR_TR19_Msk),  /* maske  EXTI.FTSR.BIT.TR19 */
    (uint32_t)(EXTI_FTSR_TR20_Msk),  /* maske  EXTI.FTSR.BIT.TR20 */
    (uint32_t)(EXTI_FTSR_TR21_Msk),  /* maske  EXTI.FTSR.BIT.TR21 */
    (uint32_t)(EXTI_FTSR_TR22_Msk),  /* maske  EXTI.FTSR.BIT.TR22 */
    (uint32_t)offsetof(EXTI_TypeDef, FTSR),  /* ofset  EXTI.FTSR */
    (uint32_t)(EXTI_SWIER_SWIER0_Msk),  /* maske  EXTI.SWIER.BIT.SWIER0 */
    (uint32_t)(EXTI_SWIER_SWIER1_Msk),  /* maske  EXTI.SWIER.BIT.SWIER1 */
    (uint32_t)(EXTI_SWIER_SWIER2_Msk),  /* maske  EXTI.SWIER.BIT.SWIER2 */
    (uint32_t)(EXTI_SWIER_SWIER3_Msk),  /* maske  EXTI.SWIER.BIT.SWIER3 */
    (uint32_t)(EXTI_SWIER_SWIER4_Msk),  /* maske  EXTI.SWIER.BIT.SWIER4 */
    (uint32_t)(EXTI_SWIER_SWIER5_Msk),  /* maske  EXTI.SWIER.BIT.SWIER5 */
    (uint32_t)(EXTI_SWIER_SWIER6_Msk),  /* maske  EXTI.SWIER.BIT.SWIER6 */
    (uint32_t)(EXTI_SWIER_SWIER7_Msk),  /* maske  EXTI.SWIER.BIT.SWIER7 */
    (uint32_t)(EXTI_SWIER_SWIER8_Msk),  /* maske  EXTI.SWIER.BIT.SWIER8 */
    (uint32_t)(EXTI_SWIER_SWIER9_Msk),  /* maske  EXTI.SWIER.BIT.SWIER9 */
    (uint32_t)(EXTI_SWIER_SWIER10_Msk),  /* maske  EXTI.SWIER.BIT.SWIER10 */
    (uint32_t)(EXTI_SWIER_SWIER11_Msk),  /* maske  EXTI.SWIER.BIT.SWIER11 */
    (uint32_t)(EXTI_SWIER_SWIER12_Msk),  /* maske  EXTI.SWIER.BIT.SWIER12 */
    (uint32_t)(EXTI_SWIER_SWIER13_Msk),  /* maske  EXTI.SWIER.BIT.SWIER13 */
    (uint32_t)(EXTI_SWIER_SWIER14_Msk),  /* maske  EXTI.SWIER.BIT.SWIER14 */
    (uint32_t)(EXTI_SWIER_SWIER15_Msk),  /* maske  EXTI.SWIER.BIT.SWIER15 */
    (uint32_t)(EXTI_SWIER_SWIER16_Msk),  /* maske  EXTI.SWIER.BIT.SWIER16 */
    (uint32_t)(EXTI_SWIER_SWIER17_Msk),  /* maske  EXTI.SWIER.BIT.SWIER17 */
    (uint32_t)(EXTI_SWIER_SWIER18_Msk),  /* maske  EXTI.SWIER.BIT.SWIER18 */
    (uint32_t)(EXTI_SWIER_SWIER19_Msk),  /* maske  EXTI.SWIER.BIT.SWIER19 */
    (uint32_t)(EXTI_SWIER_SWIER20_Msk),  /* maske  EXTI.SWIER.BIT.SWIER20 */
    (uint32_t)(EXTI_SWIER_SWIER21_Msk),  /* maske  EXTI.SWIER.BIT.SWIER21 */
    (uint32_t)(EXTI_SWIER_SWIER22_Msk),  /* maske  EXTI.SWIER.BIT.SWIER22 */
    (uint32_t)offsetof(EXTI_TypeDef, SWIER),  /* ofset  EXTI.SWIER */
    (uint32_t)(EXTI_PR_PR0_Msk),  /* maske  EXTI.PR.BIT.PR0 */
    (uint32_t)(EXTI_PR_PR1_Msk),  /* maske  EXTI.PR.BIT.PR1 */
    (uint32_t)(EXTI_PR_PR2_Msk),  /* maske  EXTI.PR.BIT.PR2 */
    (uint32_t)(EXTI_PR_PR3_Msk),  /* maske  EXTI.PR.BIT.PR3 */
    (uint32_t)(EXTI_PR_PR4_Msk),  /* maske  EXTI.PR.BIT.PR4 */
    (uint32_t)(EXTI_PR_PR5_Msk),  /* maske  EXTI.PR.BIT.PR5 */
    (uint32_t)(EXTI_PR_PR6_Msk),  /* maske  EXTI.PR.BIT.PR6 */
    (uint32_t)(EXTI_PR_PR7_Msk),  /* maske  EXTI.PR.BIT.PR7 */
    (uint32_t)(EXTI_PR_PR8_Msk),  /* maske  EXTI.PR.BIT.PR8 */
    (uint32_t)(EXTI_PR_PR9_Msk),  /* maske  EXTI.PR.BIT.PR9 */
    (uint32_t)(EXTI_PR_PR10_Msk),  /* maske  EXTI.PR.BIT.PR10 */
    (uint32_t)(EXTI_PR_PR11_Msk),  /* maske  EXTI.PR.BIT.PR11 */
    (uint32_t)(EXTI_PR_PR12_Msk),  /* maske  EXTI.PR.BIT.PR12 */
    (uint32_t)(EXTI_PR_PR13_Msk),  /* maske  EXTI.PR.BIT.PR13 */
    (uint32_t)(EXTI_PR_PR14_Msk),  /* maske  EXTI.PR.BIT.PR14 */
    (uint32_t)(EXTI_PR_PR15_Msk),  /* maske  EXTI.PR.BIT.PR15 */
    (uint32_t)(EXTI_PR_PR16_Msk),  /* maske  EXTI.PR.BIT.PR16 */
    (uint32_t)(EXTI_PR_PR17_Msk),  /* maske  EXTI.PR.BIT.PR17 */
    (uint32_t)(EXTI_PR_PR18_Msk),  /* maske  EXTI.PR.BIT.PR18 */
    (uint32_t)(EXTI_PR_PR19_Msk),  /* maske  EXTI.PR.BIT.PR19 */
    (uint32_t)(EXTI_PR_PR20_Msk),  /* maske  EXTI.PR.BIT.PR20 */
    (uint32_t)(EXTI_PR_PR21_Msk),  /* maske  EXTI.PR.BIT.PR21 */
    (uint32_t)(EXTI_PR_PR22_Msk),  /* maske  EXTI.PR.BIT.PR22 */
    (uint32_t)offsetof(EXTI_TypeDef, PR),  /* ofset  EXTI.PR */
    (uint32_t)sizeof(EXTI_TypeDef),  /* boyut  EXTI */
    (uint32_t)(uintptr_t)EXTI,  /* adres  EXTI */
    (uint32_t)(FLASH_ACR_LATENCY_Msk),  /* maske  FLASH.ACR.BIT.LATENCY */
    (uint32_t)(FLASH_ACR_PRFTEN_Msk),  /* maske  FLASH.ACR.BIT.PRFTEN */
    (uint32_t)(FLASH_ACR_ICEN_Msk),  /* maske  FLASH.ACR.BIT.ICEN */
    (uint32_t)(FLASH_ACR_DCEN_Msk),  /* maske  FLASH.ACR.BIT.DCEN */
    (uint32_t)(FLASH_ACR_ICRST_Msk),  /* maske  FLASH.ACR.BIT.ICRST */
    (uint32_t)(FLASH_ACR_DCRST_Msk),  /* maske  FLASH.ACR.BIT.DCRST */
    (uint32_t)offsetof(FLASH_TypeDef, ACR),  /* ofset  FLASH.ACR */
    0xFFFFFFFFUL /* CMSIS'te alan tanımı yok: registerin tamamı */,  /* maske  FLASH.KEYR.BIT.KEYR */
    (uint32_t)offsetof(FLASH_TypeDef, KEYR),  /* ofset  FLASH.KEYR */
    0xFFFFFFFFUL /* CMSIS'te alan tanımı yok: registerin tamamı */,  /* maske  FLASH.OPTKEYR.BIT.OPTKEYR */
    (uint32_t)offsetof(FLASH_TypeDef, OPTKEYR),  /* ofset  FLASH.OPTKEYR */
    (uint32_t)(FLASH_SR_EOP_Msk),  /* maske  FLASH.SR.BIT.EOP */
    (uint32_t)(FLASH_SR_OPERR_Msk),  /* maske  FLASH.SR.BIT.OPERR */
    (uint32_t)(FLASH_SR_WRPERR_Msk),  /* maske  FLASH.SR.BIT.WRPERR */
    (uint32_t)(FLASH_SR_PGAERR_Msk),  /* maske  FLASH.SR.BIT.PGAERR */
    (uint32_t)(FLASH_SR_PGPERR_Msk),  /* maske  FLASH.SR.BIT.PGPERR */
    (uint32_t)(FLASH_SR_PGSERR_Msk),  /* maske  FLASH.SR.BIT.PGSERR */
    (uint32_t)(FLASH_SR_RDERR_Msk),  /* maske  FLASH.SR.BIT.RDERR */
    (uint32_t)(FLASH_SR_BSY_Msk),  /* maske  FLASH.SR.BIT.BSY */
    (uint32_t)offsetof(FLASH_TypeDef, SR),  /* ofset  FLASH.SR */
    (uint32_t)(FLASH_CR_PG_Msk),  /* maske  FLASH.CR.BIT.PG */
    (uint32_t)(FLASH_CR_SER_Msk),  /* maske  FLASH.CR.BIT.SER */
    (uint32_t)(FLASH_CR_MER_Msk),  /* maske  FLASH.CR.BIT.MER */
    (uint32_t)(FLASH_CR_SNB_Msk),  /* maske  FLASH.CR.BIT.SNB */
    (uint32_t)(FLASH_CR_PSIZE_Msk),  /* maske  FLASH.CR.BIT.PSIZE */
    (uint32_t)(FLASH_CR_MER2_Msk),  /* maske  FLASH.CR.BIT.MER2 */
    (uint32_t)(FLASH_CR_STRT_Msk),  /* maske  FLASH.CR.BIT.STRT */
    (uint32_t)(FLASH_CR_EOPIE_Msk),  /* maske  FLASH.CR.BIT.EOPIE */
    (uint32_t)(FLASH_CR_ERRIE_Msk),  /* maske  FLASH.CR.BIT.ERRIE */
    (uint32_t)(FLASH_CR_LOCK_Msk),  /* maske  FLASH.CR.BIT.LOCK */
    (uint32_t)offsetof(FLASH_TypeDef, CR),  /* ofset  FLASH.CR */
    (uint32_t)(FLASH_OPTCR_OPTLOCK_Msk),  /* maske  FLASH.OPTCR.BIT.OPTLOCK */
    (uint32_t)(FLASH_OPTCR_OPTSTRT_Msk),  /* maske  FLASH.OPTCR.BIT.OPTSTRT */
    (uint32_t)(FLASH_OPTCR_BOR_LEV_Msk),  /* maske  FLASH.OPTCR.BIT.BOR_LEV */
    (uint32_t)(FLASH_OPTCR_BFB2_Msk),  /* maske  FLASH.OPTCR.BIT.BFB2 */
    (uint32_t)(FLASH_OPTCR_WDG_SW_Msk),  /* maske  FLASH.OPTCR.BIT.WDG_SW */
    (uint32_t)(FLASH_OPTCR_nRST_STOP_Msk),  /* maske  FLASH.OPTCR.BIT.nRST_STOP */
    (uint32_t)(FLASH_OPTCR_nRST_STDBY_Msk),  /* maske  FLASH.OPTCR.BIT.nRST_STDBY */
    (uint32_t)(FLASH_OPTCR_RDP_Msk),  /* maske  FLASH.OPTCR.BIT.RDP */
    (uint32_t)(FLASH_OPTCR_nWRP_Msk),  /* maske  FLASH.OPTCR.BIT.nWRP */
    (uint32_t)(FLASH_OPTCR_DB1M_Msk),  /* maske  FLASH.OPTCR.BIT.DB1M */
    (uint32_t)(FLASH_OPTCR_SPRMOD_Msk),  /* maske  FLASH.OPTCR.BIT.SPRMOD */
    (uint32_t)offsetof(FLASH_TypeDef, OPTCR),  /* ofset  FLASH.OPTCR */
    (uint32_t)(FLASH_OPTCR1_nWRP_Msk),  /* maske  FLASH.OPTCR1.BIT.nWRP */
    (uint32_t)offsetof(FLASH_TypeDef, OPTCR1),  /* ofset  FLASH.OPTCR1 */
    (uint32_t)sizeof(FLASH_TypeDef),  /* boyut  FLASH */
    (uint32_t)(uintptr_t)FLASH,  /* adres  FLASH */
    (uint32_t)(GPIO_MODER_MODER0_Msk),  /* maske  GPIO.MODER.BIT.MODER0 */
    (uint32_t)(GPIO_MODER_MODER1_Msk),  /* maske  GPIO.MODER.BIT.MODER1 */
    (uint32_t)(GPIO_MODER_MODER2_Msk),  /* maske  GPIO.MODER.BIT.MODER2 */
    (uint32_t)(GPIO_MODER_MODER3_Msk),  /* maske  GPIO.MODER.BIT.MODER3 */
    (uint32_t)(GPIO_MODER_MODER4_Msk),  /* maske  GPIO.MODER.BIT.MODER4 */
    (uint32_t)(GPIO_MODER_MODER5_Msk),  /* maske  GPIO.MODER.BIT.MODER5 */
    (uint32_t)(GPIO_MODER_MODER6_Msk),  /* maske  GPIO.MODER.BIT.MODER6 */
    (uint32_t)(GPIO_MODER_MODER7_Msk),  /* maske  GPIO.MODER.BIT.MODER7 */
    (uint32_t)(GPIO_MODER_MODER8_Msk),  /* maske  GPIO.MODER.BIT.MODER8 */
    (uint32_t)(GPIO_MODER_MODER9_Msk),  /* maske  GPIO.MODER.BIT.MODER9 */
    (uint32_t)(GPIO_MODER_MODER10_Msk),  /* maske  GPIO.MODER.BIT.MODER10 */
    (uint32_t)(GPIO_MODER_MODER11_Msk),  /* maske  GPIO.MODER.BIT.MODER11 */
    (uint32_t)(GPIO_MODER_MODER12_Msk),  /* maske  GPIO.MODER.BIT.MODER12 */
    (uint32_t)(GPIO_MODER_MODER13_Msk),  /* maske  GPIO.MODER.BIT.MODER13 */
    (uint32_t)(GPIO_MODER_MODER14_Msk),  /* maske  GPIO.MODER.BIT.MODER14 */
    (uint32_t)(GPIO_MODER_MODER15_Msk),  /* maske  GPIO.MODER.BIT.MODER15 */
    (uint32_t)offsetof(GPIO_TypeDef, MODER),  /* ofset  GPIO.MODER */
    (uint32_t)(GPIO_OTYPER_OT0_Msk),  /* maske  GPIO.OTYPER.BIT.OT0 */
    (uint32_t)(GPIO_OTYPER_OT1_Msk),  /* maske  GPIO.OTYPER.BIT.OT1 */
    (uint32_t)(GPIO_OTYPER_OT2_Msk),  /* maske  GPIO.OTYPER.BIT.OT2 */
    (uint32_t)(GPIO_OTYPER_OT3_Msk),  /* maske  GPIO.OTYPER.BIT.OT3 */
    (uint32_t)(GPIO_OTYPER_OT4_Msk),  /* maske  GPIO.OTYPER.BIT.OT4 */
    (uint32_t)(GPIO_OTYPER_OT5_Msk),  /* maske  GPIO.OTYPER.BIT.OT5 */
    (uint32_t)(GPIO_OTYPER_OT6_Msk),  /* maske  GPIO.OTYPER.BIT.OT6 */
    (uint32_t)(GPIO_OTYPER_OT7_Msk),  /* maske  GPIO.OTYPER.BIT.OT7 */
    (uint32_t)(GPIO_OTYPER_OT8_Msk),  /* maske  GPIO.OTYPER.BIT.OT8 */
    (uint32_t)(GPIO_OTYPER_OT9_Msk),  /* maske  GPIO.OTYPER.BIT.OT9 */
    (uint32_t)(GPIO_OTYPER_OT10_Msk),  /* maske  GPIO.OTYPER.BIT.OT10 */
    (uint32_t)(GPIO_OTYPER_OT11_Msk),  /* maske  GPIO.OTYPER.BIT.OT11 */
    (uint32_t)(GPIO_OTYPER_OT12_Msk),  /* maske  GPIO.OTYPER.BIT.OT12 */
    (uint32_t)(GPIO_OTYPER_OT13_Msk),  /* maske  GPIO.OTYPER.BIT.OT13 */
    (uint32_t)(GPIO_OTYPER_OT14_Msk),  /* maske  GPIO.OTYPER.BIT.OT14 */
    (uint32_t)(GPIO_OTYPER_OT15_Msk),  /* maske  GPIO.OTYPER.BIT.OT15 */
    (uint32_t)offsetof(GPIO_TypeDef, OTYPER),  /* ofset  GPIO.OTYPER */
    (uint32_t)(GPIO_OSPEEDR_OSPEED0_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED0 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED1_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED1 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED2_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED2 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED3_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED3 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED4_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED4 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED5_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED5 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED6_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED6 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED7_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED7 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED8_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED8 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED9_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED9 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED10_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED10 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED11_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED11 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED12_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED12 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED13_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED13 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED14_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED14 */
    (uint32_t)(GPIO_OSPEEDR_OSPEED15_Msk),  /* maske  GPIO.OSPEEDR.BIT.OSPEED15 */
    (uint32_t)offsetof(GPIO_TypeDef, OSPEEDR),  /* ofset  GPIO.OSPEEDR */
    (uint32_t)(GPIO_PUPDR_PUPD0_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD0 */
    (uint32_t)(GPIO_PUPDR_PUPD1_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD1 */
    (uint32_t)(GPIO_PUPDR_PUPD2_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD2 */
    (uint32_t)(GPIO_PUPDR_PUPD3_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD3 */
    (uint32_t)(GPIO_PUPDR_PUPD4_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD4 */
    (uint32_t)(GPIO_PUPDR_PUPD5_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD5 */
    (uint32_t)(GPIO_PUPDR_PUPD6_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD6 */
    (uint32_t)(GPIO_PUPDR_PUPD7_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD7 */
    (uint32_t)(GPIO_PUPDR_PUPD8_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD8 */
    (uint32_t)(GPIO_PUPDR_PUPD9_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD9 */
    (uint32_t)(GPIO_PUPDR_PUPD10_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD10 */
    (uint32_t)(GPIO_PUPDR_PUPD11_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD11 */
    (uint32_t)(GPIO_PUPDR_PUPD12_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD12 */
    (uint32_t)(GPIO_PUPDR_PUPD13_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD13 */
    (uint32_t)(GPIO_PUPDR_PUPD14_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD14 */
    (uint32_t)(GPIO_PUPDR_PUPD15_Msk),  /* maske  GPIO.PUPDR.BIT.PUPD15 */
    (uint32_t)offsetof(GPIO_TypeDef, PUPDR),  /* ofset  GPIO.PUPDR */
    (uint32_t)(GPIO_IDR_ID0_Msk),  /* maske  GPIO.IDR.BIT.ID0 */
    (uint32_t)(GPIO_IDR_ID1_Msk),  /* maske  GPIO.IDR.BIT.ID1 */
    (uint32_t)(GPIO_IDR_ID2_Msk),  /* maske  GPIO.IDR.BIT.ID2 */
    (uint32_t)(GPIO_IDR_ID3_Msk),  /* maske  GPIO.IDR.BIT.ID3 */
    (uint32_t)(GPIO_IDR_ID4_Msk),  /* maske  GPIO.IDR.BIT.ID4 */
    (uint32_t)(GPIO_IDR_ID5_Msk),  /* maske  GPIO.IDR.BIT.ID5 */
    (uint32_t)(GPIO_IDR_ID6_Msk),  /* maske  GPIO.IDR.BIT.ID6 */
    (uint32_t)(GPIO_IDR_ID7_Msk),  /* maske  GPIO.IDR.BIT.ID7 */
    (uint32_t)(GPIO_IDR_ID8_Msk),  /* maske  GPIO.IDR.BIT.ID8 */
    (uint32_t)(GPIO_IDR_ID9_Msk),  /* maske  GPIO.IDR.BIT.ID9 */
    (uint32_t)(GPIO_IDR_ID10_Msk),  /* maske  GPIO.IDR.BIT.ID10 */
    (uint32_t)(GPIO_IDR_ID11_Msk),  /* maske  GPIO.IDR.BIT.ID11 */
    (uint32_t)(GPIO_IDR_ID12_Msk),  /* maske  GPIO.IDR.BIT.ID12 */
    (uint32_t)(GPIO_IDR_ID13_Msk),  /* maske  GPIO.IDR.BIT.ID13 */
    (uint32_t)(GPIO_IDR_ID14_Msk),  /* maske  GPIO.IDR.BIT.ID14 */
    (uint32_t)(GPIO_IDR_ID15_Msk),  /* maske  GPIO.IDR.BIT.ID15 */
    (uint32_t)offsetof(GPIO_TypeDef, IDR),  /* ofset  GPIO.IDR */
    (uint32_t)(GPIO_ODR_OD0_Msk),  /* maske  GPIO.ODR.BIT.OD0 */
    (uint32_t)(GPIO_ODR_OD1_Msk),  /* maske  GPIO.ODR.BIT.OD1 */
    (uint32_t)(GPIO_ODR_OD2_Msk),  /* maske  GPIO.ODR.BIT.OD2 */
    (uint32_t)(GPIO_ODR_OD3_Msk),  /* maske  GPIO.ODR.BIT.OD3 */
    (uint32_t)(GPIO_ODR_OD4_Msk),  /* maske  GPIO.ODR.BIT.OD4 */
    (uint32_t)(GPIO_ODR_OD5_Msk),  /* maske  GPIO.ODR.BIT.OD5 */
    (uint32_t)(GPIO_ODR_OD6_Msk),  /* maske  GPIO.ODR.BIT.OD6 */
    (uint32_t)(GPIO_ODR_OD7_Msk),  /* maske  GPIO.ODR.BIT.OD7 */
    (uint32_t)(GPIO_ODR_OD8_Msk),  /* maske  GPIO.ODR.BIT.OD8 */
    (uint32_t)(GPIO_ODR_OD9_Msk),  /* maske  GPIO.ODR.BIT.OD9 */
    (uint32_t)(GPIO_ODR_OD10_Msk),  /* maske  GPIO.ODR.BIT.OD10 */
    (uint32_t)(GPIO_ODR_OD11_Msk),  /* maske  GPIO.ODR.BIT.OD11 */
    (uint32_t)(GPIO_ODR_OD12_Msk),  /* maske  GPIO.ODR.BIT.OD12 */
    (uint32_t)(GPIO_ODR_OD13_Msk),  /* maske  GPIO.ODR.BIT.OD13 */
    (uint32_t)(GPIO_ODR_OD14_Msk),  /* maske  GPIO.ODR.BIT.OD14 */
    (uint32_t)(GPIO_ODR_OD15_Msk),  /* maske  GPIO.ODR.BIT.OD15 */
    (uint32_t)offsetof(GPIO_TypeDef, ODR),  /* ofset  GPIO.ODR */
    (uint32_t)(GPIO_BSRR_BS0_Msk),  /* maske  GPIO.BSRR.BIT.BS0 */
    (uint32_t)(GPIO_BSRR_BS1_Msk),  /* maske  GPIO.BSRR.BIT.BS1 */
    (uint32_t)(GPIO_BSRR_BS2_Msk),  /* maske  GPIO.BSRR.BIT.BS2 */
    (uint32_t)(GPIO_BSRR_BS3_Msk),  /* maske  GPIO.BSRR.BIT.BS3 */
    (uint32_t)(GPIO_BSRR_BS4_Msk),  /* maske  GPIO.BSRR.BIT.BS4 */
    (uint32_t)(GPIO_BSRR_BS5_Msk),  /* maske  GPIO.BSRR.BIT.BS5 */
    (uint32_t)(GPIO_BSRR_BS6_Msk),  /* maske  GPIO.BSRR.BIT.BS6 */
    (uint32_t)(GPIO_BSRR_BS7_Msk),  /* maske  GPIO.BSRR.BIT.BS7 */
    (uint32_t)(GPIO_BSRR_BS8_Msk),  /* maske  GPIO.BSRR.BIT.BS8 */
    (uint32_t)(GPIO_BSRR_BS9_Msk),  /* maske  GPIO.BSRR.BIT.BS9 */
    (uint32_t)(GPIO_BSRR_BS10_Msk),  /* maske  GPIO.BSRR.BIT.BS10 */
    (uint32_t)(GPIO_BSRR_BS11_Msk),  /* maske  GPIO.BSRR.BIT.BS11 */
    (uint32_t)(GPIO_BSRR_BS12_Msk),  /* maske  GPIO.BSRR.BIT.BS12 */
    (uint32_t)(GPIO_BSRR_BS13_Msk),  /* maske  GPIO.BSRR.BIT.BS13 */
    (uint32_t)(GPIO_BSRR_BS14_Msk),  /* maske  GPIO.BSRR.BIT.BS14 */
    (uint32_t)(GPIO_BSRR_BS15_Msk),  /* maske  GPIO.BSRR.BIT.BS15 */
    (uint32_t)(GPIO_BSRR_BR0_Msk),  /* maske  GPIO.BSRR.BIT.BR0 */
    (uint32_t)(GPIO_BSRR_BR1_Msk),  /* maske  GPIO.BSRR.BIT.BR1 */
    (uint32_t)(GPIO_BSRR_BR2_Msk),  /* maske  GPIO.BSRR.BIT.BR2 */
    (uint32_t)(GPIO_BSRR_BR3_Msk),  /* maske  GPIO.BSRR.BIT.BR3 */
    (uint32_t)(GPIO_BSRR_BR4_Msk),  /* maske  GPIO.BSRR.BIT.BR4 */
    (uint32_t)(GPIO_BSRR_BR5_Msk),  /* maske  GPIO.BSRR.BIT.BR5 */
    (uint32_t)(GPIO_BSRR_BR6_Msk),  /* maske  GPIO.BSRR.BIT.BR6 */
    (uint32_t)(GPIO_BSRR_BR7_Msk),  /* maske  GPIO.BSRR.BIT.BR7 */
    (uint32_t)(GPIO_BSRR_BR8_Msk),  /* maske  GPIO.BSRR.BIT.BR8 */
    (uint32_t)(GPIO_BSRR_BR9_Msk),  /* maske  GPIO.BSRR.BIT.BR9 */
    (uint32_t)(GPIO_BSRR_BR10_Msk),  /* maske  GPIO.BSRR.BIT.BR10 */
    (uint32_t)(GPIO_BSRR_BR11_Msk),  /* maske  GPIO.BSRR.BIT.BR11 */
    (uint32_t)(GPIO_BSRR_BR12_Msk),  /* maske  GPIO.BSRR.BIT.BR12 */
    (uint32_t)(GPIO_BSRR_BR13_Msk),  /* maske  GPIO.BSRR.BIT.BR13 */
    (uint32_t)(GPIO_BSRR_BR14_Msk),  /* maske  GPIO.BSRR.BIT.BR14 */
    (uint32_t)(GPIO_BSRR_BR15_Msk),  /* maske  GPIO.BSRR.BIT.BR15 */
    (uint32_t)offsetof(GPIO_TypeDef, BSRR),  /* ofset  GPIO.BSRR */
    (uint32_t)(GPIO_LCKR_LCK0_Msk),  /* maske  GPIO.LCKR.BIT.LCK0 */
    (uint32_t)(GPIO_LCKR_LCK1_Msk),  /* maske  GPIO.LCKR.BIT.LCK1 */
    (uint32_t)(GPIO_LCKR_LCK2_Msk),  /* maske  GPIO.LCKR.BIT.LCK2 */
    (uint32_t)(GPIO_LCKR_LCK3_Msk),  /* maske  GPIO.LCKR.BIT.LCK3 */
    (uint32_t)(GPIO_LCKR_LCK4_Msk),  /* maske  GPIO.LCKR.BIT.LCK4 */
    (uint32_t)(GPIO_LCKR_LCK5_Msk),  /* maske  GPIO.LCKR.BIT.LCK5 */
    (uint32_t)(GPIO_LCKR_LCK6_Msk),  /* maske  GPIO.LCKR.BIT.LCK6 */
    (uint32_t)(GPIO_LCKR_LCK7_Msk),  /* maske  GPIO.LCKR.BIT.LCK7 */
    (uint32_t)(GPIO_LCKR_LCK8_Msk),  /* maske  GPIO.LCKR.BIT.LCK8 */
    (uint32_t)(GPIO_LCKR_LCK9_Msk),  /* maske  GPIO.LCKR.BIT.LCK9 */
    (uint32_t)(GPIO_LCKR_LCK10_Msk),  /* maske  GPIO.LCKR.BIT.LCK10 */
    (uint32_t)(GPIO_LCKR_LCK11_Msk),  /* maske  GPIO.LCKR.BIT.LCK11 */
    (uint32_t)(GPIO_LCKR_LCK12_Msk),  /* maske  GPIO.LCKR.BIT.LCK12 */
    (uint32_t)(GPIO_LCKR_LCK13_Msk),  /* maske  GPIO.LCKR.BIT.LCK13 */
    (uint32_t)(GPIO_LCKR_LCK14_Msk),  /* maske  GPIO.LCKR.BIT.LCK14 */
    (uint32_t)(GPIO_LCKR_LCK15_Msk),  /* maske  GPIO.LCKR.BIT.LCK15 */
    (uint32_t)(GPIO_LCKR_LCKK_Msk),  /* maske  GPIO.LCKR.BIT.LCKK */
    (uint32_t)offsetof(GPIO_TypeDef, LCKR),  /* ofset  GPIO.LCKR */
    (uint32_t)(GPIO_AFRL_AFSEL0_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL0 */
    (uint32_t)(GPIO_AFRL_AFSEL1_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL1 */
    (uint32_t)(GPIO_AFRL_AFSEL2_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL2 */
    (uint32_t)(GPIO_AFRL_AFSEL3_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL3 */
    (uint32_t)(GPIO_AFRL_AFSEL4_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL4 */
    (uint32_t)(GPIO_AFRL_AFSEL5_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL5 */
    (uint32_t)(GPIO_AFRL_AFSEL6_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL6 */
    (uint32_t)(GPIO_AFRL_AFSEL7_Msk),  /* maske  GPIO.AFRL.BIT.AFSEL7 */
    (uint32_t)offsetof(GPIO_TypeDef, AFR[0]),  /* ofset  GPIO.AFRL */
    (uint32_t)(GPIO_AFRH_AFSEL8_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL8 */
    (uint32_t)(GPIO_AFRH_AFSEL9_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL9 */
    (uint32_t)(GPIO_AFRH_AFSEL10_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL10 */
    (uint32_t)(GPIO_AFRH_AFSEL11_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL11 */
    (uint32_t)(GPIO_AFRH_AFSEL12_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL12 */
    (uint32_t)(GPIO_AFRH_AFSEL13_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL13 */
    (uint32_t)(GPIO_AFRH_AFSEL14_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL14 */
    (uint32_t)(GPIO_AFRH_AFSEL15_Msk),  /* maske  GPIO.AFRH.BIT.AFSEL15 */
    (uint32_t)offsetof(GPIO_TypeDef, AFR[1]),  /* ofset  GPIO.AFRH */
    (uint32_t)sizeof(GPIO_TypeDef),  /* boyut  GPIO */
    (uint32_t)(uintptr_t)GPIOA,  /* adres  GPIOA */
    (uint32_t)(uintptr_t)GPIOB,  /* adres  GPIOB */
    (uint32_t)(uintptr_t)GPIOC,  /* adres  GPIOC */
    (uint32_t)(uintptr_t)GPIOD,  /* adres  GPIOD */
    (uint32_t)(uintptr_t)GPIOE,  /* adres  GPIOE */
    (uint32_t)(uintptr_t)GPIOF,  /* adres  GPIOF */
    (uint32_t)(uintptr_t)GPIOG,  /* adres  GPIOG */
    (uint32_t)(uintptr_t)GPIOH,  /* adres  GPIOH */
    (uint32_t)(uintptr_t)GPIOI,  /* adres  GPIOI */
    (uint32_t)(uintptr_t)GPIOJ,  /* adres  GPIOJ */
    (uint32_t)(uintptr_t)GPIOK,  /* adres  GPIOK */
    (uint32_t)(I2C_CR1_PE_Msk),  /* maske  I2C.CR1.BIT.PE */
    (uint32_t)(I2C_CR1_SMBUS_Msk),  /* maske  I2C.CR1.BIT.SMBUS */
    (uint32_t)(I2C_CR1_SMBTYPE_Msk),  /* maske  I2C.CR1.BIT.SMBTYPE */
    (uint32_t)(I2C_CR1_ENARP_Msk),  /* maske  I2C.CR1.BIT.ENARP */
    (uint32_t)(I2C_CR1_ENPEC_Msk),  /* maske  I2C.CR1.BIT.ENPEC */
    (uint32_t)(I2C_CR1_ENGC_Msk),  /* maske  I2C.CR1.BIT.ENGC */
    (uint32_t)(I2C_CR1_NOSTRETCH_Msk),  /* maske  I2C.CR1.BIT.NOSTRETCH */
    (uint32_t)(I2C_CR1_START_Msk),  /* maske  I2C.CR1.BIT.START */
    (uint32_t)(I2C_CR1_STOP_Msk),  /* maske  I2C.CR1.BIT.STOP */
    (uint32_t)(I2C_CR1_ACK_Msk),  /* maske  I2C.CR1.BIT.ACK */
    (uint32_t)(I2C_CR1_POS_Msk),  /* maske  I2C.CR1.BIT.POS */
    (uint32_t)(I2C_CR1_PEC_Msk),  /* maske  I2C.CR1.BIT.PEC */
    (uint32_t)(I2C_CR1_ALERT_Msk),  /* maske  I2C.CR1.BIT.ALERT */
    (uint32_t)(I2C_CR1_SWRST_Msk),  /* maske  I2C.CR1.BIT.SWRST */
    (uint32_t)offsetof(I2C_TypeDef, CR1),  /* ofset  I2C.CR1 */
    (uint32_t)(I2C_CR2_FREQ_Msk),  /* maske  I2C.CR2.BIT.FREQ */
    (uint32_t)(I2C_CR2_ITERREN_Msk),  /* maske  I2C.CR2.BIT.ITERREN */
    (uint32_t)(I2C_CR2_ITEVTEN_Msk),  /* maske  I2C.CR2.BIT.ITEVTEN */
    (uint32_t)(I2C_CR2_ITBUFEN_Msk),  /* maske  I2C.CR2.BIT.ITBUFEN */
    (uint32_t)(I2C_CR2_DMAEN_Msk),  /* maske  I2C.CR2.BIT.DMAEN */
    (uint32_t)(I2C_CR2_LAST_Msk),  /* maske  I2C.CR2.BIT.LAST */
    (uint32_t)offsetof(I2C_TypeDef, CR2),  /* ofset  I2C.CR2 */
    (uint32_t)(I2C_OAR1_ADD0_Msk),  /* maske  I2C.OAR1.BIT.ADD0 */
    (uint32_t)(I2C_OAR1_ADD1_Msk),  /* maske  I2C.OAR1.BIT.ADD1 */
    (uint32_t)(I2C_OAR1_ADD2_Msk),  /* maske  I2C.OAR1.BIT.ADD2 */
    (uint32_t)(I2C_OAR1_ADD3_Msk),  /* maske  I2C.OAR1.BIT.ADD3 */
    (uint32_t)(I2C_OAR1_ADD4_Msk),  /* maske  I2C.OAR1.BIT.ADD4 */
    (uint32_t)(I2C_OAR1_ADD5_Msk),  /* maske  I2C.OAR1.BIT.ADD5 */
    (uint32_t)(I2C_OAR1_ADD6_Msk),  /* maske  I2C.OAR1.BIT.ADD6 */
    (uint32_t)(I2C_OAR1_ADD7_Msk),  /* maske  I2C.OAR1.BIT.ADD7 */
    (uint32_t)(I2C_OAR1_ADD8_Msk),  /* maske  I2C.OAR1.BIT.ADD8 */
    (uint32_t)(I2C_OAR1_ADD9_Msk),  /* maske  I2C.OAR1.BIT.ADD9 */
    (uint32_t)(I2C_OAR1_ADDMODE_Msk),  /* maske  I2C.OAR1.BIT.ADDMODE */
    (uint32_t)offsetof(I2C_TypeDef, OAR1),  /* ofset  I2C.OAR1 */
    (uint32_t)(I2C_OAR2_ENDUAL_Msk),  /* maske  I2C.OAR2.BIT.ENDUAL */
    (uint32_t)(I2C_OAR2_ADD2_Msk),  /* maske  I2C.OAR2.BIT.ADD2 */
    (uint32_t)offsetof(I2C_TypeDef, OAR2),  /* ofset  I2C.OAR2 */
    (uint32_t)(I2C_DR_DR_Msk),  /* maske  I2C.DR.BIT.DR */
    (uint32_t)offsetof(I2C_TypeDef, DR),  /* ofset  I2C.DR */
    (uint32_t)(I2C_SR1_SB_Msk),  /* maske  I2C.SR1.BIT.SB */
    (uint32_t)(I2C_SR1_ADDR_Msk),  /* maske  I2C.SR1.BIT.ADDR */
    (uint32_t)(I2C_SR1_BTF_Msk),  /* maske  I2C.SR1.BIT.BTF */
    (uint32_t)(I2C_SR1_ADD10_Msk),  /* maske  I2C.SR1.BIT.ADD10 */
    (uint32_t)(I2C_SR1_STOPF_Msk),  /* maske  I2C.SR1.BIT.STOPF */
    (uint32_t)(I2C_SR1_RXNE_Msk),  /* maske  I2C.SR1.BIT.RXNE */
    (uint32_t)(I2C_SR1_TXE_Msk),  /* maske  I2C.SR1.BIT.TXE */
    (uint32_t)(I2C_SR1_BERR_Msk),  /* maske  I2C.SR1.BIT.BERR */
    (uint32_t)(I2C_SR1_ARLO_Msk),  /* maske  I2C.SR1.BIT.ARLO */
    (uint32_t)(I2C_SR1_AF_Msk),  /* maske  I2C.SR1.BIT.AF */
    (uint32_t)(I2C_SR1_OVR_Msk),  /* maske  I2C.SR1.BIT.OVR */
    (uint32_t)(I2C_SR1_PECERR_Msk),  /* maske  I2C.SR1.BIT.PECERR */
    (uint32_t)(I2C_SR1_TIMEOUT_Msk),  /* maske  I2C.SR1.BIT.TIMEOUT */
    (uint32_t)(I2C_SR1_SMBALERT_Msk),  /* maske  I2C.SR1.BIT.SMBALERT */
    (uint32_t)offsetof(I2C_TypeDef, SR1),  /* ofset  I2C.SR1 */
    (uint32_t)(I2C_SR2_MSL_Msk),  /* maske  I2C.SR2.BIT.MSL */
    (uint32_t)(I2C_SR2_BUSY_Msk),  /* maske  I2C.SR2.BIT.BUSY */
    (uint32_t)(I2C_SR2_TRA_Msk),  /* maske  I2C.SR2.BIT.TRA */
    (uint32_t)(I2C_SR2_GENCALL_Msk),  /* maske  I2C.SR2.BIT.GENCALL */
    (uint32_t)(I2C_SR2_SMBDEFAULT_Msk),  /* maske  I2C.SR2.BIT.SMBDEFAULT */
    (uint32_t)(I2C_SR2_SMBHOST_Msk),  /* maske  I2C.SR2.BIT.SMBHOST */
    (uint32_t)(I2C_SR2_DUALF_Msk),  /* maske  I2C.SR2.BIT.DUALF */
    (uint32_t)(I2C_SR2_PEC_Msk),  /* maske  I2C.SR2.BIT.PEC */
    (uint32_t)offsetof(I2C_TypeDef, SR2),  /* ofset  I2C.SR2 */
    (uint32_t)(I2C_CCR_CCR_Msk),  /* maske  I2C.CCR.BIT.CCR */
    (uint32_t)(I2C_CCR_DUTY_Msk),  /* maske  I2C.CCR.BIT.DUTY */
    (uint32_t)(I2C_CCR_FS_Msk),  /* maske  I2C.CCR.BIT.FS */
    (uint32_t)offsetof(I2C_TypeDef, CCR),  /* ofset  I2C.CCR */
    (uint32_t)(I2C_TRISE_TRISE_Msk),  /* maske  I2C.TRISE.BIT.TRISE */
    (uint32_t)offsetof(I2C_TypeDef, TRISE),  /* ofset  I2C.TRISE */
    (uint32_t)(I2C_FLTR_DNF_Msk),  /* maske  I2C.FLTR.BIT.DNF */
    (uint32_t)(I2C_FLTR_ANOFF_Msk),  /* maske  I2C.FLTR.BIT.ANOFF */
    (uint32_t)offsetof(I2C_TypeDef, FLTR),  /* ofset  I2C.FLTR */
    (uint32_t)sizeof(I2C_TypeDef),  /* boyut  I2C */
    (uint32_t)(uintptr_t)I2C1,  /* adres  I2C1 */
    (uint32_t)(uintptr_t)I2C2,  /* adres  I2C2 */
    (uint32_t)(uintptr_t)I2C3,  /* adres  I2C3 */
    (uint32_t)(IWDG_KR_KEY_Msk),  /* maske  IWDG.KR.BIT.KEY */
    (uint32_t)offsetof(IWDG_TypeDef, KR),  /* ofset  IWDG.KR */
    (uint32_t)(IWDG_PR_PR_Msk),  /* maske  IWDG.PR.BIT.PR */
    (uint32_t)offsetof(IWDG_TypeDef, PR),  /* ofset  IWDG.PR */
    (uint32_t)(IWDG_RLR_RL_Msk),  /* maske  IWDG.RLR.BIT.RL */
    (uint32_t)offsetof(IWDG_TypeDef, RLR),  /* ofset  IWDG.RLR */
    (uint32_t)(IWDG_SR_PVU_Msk),  /* maske  IWDG.SR.BIT.PVU */
    (uint32_t)(IWDG_SR_RVU_Msk),  /* maske  IWDG.SR.BIT.RVU */
    (uint32_t)offsetof(IWDG_TypeDef, SR),  /* ofset  IWDG.SR */
    (uint32_t)sizeof(IWDG_TypeDef),  /* boyut  IWDG */
    (uint32_t)(uintptr_t)IWDG,  /* adres  IWDG */
    (uint32_t)(PWR_CR_LPDS_Msk),  /* maske  PWR.CR.BIT.LPDS */
    (uint32_t)(PWR_CR_PDDS_Msk),  /* maske  PWR.CR.BIT.PDDS */
    (uint32_t)(PWR_CR_CWUF_Msk),  /* maske  PWR.CR.BIT.CWUF */
    (uint32_t)(PWR_CR_CSBF_Msk),  /* maske  PWR.CR.BIT.CSBF */
    (uint32_t)(PWR_CR_PVDE_Msk),  /* maske  PWR.CR.BIT.PVDE */
    (uint32_t)(PWR_CR_PLS_Msk),  /* maske  PWR.CR.BIT.PLS */
    (uint32_t)(PWR_CR_DBP_Msk),  /* maske  PWR.CR.BIT.DBP */
    (uint32_t)(PWR_CR_FPDS_Msk),  /* maske  PWR.CR.BIT.FPDS */
    (uint32_t)(PWR_CR_LPLVDS_Msk),  /* maske  PWR.CR.BIT.LPLVDS */
    (uint32_t)(PWR_CR_MRLVDS_Msk),  /* maske  PWR.CR.BIT.MRLVDS */
    (uint32_t)(PWR_CR_ADCDC1_Msk),  /* maske  PWR.CR.BIT.ADCDC1 */
    (uint32_t)(PWR_CR_VOS_Msk),  /* maske  PWR.CR.BIT.VOS */
    (uint32_t)(PWR_CR_ODEN_Msk),  /* maske  PWR.CR.BIT.ODEN */
    (uint32_t)(PWR_CR_ODSWEN_Msk),  /* maske  PWR.CR.BIT.ODSWEN */
    (uint32_t)(PWR_CR_UDEN_Msk),  /* maske  PWR.CR.BIT.UDEN */
    (uint32_t)offsetof(PWR_TypeDef, CR),  /* ofset  PWR.CR */
    (uint32_t)(PWR_CSR_WUF_Msk),  /* maske  PWR.CSR.BIT.WUF */
    (uint32_t)(PWR_CSR_SBF_Msk),  /* maske  PWR.CSR.BIT.SBF */
    (uint32_t)(PWR_CSR_PVDO_Msk),  /* maske  PWR.CSR.BIT.PVDO */
    (uint32_t)(PWR_CSR_BRR_Msk),  /* maske  PWR.CSR.BIT.BRR */
    (uint32_t)(PWR_CSR_EWUP_Msk),  /* maske  PWR.CSR.BIT.EWUP */
    (uint32_t)(PWR_CSR_BRE_Msk),  /* maske  PWR.CSR.BIT.BRE */
    (uint32_t)(PWR_CSR_VOSRDY_Msk),  /* maske  PWR.CSR.BIT.VOSRDY */
    (uint32_t)(PWR_CSR_ODRDY_Msk),  /* maske  PWR.CSR.BIT.ODRDY */
    (uint32_t)(PWR_CSR_ODSWRDY_Msk),  /* maske  PWR.CSR.BIT.ODSWRDY */
    (uint32_t)(PWR_CSR_UDRDY_Msk),  /* maske  PWR.CSR.BIT.UDRDY */
    (uint32_t)offsetof(PWR_TypeDef, CSR),  /* ofset  PWR.CSR */
    (uint32_t)sizeof(PWR_TypeDef),  /* boyut  PWR */
    (uint32_t)(uintptr_t)PWR,  /* adres  PWR */
    (uint32_t)(RCC_CR_HSION_Msk),  /* maske  RCC.CR.BIT.HSION */
    (uint32_t)(RCC_CR_HSIRDY_Msk),  /* maske  RCC.CR.BIT.HSIRDY */
    (uint32_t)(RCC_CR_HSITRIM_Msk),  /* maske  RCC.CR.BIT.HSITRIM */
    (uint32_t)(RCC_CR_HSICAL_Msk),  /* maske  RCC.CR.BIT.HSICAL */
    (uint32_t)(RCC_CR_HSEON_Msk),  /* maske  RCC.CR.BIT.HSEON */
    (uint32_t)(RCC_CR_HSERDY_Msk),  /* maske  RCC.CR.BIT.HSERDY */
    (uint32_t)(RCC_CR_HSEBYP_Msk),  /* maske  RCC.CR.BIT.HSEBYP */
    (uint32_t)(RCC_CR_CSSON_Msk),  /* maske  RCC.CR.BIT.CSSON */
    (uint32_t)(RCC_CR_PLLON_Msk),  /* maske  RCC.CR.BIT.PLLON */
    (uint32_t)(RCC_CR_PLLRDY_Msk),  /* maske  RCC.CR.BIT.PLLRDY */
    (uint32_t)(RCC_CR_PLLI2SON_Msk),  /* maske  RCC.CR.BIT.PLLI2SON */
    (uint32_t)(RCC_CR_PLLI2SRDY_Msk),  /* maske  RCC.CR.BIT.PLLI2SRDY */
    (uint32_t)(RCC_CR_PLLSAION_Msk),  /* maske  RCC.CR.BIT.PLLSAION */
    (uint32_t)(RCC_CR_PLLSAIRDY_Msk),  /* maske  RCC.CR.BIT.PLLSAIRDY */
    (uint32_t)offsetof(RCC_TypeDef, CR),  /* ofset  RCC.CR */
    (uint32_t)(RCC_PLLCFGR_PLLM_Msk),  /* maske  RCC.PLLCFGR.BIT.PLLM */
    (uint32_t)(RCC_PLLCFGR_PLLN_Msk),  /* maske  RCC.PLLCFGR.BIT.PLLN */
    (uint32_t)(RCC_PLLCFGR_PLLP_Msk),  /* maske  RCC.PLLCFGR.BIT.PLLP */
    (uint32_t)(RCC_PLLCFGR_PLLSRC_Msk),  /* maske  RCC.PLLCFGR.BIT.PLLSRC */
    (uint32_t)(RCC_PLLCFGR_PLLQ_Msk),  /* maske  RCC.PLLCFGR.BIT.PLLQ */
    (uint32_t)offsetof(RCC_TypeDef, PLLCFGR),  /* ofset  RCC.PLLCFGR */
    (uint32_t)(RCC_CFGR_SW_Msk),  /* maske  RCC.CFGR.BIT.SW */
    (uint32_t)(RCC_CFGR_SWS_Msk),  /* maske  RCC.CFGR.BIT.SWS */
    (uint32_t)(RCC_CFGR_HPRE_Msk),  /* maske  RCC.CFGR.BIT.HPRE */
    (uint32_t)(RCC_CFGR_PPRE1_Msk),  /* maske  RCC.CFGR.BIT.PPRE1 */
    (uint32_t)(RCC_CFGR_PPRE2_Msk),  /* maske  RCC.CFGR.BIT.PPRE2 */
    (uint32_t)(RCC_CFGR_RTCPRE_Msk),  /* maske  RCC.CFGR.BIT.RTCPRE */
    (uint32_t)(RCC_CFGR_MCO1_Msk),  /* maske  RCC.CFGR.BIT.MCO1 */
    (uint32_t)(RCC_CFGR_I2SSRC_Msk),  /* maske  RCC.CFGR.BIT.I2SSRC */
    (uint32_t)(RCC_CFGR_MCO1PRE_Msk),  /* maske  RCC.CFGR.BIT.MCO1PRE */
    (uint32_t)(RCC_CFGR_MCO2PRE_Msk),  /* maske  RCC.CFGR.BIT.MCO2PRE */
    (uint32_t)(RCC_CFGR_MCO2_Msk),  /* maske  RCC.CFGR.BIT.MCO2 */
    (uint32_t)offsetof(RCC_TypeDef, CFGR),  /* ofset  RCC.CFGR */
    (uint32_t)(RCC_CIR_LSIRDYF_Msk),  /* maske  RCC.CIR.BIT.LSIRDYF */
    (uint32_t)(RCC_CIR_LSERDYF_Msk),  /* maske  RCC.CIR.BIT.LSERDYF */
    (uint32_t)(RCC_CIR_HSIRDYF_Msk),  /* maske  RCC.CIR.BIT.HSIRDYF */
    (uint32_t)(RCC_CIR_HSERDYF_Msk),  /* maske  RCC.CIR.BIT.HSERDYF */
    (uint32_t)(RCC_CIR_PLLRDYF_Msk),  /* maske  RCC.CIR.BIT.PLLRDYF */
    (uint32_t)(RCC_CIR_PLLI2SRDYF_Msk),  /* maske  RCC.CIR.BIT.PLLI2SRDYF */
    (uint32_t)(RCC_CIR_PLLSAIRDYF_Msk),  /* maske  RCC.CIR.BIT.PLLSAIRDYF */
    (uint32_t)(RCC_CIR_CSSF_Msk),  /* maske  RCC.CIR.BIT.CSSF */
    (uint32_t)(RCC_CIR_LSIRDYIE_Msk),  /* maske  RCC.CIR.BIT.LSIRDYIE */
    (uint32_t)(RCC_CIR_LSERDYIE_Msk),  /* maske  RCC.CIR.BIT.LSERDYIE */
    (uint32_t)(RCC_CIR_HSIRDYIE_Msk),  /* maske  RCC.CIR.BIT.HSIRDYIE */
    (uint32_t)(RCC_CIR_HSERDYIE_Msk),  /* maske  RCC.CIR.BIT.HSERDYIE */
    (uint32_t)(RCC_CIR_PLLRDYIE_Msk),  /* maske  RCC.CIR.BIT.PLLRDYIE */
    (uint32_t)(RCC_CIR_PLLI2SRDYIE_Msk),  /* maske  RCC.CIR.BIT.PLLI2SRDYIE */
    (uint32_t)(RCC_CIR_PLLSAIRDYIE_Msk),  /* maske  RCC.CIR.BIT.PLLSAIRDYIE */
    (uint32_t)(RCC_CIR_LSIRDYC_Msk),  /* maske  RCC.CIR.BIT.LSIRDYC */
    (uint32_t)(RCC_CIR_LSERDYC_Msk),  /* maske  RCC.CIR.BIT.LSERDYC */
    (uint32_t)(RCC_CIR_HSIRDYC_Msk),  /* maske  RCC.CIR.BIT.HSIRDYC */
    (uint32_t)(RCC_CIR_HSERDYC_Msk),  /* maske  RCC.CIR.BIT.HSERDYC */
    (uint32_t)(RCC_CIR_PLLRDYC_Msk),  /* maske  RCC.CIR.BIT.PLLRDYC */
    (uint32_t)(RCC_CIR_PLLI2SRDYC_Msk),  /* maske  RCC.CIR.BIT.PLLI2SRDYC */
    (uint32_t)(RCC_CIR_PLLSAIRDYC_Msk),  /* maske  RCC.CIR.BIT.PLLSAIRDYC */
    (uint32_t)(RCC_CIR_CSSC_Msk),  /* maske  RCC.CIR.BIT.CSSC */
    (uint32_t)offsetof(RCC_TypeDef, CIR),  /* ofset  RCC.CIR */
    (uint32_t)(RCC_AHB1RSTR_GPIOARST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOARST */
    (uint32_t)(RCC_AHB1RSTR_GPIOBRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOBRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOCRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOCRST */
    (uint32_t)(RCC_AHB1RSTR_GPIODRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIODRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOERST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOERST */
    (uint32_t)(RCC_AHB1RSTR_GPIOFRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOFRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOGRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOGRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOHRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOHRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOIRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOIRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOJRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOJRST */
    (uint32_t)(RCC_AHB1RSTR_GPIOKRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.GPIOKRST */
    (uint32_t)(RCC_AHB1RSTR_CRCRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.CRCRST */
    (uint32_t)(RCC_AHB1RSTR_DMA1RST_Msk),  /* maske  RCC.AHB1RSTR.BIT.DMA1RST */
    (uint32_t)(RCC_AHB1RSTR_DMA2RST_Msk),  /* maske  RCC.AHB1RSTR.BIT.DMA2RST */
    (uint32_t)(RCC_AHB1RSTR_DMA2DRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.DMA2DRST */
    (uint32_t)(RCC_AHB1RSTR_ETHMACRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.ETHMACRST */
    (uint32_t)(RCC_AHB1RSTR_OTGHRST_Msk),  /* maske  RCC.AHB1RSTR.BIT.OTGHRST */
    (uint32_t)offsetof(RCC_TypeDef, AHB1RSTR),  /* ofset  RCC.AHB1RSTR */
    (uint32_t)(RCC_AHB2RSTR_DCMIRST_Msk),  /* maske  RCC.AHB2RSTR.BIT.DCMIRST */
    (uint32_t)(RCC_AHB2RSTR_RNGRST_Msk),  /* maske  RCC.AHB2RSTR.BIT.RNGRST */
    (uint32_t)(RCC_AHB2RSTR_OTGFSRST_Msk),  /* maske  RCC.AHB2RSTR.BIT.OTGFSRST */
    (uint32_t)offsetof(RCC_TypeDef, AHB2RSTR),  /* ofset  RCC.AHB2RSTR */
    (uint32_t)(RCC_AHB3RSTR_FMCRST_Msk),  /* maske  RCC.AHB3RSTR.BIT.FMCRST */
    (uint32_t)offsetof(RCC_TypeDef, AHB3RSTR),  /* ofset  RCC.AHB3RSTR */
    (uint32_t)(RCC_APB1RSTR_TIM2RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM2RST */
    (uint32_t)(RCC_APB1RSTR_TIM3RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM3RST */
    (uint32_t)(RCC_APB1RSTR_TIM4RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM4RST */
    (uint32_t)(RCC_APB1RSTR_TIM5RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM5RST */
    (uint32_t)(RCC_APB1RSTR_TIM6RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM6RST */
    (uint32_t)(RCC_APB1RSTR_TIM7RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM7RST */
    (uint32_t)(RCC_APB1RSTR_TIM12RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM12RST */
    (uint32_t)(RCC_APB1RSTR_TIM13RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM13RST */
    (uint32_t)(RCC_APB1RSTR_TIM14RST_Msk),  /* maske  RCC.APB1RSTR.BIT.TIM14RST */
    (uint32_t)(RCC_APB1RSTR_WWDGRST_Msk),  /* maske  RCC.APB1RSTR.BIT.WWDGRST */
    (uint32_t)(RCC_APB1RSTR_SPI2RST_Msk),  /* maske  RCC.APB1RSTR.BIT.SPI2RST */
    (uint32_t)(RCC_APB1RSTR_SPI3RST_Msk),  /* maske  RCC.APB1RSTR.BIT.SPI3RST */
    (uint32_t)(RCC_APB1RSTR_USART2RST_Msk),  /* maske  RCC.APB1RSTR.BIT.USART2RST */
    (uint32_t)(RCC_APB1RSTR_USART3RST_Msk),  /* maske  RCC.APB1RSTR.BIT.USART3RST */
    (uint32_t)(RCC_APB1RSTR_UART4RST_Msk),  /* maske  RCC.APB1RSTR.BIT.UART4RST */
    (uint32_t)(RCC_APB1RSTR_UART5RST_Msk),  /* maske  RCC.APB1RSTR.BIT.UART5RST */
    (uint32_t)(RCC_APB1RSTR_I2C1RST_Msk),  /* maske  RCC.APB1RSTR.BIT.I2C1RST */
    (uint32_t)(RCC_APB1RSTR_I2C2RST_Msk),  /* maske  RCC.APB1RSTR.BIT.I2C2RST */
    (uint32_t)(RCC_APB1RSTR_I2C3RST_Msk),  /* maske  RCC.APB1RSTR.BIT.I2C3RST */
    (uint32_t)(RCC_APB1RSTR_CAN1RST_Msk),  /* maske  RCC.APB1RSTR.BIT.CAN1RST */
    (uint32_t)(RCC_APB1RSTR_CAN2RST_Msk),  /* maske  RCC.APB1RSTR.BIT.CAN2RST */
    (uint32_t)(RCC_APB1RSTR_PWRRST_Msk),  /* maske  RCC.APB1RSTR.BIT.PWRRST */
    (uint32_t)(RCC_APB1RSTR_DACRST_Msk),  /* maske  RCC.APB1RSTR.BIT.DACRST */
    (uint32_t)(RCC_APB1RSTR_UART7RST_Msk),  /* maske  RCC.APB1RSTR.BIT.UART7RST */
    (uint32_t)(RCC_APB1RSTR_UART8RST_Msk),  /* maske  RCC.APB1RSTR.BIT.UART8RST */
    (uint32_t)offsetof(RCC_TypeDef, APB1RSTR),  /* ofset  RCC.APB1RSTR */
    (uint32_t)(RCC_APB2RSTR_TIM1RST_Msk),  /* maske  RCC.APB2RSTR.BIT.TIM1RST */
    (uint32_t)(RCC_APB2RSTR_TIM8RST_Msk),  /* maske  RCC.APB2RSTR.BIT.TIM8RST */
    (uint32_t)(RCC_APB2RSTR_USART1RST_Msk),  /* maske  RCC.APB2RSTR.BIT.USART1RST */
    (uint32_t)(RCC_APB2RSTR_USART6RST_Msk),  /* maske  RCC.APB2RSTR.BIT.USART6RST */
    (uint32_t)(RCC_APB2RSTR_ADCRST_Msk),  /* maske  RCC.APB2RSTR.BIT.ADCRST */
    (uint32_t)(RCC_APB2RSTR_SDIORST_Msk),  /* maske  RCC.APB2RSTR.BIT.SDIORST */
    (uint32_t)(RCC_APB2RSTR_SPI1RST_Msk),  /* maske  RCC.APB2RSTR.BIT.SPI1RST */
    (uint32_t)(RCC_APB2RSTR_SPI4RST_Msk),  /* maske  RCC.APB2RSTR.BIT.SPI4RST */
    (uint32_t)(RCC_APB2RSTR_SYSCFGRST_Msk),  /* maske  RCC.APB2RSTR.BIT.SYSCFGRST */
    (uint32_t)(RCC_APB2RSTR_TIM9RST_Msk),  /* maske  RCC.APB2RSTR.BIT.TIM9RST */
    (uint32_t)(RCC_APB2RSTR_TIM10RST_Msk),  /* maske  RCC.APB2RSTR.BIT.TIM10RST */
    (uint32_t)(RCC_APB2RSTR_TIM11RST_Msk),  /* maske  RCC.APB2RSTR.BIT.TIM11RST */
    (uint32_t)(RCC_APB2RSTR_SPI5RST_Msk),  /* maske  RCC.APB2RSTR.BIT.SPI5RST */
    (uint32_t)(RCC_APB2RSTR_SPI6RST_Msk),  /* maske  RCC.APB2RSTR.BIT.SPI6RST */
    (uint32_t)(RCC_APB2RSTR_SAI1RST_Msk),  /* maske  RCC.APB2RSTR.BIT.SAI1RST */
    (uint32_t)offsetof(RCC_TypeDef, APB2RSTR),  /* ofset  RCC.APB2RSTR */
    (uint32_t)(RCC_AHB1ENR_GPIOAEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOAEN */
    (uint32_t)(RCC_AHB1ENR_GPIOBEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOBEN */
    (uint32_t)(RCC_AHB1ENR_GPIOCEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOCEN */
    (uint32_t)(RCC_AHB1ENR_GPIODEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIODEN */
    (uint32_t)(RCC_AHB1ENR_GPIOEEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOEEN */
    (uint32_t)(RCC_AHB1ENR_GPIOFEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOFEN */
    (uint32_t)(RCC_AHB1ENR_GPIOGEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOGEN */
    (uint32_t)(RCC_AHB1ENR_GPIOHEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOHEN */
    (uint32_t)(RCC_AHB1ENR_GPIOIEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOIEN */
    (uint32_t)(RCC_AHB1ENR_GPIOJEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOJEN */
    (uint32_t)(RCC_AHB1ENR_GPIOKEN_Msk),  /* maske  RCC.AHB1ENR.BIT.GPIOKEN */
    (uint32_t)(RCC_AHB1ENR_CRCEN_Msk),  /* maske  RCC.AHB1ENR.BIT.CRCEN */
    (uint32_t)(RCC_AHB1ENR_BKPSRAMEN_Msk),  /* maske  RCC.AHB1ENR.BIT.BKPSRAMEN */
    (uint32_t)(RCC_AHB1ENR_CCMDATARAMEN_Msk),  /* maske  RCC.AHB1ENR.BIT.CCMDATARAMEN */
    (uint32_t)(RCC_AHB1ENR_DMA1EN_Msk),  /* maske  RCC.AHB1ENR.BIT.DMA1EN */
    (uint32_t)(RCC_AHB1ENR_DMA2EN_Msk),  /* maske  RCC.AHB1ENR.BIT.DMA2EN */
    (uint32_t)(RCC_AHB1ENR_DMA2DEN_Msk),  /* maske  RCC.AHB1ENR.BIT.DMA2DEN */
    (uint32_t)(RCC_AHB1ENR_ETHMACEN_Msk),  /* maske  RCC.AHB1ENR.BIT.ETHMACEN */
    (uint32_t)(RCC_AHB1ENR_ETHMACTXEN_Msk),  /* maske  RCC.AHB1ENR.BIT.ETHMACTXEN */
    (uint32_t)(RCC_AHB1ENR_ETHMACRXEN_Msk),  /* maske  RCC.AHB1ENR.BIT.ETHMACRXEN */
    (uint32_t)(RCC_AHB1ENR_ETHMACPTPEN_Msk),  /* maske  RCC.AHB1ENR.BIT.ETHMACPTPEN */
    (uint32_t)(RCC_AHB1ENR_OTGHSEN_Msk),  /* maske  RCC.AHB1ENR.BIT.OTGHSEN */
    (uint32_t)(RCC_AHB1ENR_OTGHSULPIEN_Msk),  /* maske  RCC.AHB1ENR.BIT.OTGHSULPIEN */
    (uint32_t)offsetof(RCC_TypeDef, AHB1ENR),  /* ofset  RCC.AHB1ENR */
    (uint32_t)(RCC_AHB2ENR_DCMIEN_Msk),  /* maske  RCC.AHB2ENR.BIT.DCMIEN */
    (uint32_t)(RCC_AHB2ENR_RNGEN_Msk),  /* maske  RCC.AHB2ENR.BIT.RNGEN */
    (uint32_t)(RCC_AHB2ENR_OTGFSEN_Msk),  /* maske  RCC.AHB2ENR.BIT.OTGFSEN */
    (uint32_t)offsetof(RCC_TypeDef, AHB2ENR),  /* ofset  RCC.AHB2ENR */
    (uint32_t)(RCC_AHB3ENR_FMCEN_Msk),  /* maske  RCC.AHB3ENR.BIT.FMCEN */
    (uint32_t)offsetof(RCC_TypeDef, AHB3ENR),  /* ofset  RCC.AHB3ENR */
    (uint32_t)(RCC_APB1ENR_TIM2EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM2EN */
    (uint32_t)(RCC_APB1ENR_TIM3EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM3EN */
    (uint32_t)(RCC_APB1ENR_TIM4EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM4EN */
    (uint32_t)(RCC_APB1ENR_TIM5EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM5EN */
    (uint32_t)(RCC_APB1ENR_TIM6EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM6EN */
    (uint32_t)(RCC_APB1ENR_TIM7EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM7EN */
    (uint32_t)(RCC_APB1ENR_TIM12EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM12EN */
    (uint32_t)(RCC_APB1ENR_TIM13EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM13EN */
    (uint32_t)(RCC_APB1ENR_TIM14EN_Msk),  /* maske  RCC.APB1ENR.BIT.TIM14EN */
    (uint32_t)(RCC_APB1ENR_WWDGEN_Msk),  /* maske  RCC.APB1ENR.BIT.WWDGEN */
    (uint32_t)(RCC_APB1ENR_SPI2EN_Msk),  /* maske  RCC.APB1ENR.BIT.SPI2EN */
    (uint32_t)(RCC_APB1ENR_SPI3EN_Msk),  /* maske  RCC.APB1ENR.BIT.SPI3EN */
    (uint32_t)(RCC_APB1ENR_USART2EN_Msk),  /* maske  RCC.APB1ENR.BIT.USART2EN */
    (uint32_t)(RCC_APB1ENR_USART3EN_Msk),  /* maske  RCC.APB1ENR.BIT.USART3EN */
    (uint32_t)(RCC_APB1ENR_UART4EN_Msk),  /* maske  RCC.APB1ENR.BIT.UART4EN */
    (uint32_t)(RCC_APB1ENR_UART5EN_Msk),  /* maske  RCC.APB1ENR.BIT.UART5EN */
    (uint32_t)(RCC_APB1ENR_I2C1EN_Msk),  /* maske  RCC.APB1ENR.BIT.I2C1EN */
    (uint32_t)(RCC_APB1ENR_I2C2EN_Msk),  /* maske  RCC.APB1ENR.BIT.I2C2EN */
    (uint32_t)(RCC_APB1ENR_I2C3EN_Msk),  /* maske  RCC.APB1ENR.BIT.I2C3EN */
    (uint32_t)(RCC_APB1ENR_CAN1EN_Msk),  /* maske  RCC.APB1ENR.BIT.CAN1EN */
    (uint32_t)(RCC_APB1ENR_CAN2EN_Msk),  /* maske  RCC.APB1ENR.BIT.CAN2EN */
    (uint32_t)(RCC_APB1ENR_PWREN_Msk),  /* maske  RCC.APB1ENR.BIT.PWREN */
    (uint32_t)(RCC_APB1ENR_DACEN_Msk),  /* maske  RCC.APB1ENR.BIT.DACEN */
    (uint32_t)(RCC_APB1ENR_UART7EN_Msk),  /* maske  RCC.APB1ENR.BIT.UART7EN */
    (uint32_t)(RCC_APB1ENR_UART8EN_Msk),  /* maske  RCC.APB1ENR.BIT.UART8EN */
    (uint32_t)offsetof(RCC_TypeDef, APB1ENR),  /* ofset  RCC.APB1ENR */
    (uint32_t)(RCC_APB2ENR_TIM1EN_Msk),  /* maske  RCC.APB2ENR.BIT.TIM1EN */
    (uint32_t)(RCC_APB2ENR_TIM8EN_Msk),  /* maske  RCC.APB2ENR.BIT.TIM8EN */
    (uint32_t)(RCC_APB2ENR_USART1EN_Msk),  /* maske  RCC.APB2ENR.BIT.USART1EN */
    (uint32_t)(RCC_APB2ENR_USART6EN_Msk),  /* maske  RCC.APB2ENR.BIT.USART6EN */
    (uint32_t)(RCC_APB2ENR_ADC1EN_Msk),  /* maske  RCC.APB2ENR.BIT.ADC1EN */
    (uint32_t)(RCC_APB2ENR_ADC2EN_Msk),  /* maske  RCC.APB2ENR.BIT.ADC2EN */
    (uint32_t)(RCC_APB2ENR_ADC3EN_Msk),  /* maske  RCC.APB2ENR.BIT.ADC3EN */
    (uint32_t)(RCC_APB2ENR_SDIOEN_Msk),  /* maske  RCC.APB2ENR.BIT.SDIOEN */
    (uint32_t)(RCC_APB2ENR_SPI1EN_Msk),  /* maske  RCC.APB2ENR.BIT.SPI1EN */
    (uint32_t)(RCC_APB2ENR_SPI4EN_Msk),  /* maske  RCC.APB2ENR.BIT.SPI4EN */
    (uint32_t)(RCC_APB2ENR_SYSCFGEN_Msk),  /* maske  RCC.APB2ENR.BIT.SYSCFGEN */
    (uint32_t)(RCC_APB2ENR_TIM9EN_Msk),  /* maske  RCC.APB2ENR.BIT.TIM9EN */
    (uint32_t)(RCC_APB2ENR_TIM10EN_Msk),  /* maske  RCC.APB2ENR.BIT.TIM10EN */
    (uint32_t)(RCC_APB2ENR_TIM11EN_Msk),  /* maske  RCC.APB2ENR.BIT.TIM11EN */
    (uint32_t)(RCC_APB2ENR_SPI5EN_Msk),  /* maske  RCC.APB2ENR.BIT.SPI5EN */
    (uint32_t)(RCC_APB2ENR_SPI6EN_Msk),  /* maske  RCC.APB2ENR.BIT.SPI6EN */
    (uint32_t)(RCC_APB2ENR_SAI1EN_Msk),  /* maske  RCC.APB2ENR.BIT.SAI1EN */
    (uint32_t)offsetof(RCC_TypeDef, APB2ENR),  /* ofset  RCC.APB2ENR */
    (uint32_t)(RCC_AHB1LPENR_GPIOALPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOALPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOBLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOBLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOCLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOCLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIODLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIODLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOELPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOELPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOFLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOFLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOGLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOGLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOHLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOHLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOILPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOILPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOJLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOJLPEN */
    (uint32_t)(RCC_AHB1LPENR_GPIOKLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.GPIOKLPEN */
    (uint32_t)(RCC_AHB1LPENR_CRCLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.CRCLPEN */
    (uint32_t)(RCC_AHB1LPENR_FLITFLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.FLITFLPEN */
    (uint32_t)(RCC_AHB1LPENR_SRAM1LPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.SRAM1LPEN */
    (uint32_t)(RCC_AHB1LPENR_SRAM2LPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.SRAM2LPEN */
    (uint32_t)(RCC_AHB1LPENR_BKPSRAMLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.BKPSRAMLPEN */
    (uint32_t)(RCC_AHB1LPENR_DMA1LPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.DMA1LPEN */
    (uint32_t)(RCC_AHB1LPENR_DMA2LPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.DMA2LPEN */
    (uint32_t)(RCC_AHB1LPENR_DMA2DLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.DMA2DLPEN */
    (uint32_t)(RCC_AHB1LPENR_ETHMACLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.ETHMACLPEN */
    (uint32_t)(RCC_AHB1LPENR_ETHMACTXLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.ETHMACTXLPEN */
    (uint32_t)(RCC_AHB1LPENR_ETHMACRXLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.ETHMACRXLPEN */
    (uint32_t)(RCC_AHB1LPENR_ETHMACPTPLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.ETHMACPTPLPEN */
    (uint32_t)(RCC_AHB1LPENR_OTGHSLPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.OTGHSLPEN */
    (uint32_t)(RCC_AHB1LPENR_OTGHSULPILPEN_Msk),  /* maske  RCC.AHB1LPENR.BIT.OTGHSULPILPEN */
    (uint32_t)offsetof(RCC_TypeDef, AHB1LPENR),  /* ofset  RCC.AHB1LPENR */
    (uint32_t)(RCC_AHB2LPENR_DCMILPEN_Msk),  /* maske  RCC.AHB2LPENR.BIT.DCMILPEN */
    (uint32_t)(RCC_AHB2LPENR_RNGLPEN_Msk),  /* maske  RCC.AHB2LPENR.BIT.RNGLPEN */
    (uint32_t)(RCC_AHB2LPENR_OTGFSLPEN_Msk),  /* maske  RCC.AHB2LPENR.BIT.OTGFSLPEN */
    (uint32_t)offsetof(RCC_TypeDef, AHB2LPENR),  /* ofset  RCC.AHB2LPENR */
    (uint32_t)(RCC_AHB3LPENR_FMCLPEN_Msk),  /* maske  RCC.AHB3LPENR.BIT.FMCLPEN */
    (uint32_t)offsetof(RCC_TypeDef, AHB3LPENR),  /* ofset  RCC.AHB3LPENR */
    (uint32_t)(RCC_APB1LPENR_TIM2LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM2LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM3LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM3LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM4LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM4LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM5LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM5LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM6LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM6LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM7LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM7LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM12LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM12LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM13LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM13LPEN */
    (uint32_t)(RCC_APB1LPENR_TIM14LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.TIM14LPEN */
    (uint32_t)(RCC_APB1LPENR_WWDGLPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.WWDGLPEN */
    (uint32_t)(RCC_APB1LPENR_SPI2LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.SPI2LPEN */
    (uint32_t)(RCC_APB1LPENR_SPI3LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.SPI3LPEN */
    (uint32_t)(RCC_APB1LPENR_USART2LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.USART2LPEN */
    (uint32_t)(RCC_APB1LPENR_USART3LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.USART3LPEN */
    (uint32_t)(RCC_APB1LPENR_UART4LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.UART4LPEN */
    (uint32_t)(RCC_APB1LPENR_UART5LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.UART5LPEN */
    (uint32_t)(RCC_APB1LPENR_I2C1LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.I2C1LPEN */
    (uint32_t)(RCC_APB1LPENR_I2C2LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.I2C2LPEN */
    (uint32_t)(RCC_APB1LPENR_I2C3LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.I2C3LPEN */
    (uint32_t)(RCC_APB1LPENR_CAN1LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.CAN1LPEN */
    (uint32_t)(RCC_APB1LPENR_CAN2LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.CAN2LPEN */
    (uint32_t)(RCC_APB1LPENR_PWRLPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.PWRLPEN */
    (uint32_t)(RCC_APB1LPENR_DACLPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.DACLPEN */
    (uint32_t)(RCC_APB1LPENR_UART7LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.UART7LPEN */
    (uint32_t)(RCC_APB1LPENR_UART8LPEN_Msk),  /* maske  RCC.APB1LPENR.BIT.UART8LPEN */
    (uint32_t)offsetof(RCC_TypeDef, APB1LPENR),  /* ofset  RCC.APB1LPENR */
    (uint32_t)(RCC_APB2LPENR_TIM1LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.TIM1LPEN */
    (uint32_t)(RCC_APB2LPENR_TIM8LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.TIM8LPEN */
    (uint32_t)(RCC_APB2LPENR_USART1LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.USART1LPEN */
    (uint32_t)(RCC_APB2LPENR_USART6LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.USART6LPEN */
    (uint32_t)(RCC_APB2LPENR_ADC1LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.ADC1LPEN */
    (uint32_t)(RCC_APB2LPENR_ADC2LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.ADC2LPEN */
    (uint32_t)(RCC_APB2LPENR_ADC3LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.ADC3LPEN */
    (uint32_t)(RCC_APB2LPENR_SDIOLPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SDIOLPEN */
    (uint32_t)(RCC_APB2LPENR_SPI1LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SPI1LPEN */
    (uint32_t)(RCC_APB2LPENR_SPI4LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SPI4LPEN */
    (uint32_t)(RCC_APB2LPENR_SYSCFGLPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SYSCFGLPEN */
    (uint32_t)(RCC_APB2LPENR_TIM9LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.TIM9LPEN */
    (uint32_t)(RCC_APB2LPENR_TIM10LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.TIM10LPEN */
    (uint32_t)(RCC_APB2LPENR_TIM11LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.TIM11LPEN */
    (uint32_t)(RCC_APB2LPENR_SPI5LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SPI5LPEN */
    (uint32_t)(RCC_APB2LPENR_SPI6LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SPI6LPEN */
    (uint32_t)(RCC_APB2LPENR_SAI1LPEN_Msk),  /* maske  RCC.APB2LPENR.BIT.SAI1LPEN */
    (uint32_t)offsetof(RCC_TypeDef, APB2LPENR),  /* ofset  RCC.APB2LPENR */
    (uint32_t)(RCC_BDCR_LSEON_Msk),  /* maske  RCC.BDCR.BIT.LSEON */
    (uint32_t)(RCC_BDCR_LSERDY_Msk),  /* maske  RCC.BDCR.BIT.LSERDY */
    (uint32_t)(RCC_BDCR_LSEBYP_Msk),  /* maske  RCC.BDCR.BIT.LSEBYP */
    (uint32_t)(RCC_BDCR_RTCSEL_Msk),  /* maske  RCC.BDCR.BIT.RTCSEL */
    (uint32_t)(RCC_BDCR_RTCEN_Msk),  /* maske  RCC.BDCR.BIT.RTCEN */
    (uint32_t)(RCC_BDCR_BDRST_Msk),  /* maske  RCC.BDCR.BIT.BDRST */
    (uint32_t)offsetof(RCC_TypeDef, BDCR),  /* ofset  RCC.BDCR */
    (uint32_t)(RCC_CSR_LSION_Msk),  /* maske  RCC.CSR.BIT.LSION */
    (uint32_t)(RCC_CSR_LSIRDY_Msk),  /* maske  RCC.CSR.BIT.LSIRDY */
    (uint32_t)(RCC_CSR_RMVF_Msk),  /* maske  RCC.CSR.BIT.RMVF */
    (uint32_t)(RCC_CSR_BORRSTF_Msk),  /* maske  RCC.CSR.BIT.BORRSTF */
    (uint32_t)(RCC_CSR_PINRSTF_Msk),  /* maske  RCC.CSR.BIT.PINRSTF */
    (uint32_t)(RCC_CSR_PORRSTF_Msk),  /* maske  RCC.CSR.BIT.PORRSTF */
    (uint32_t)(RCC_CSR_SFTRSTF_Msk),  /* maske  RCC.CSR.BIT.SFTRSTF */
    (uint32_t)(RCC_CSR_IWDGRSTF_Msk),  /* maske  RCC.CSR.BIT.IWDGRSTF */
    (uint32_t)(RCC_CSR_WWDGRSTF_Msk),  /* maske  RCC.CSR.BIT.WWDGRSTF */
    (uint32_t)(RCC_CSR_LPWRRSTF_Msk),  /* maske  RCC.CSR.BIT.LPWRRSTF */
    (uint32_t)offsetof(RCC_TypeDef, CSR),  /* ofset  RCC.CSR */
    (uint32_t)(RCC_SSCGR_MODPER_Msk),  /* maske  RCC.SSCGR.BIT.MODPER */
    (uint32_t)(RCC_SSCGR_INCSTEP_Msk),  /* maske  RCC.SSCGR.BIT.INCSTEP */
    (uint32_t)(RCC_SSCGR_SPREADSEL_Msk),  /* maske  RCC.SSCGR.BIT.SPREADSEL */
    (uint32_t)(RCC_SSCGR_SSCGEN_Msk),  /* maske  RCC.SSCGR.BIT.SSCGEN */
    (uint32_t)offsetof(RCC_TypeDef, SSCGR),  /* ofset  RCC.SSCGR */
    (uint32_t)(RCC_PLLI2SCFGR_PLLI2SN_Msk),  /* maske  RCC.PLLI2SCFGR.BIT.PLLI2SN */
    (uint32_t)(RCC_PLLI2SCFGR_PLLI2SQ_Msk),  /* maske  RCC.PLLI2SCFGR.BIT.PLLI2SQ */
    (uint32_t)(RCC_PLLI2SCFGR_PLLI2SR_Msk),  /* maske  RCC.PLLI2SCFGR.BIT.PLLI2SR */
    (uint32_t)offsetof(RCC_TypeDef, PLLI2SCFGR),  /* ofset  RCC.PLLI2SCFGR */
    (uint32_t)(RCC_PLLSAICFGR_PLLSAIN_Msk),  /* maske  RCC.PLLSAICFGR.BIT.PLLSAIN */
    (uint32_t)(RCC_PLLSAICFGR_PLLSAIQ_Msk),  /* maske  RCC.PLLSAICFGR.BIT.PLLSAIQ */
    (uint32_t)(RCC_PLLSAICFGR_PLLSAIR_Msk),  /* maske  RCC.PLLSAICFGR.BIT.PLLSAIR */
    (uint32_t)offsetof(RCC_TypeDef, PLLSAICFGR),  /* ofset  RCC.PLLSAICFGR */
    (uint32_t)(RCC_DCKCFGR_PLLI2SDIVQ_Msk),  /* maske  RCC.DCKCFGR.BIT.PLLI2SDIVQ */
    (uint32_t)(RCC_DCKCFGR_PLLSAIDIVQ_Msk),  /* maske  RCC.DCKCFGR.BIT.PLLSAIDIVQ */
    (uint32_t)(RCC_DCKCFGR_PLLSAIDIVR_Msk),  /* maske  RCC.DCKCFGR.BIT.PLLSAIDIVR */
    (uint32_t)(RCC_DCKCFGR_SAI1ASRC_Msk),  /* maske  RCC.DCKCFGR.BIT.SAI1ASRC */
    (uint32_t)(RCC_DCKCFGR_SAI1BSRC_Msk),  /* maske  RCC.DCKCFGR.BIT.SAI1BSRC */
    (uint32_t)(RCC_DCKCFGR_TIMPRE_Msk),  /* maske  RCC.DCKCFGR.BIT.TIMPRE */
    (uint32_t)offsetof(RCC_TypeDef, DCKCFGR),  /* ofset  RCC.DCKCFGR */
    (uint32_t)sizeof(RCC_TypeDef),  /* boyut  RCC */
    (uint32_t)(uintptr_t)RCC,  /* adres  RCC */
    (uint32_t)(RTC_TR_PM_Msk),  /* maske  RTC.TR.BIT.PM */
    (uint32_t)(RTC_TR_HT_Msk),  /* maske  RTC.TR.BIT.HT */
    (uint32_t)(RTC_TR_HU_Msk),  /* maske  RTC.TR.BIT.HU */
    (uint32_t)(RTC_TR_MNT_Msk),  /* maske  RTC.TR.BIT.MNT */
    (uint32_t)(RTC_TR_MNU_Msk),  /* maske  RTC.TR.BIT.MNU */
    (uint32_t)(RTC_TR_ST_Msk),  /* maske  RTC.TR.BIT.ST */
    (uint32_t)(RTC_TR_SU_Msk),  /* maske  RTC.TR.BIT.SU */
    (uint32_t)offsetof(RTC_TypeDef, TR),  /* ofset  RTC.TR */
    (uint32_t)(RTC_DR_YT_Msk),  /* maske  RTC.DR.BIT.YT */
    (uint32_t)(RTC_DR_YU_Msk),  /* maske  RTC.DR.BIT.YU */
    (uint32_t)(RTC_DR_WDU_Msk),  /* maske  RTC.DR.BIT.WDU */
    (uint32_t)(RTC_DR_MT_Msk),  /* maske  RTC.DR.BIT.MT */
    (uint32_t)(RTC_DR_MU_Msk),  /* maske  RTC.DR.BIT.MU */
    (uint32_t)(RTC_DR_DT_Msk),  /* maske  RTC.DR.BIT.DT */
    (uint32_t)(RTC_DR_DU_Msk),  /* maske  RTC.DR.BIT.DU */
    (uint32_t)offsetof(RTC_TypeDef, DR),  /* ofset  RTC.DR */
    (uint32_t)(RTC_CR_COE_Msk),  /* maske  RTC.CR.BIT.COE */
    (uint32_t)(RTC_CR_OSEL_Msk),  /* maske  RTC.CR.BIT.OSEL */
    (uint32_t)(RTC_CR_POL_Msk),  /* maske  RTC.CR.BIT.POL */
    (uint32_t)(RTC_CR_COSEL_Msk),  /* maske  RTC.CR.BIT.COSEL */
    (uint32_t)(RTC_CR_BKP_Msk),  /* maske  RTC.CR.BIT.BKP */
    (uint32_t)(RTC_CR_SUB1H_Msk),  /* maske  RTC.CR.BIT.SUB1H */
    (uint32_t)(RTC_CR_ADD1H_Msk),  /* maske  RTC.CR.BIT.ADD1H */
    (uint32_t)(RTC_CR_TSIE_Msk),  /* maske  RTC.CR.BIT.TSIE */
    (uint32_t)(RTC_CR_WUTIE_Msk),  /* maske  RTC.CR.BIT.WUTIE */
    (uint32_t)(RTC_CR_ALRBIE_Msk),  /* maske  RTC.CR.BIT.ALRBIE */
    (uint32_t)(RTC_CR_ALRAIE_Msk),  /* maske  RTC.CR.BIT.ALRAIE */
    (uint32_t)(RTC_CR_TSE_Msk),  /* maske  RTC.CR.BIT.TSE */
    (uint32_t)(RTC_CR_WUTE_Msk),  /* maske  RTC.CR.BIT.WUTE */
    (uint32_t)(RTC_CR_ALRBE_Msk),  /* maske  RTC.CR.BIT.ALRBE */
    (uint32_t)(RTC_CR_ALRAE_Msk),  /* maske  RTC.CR.BIT.ALRAE */
    (uint32_t)(RTC_CR_DCE_Msk),  /* maske  RTC.CR.BIT.DCE */
    (uint32_t)(RTC_CR_FMT_Msk),  /* maske  RTC.CR.BIT.FMT */
    (uint32_t)(RTC_CR_BYPSHAD_Msk),  /* maske  RTC.CR.BIT.BYPSHAD */
    (uint32_t)(RTC_CR_REFCKON_Msk),  /* maske  RTC.CR.BIT.REFCKON */
    (uint32_t)(RTC_CR_TSEDGE_Msk),  /* maske  RTC.CR.BIT.TSEDGE */
    (uint32_t)(RTC_CR_WUCKSEL_Msk),  /* maske  RTC.CR.BIT.WUCKSEL */
    (uint32_t)offsetof(RTC_TypeDef, CR),  /* ofset  RTC.CR */
    (uint32_t)(RTC_ISR_RECALPF_Msk),  /* maske  RTC.ISR.BIT.RECALPF */
    (uint32_t)(RTC_ISR_TAMP1F_Msk),  /* maske  RTC.ISR.BIT.TAMP1F */
    (uint32_t)(RTC_ISR_TAMP2F_Msk),  /* maske  RTC.ISR.BIT.TAMP2F */
    (uint32_t)(RTC_ISR_TSOVF_Msk),  /* maske  RTC.ISR.BIT.TSOVF */
    (uint32_t)(RTC_ISR_TSF_Msk),  /* maske  RTC.ISR.BIT.TSF */
    (uint32_t)(RTC_ISR_WUTF_Msk),  /* maske  RTC.ISR.BIT.WUTF */
    (uint32_t)(RTC_ISR_ALRBF_Msk),  /* maske  RTC.ISR.BIT.ALRBF */
    (uint32_t)(RTC_ISR_ALRAF_Msk),  /* maske  RTC.ISR.BIT.ALRAF */
    (uint32_t)(RTC_ISR_INIT_Msk),  /* maske  RTC.ISR.BIT.INIT */
    (uint32_t)(RTC_ISR_INITF_Msk),  /* maske  RTC.ISR.BIT.INITF */
    (uint32_t)(RTC_ISR_RSF_Msk),  /* maske  RTC.ISR.BIT.RSF */
    (uint32_t)(RTC_ISR_INITS_Msk),  /* maske  RTC.ISR.BIT.INITS */
    (uint32_t)(RTC_ISR_SHPF_Msk),  /* maske  RTC.ISR.BIT.SHPF */
    (uint32_t)(RTC_ISR_WUTWF_Msk),  /* maske  RTC.ISR.BIT.WUTWF */
    (uint32_t)(RTC_ISR_ALRBWF_Msk),  /* maske  RTC.ISR.BIT.ALRBWF */
    (uint32_t)(RTC_ISR_ALRAWF_Msk),  /* maske  RTC.ISR.BIT.ALRAWF */
    (uint32_t)offsetof(RTC_TypeDef, ISR),  /* ofset  RTC.ISR */
    (uint32_t)(RTC_PRER_PREDIV_A_Msk),  /* maske  RTC.PRER.BIT.PREDIV_A */
    (uint32_t)(RTC_PRER_PREDIV_S_Msk),  /* maske  RTC.PRER.BIT.PREDIV_S */
    (uint32_t)offsetof(RTC_TypeDef, PRER),  /* ofset  RTC.PRER */
    (uint32_t)(RTC_WUTR_WUT_Msk),  /* maske  RTC.WUTR.BIT.WUT */
    (uint32_t)offsetof(RTC_TypeDef, WUTR),  /* ofset  RTC.WUTR */
    (uint32_t)(RTC_CALIBR_DCS_Msk),  /* maske  RTC.CALIBR.BIT.DCS */
    (uint32_t)(RTC_CALIBR_DC_Msk),  /* maske  RTC.CALIBR.BIT.DC */
    (uint32_t)offsetof(RTC_TypeDef, CALIBR),  /* ofset  RTC.CALIBR */
    (uint32_t)(RTC_ALRMAR_MSK4_Msk),  /* maske  RTC.ALRMAR.BIT.MSK4 */
    (uint32_t)(RTC_ALRMAR_WDSEL_Msk),  /* maske  RTC.ALRMAR.BIT.WDSEL */
    (uint32_t)(RTC_ALRMAR_DT_Msk),  /* maske  RTC.ALRMAR.BIT.DT */
    (uint32_t)(RTC_ALRMAR_DU_Msk),  /* maske  RTC.ALRMAR.BIT.DU */
    (uint32_t)(RTC_ALRMAR_MSK3_Msk),  /* maske  RTC.ALRMAR.BIT.MSK3 */
    (uint32_t)(RTC_ALRMAR_PM_Msk),  /* maske  RTC.ALRMAR.BIT.PM */
    (uint32_t)(RTC_ALRMAR_HT_Msk),  /* maske  RTC.ALRMAR.BIT.HT */
    (uint32_t)(RTC_ALRMAR_HU_Msk),  /* maske  RTC.ALRMAR.BIT.HU */
    (uint32_t)(RTC_ALRMAR_MSK2_Msk),  /* maske  RTC.ALRMAR.BIT.MSK2 */
    (uint32_t)(RTC_ALRMAR_MNT_Msk),  /* maske  RTC.ALRMAR.BIT.MNT */
    (uint32_t)(RTC_ALRMAR_MNU_Msk),  /* maske  RTC.ALRMAR.BIT.MNU */
    (uint32_t)(RTC_ALRMAR_MSK1_Msk),  /* maske  RTC.ALRMAR.BIT.MSK1 */
    (uint32_t)(RTC_ALRMAR_ST_Msk),  /* maske  RTC.ALRMAR.BIT.ST */
    (uint32_t)(RTC_ALRMAR_SU_Msk),  /* maske  RTC.ALRMAR.BIT.SU */
    (uint32_t)offsetof(RTC_TypeDef, ALRMAR),  /* ofset  RTC.ALRMAR */
    (uint32_t)(RTC_ALRMBR_MSK4_Msk),  /* maske  RTC.ALRMBR.BIT.MSK4 */
    (uint32_t)(RTC_ALRMBR_WDSEL_Msk),  /* maske  RTC.ALRMBR.BIT.WDSEL */
    (uint32_t)(RTC_ALRMBR_DT_Msk),  /* maske  RTC.ALRMBR.BIT.DT */
    (uint32_t)(RTC_ALRMBR_DU_Msk),  /* maske  RTC.ALRMBR.BIT.DU */
    (uint32_t)(RTC_ALRMBR_MSK3_Msk),  /* maske  RTC.ALRMBR.BIT.MSK3 */
    (uint32_t)(RTC_ALRMBR_PM_Msk),  /* maske  RTC.ALRMBR.BIT.PM */
    (uint32_t)(RTC_ALRMBR_HT_Msk),  /* maske  RTC.ALRMBR.BIT.HT */
    (uint32_t)(RTC_ALRMBR_HU_Msk),  /* maske  RTC.ALRMBR.BIT.HU */
    (uint32_t)(RTC_ALRMBR_MSK2_Msk),  /* maske  RTC.ALRMBR.BIT.MSK2 */
    (uint32_t)(RTC_ALRMBR_MNT_Msk),  /* maske  RTC.ALRMBR.BIT.MNT */
    (uint32_t)(RTC_ALRMBR_MNU_Msk),  /* maske  RTC.ALRMBR.BIT.MNU */
    (uint32_t)(RTC_ALRMBR_MSK1_Msk),  /* maske  RTC.ALRMBR.BIT.MSK1 */
    (uint32_t)(RTC_ALRMBR_ST_Msk),  /* maske  RTC.ALRMBR.BIT.ST */
    (uint32_t)(RTC_ALRMBR_SU_Msk),  /* maske  RTC.ALRMBR.BIT.SU */
    (uint32_t)offsetof(RTC_TypeDef, ALRMBR),  /* ofset  RTC.ALRMBR */
    (uint32_t)(RTC_WPR_KEY_Msk),  /* maske  RTC.WPR.BIT.KEY */
    (uint32_t)offsetof(RTC_TypeDef, WPR),  /* ofset  RTC.WPR */
    (uint32_t)(RTC_SSR_SS_Msk),  /* maske  RTC.SSR.BIT.SS */
    (uint32_t)offsetof(RTC_TypeDef, SSR),  /* ofset  RTC.SSR */
    (uint32_t)(RTC_SHIFTR_SUBFS_Msk),  /* maske  RTC.SHIFTR.BIT.SUBFS */
    (uint32_t)(RTC_SHIFTR_ADD1S_Msk),  /* maske  RTC.SHIFTR.BIT.ADD1S */
    (uint32_t)offsetof(RTC_TypeDef, SHIFTR),  /* ofset  RTC.SHIFTR */
    (uint32_t)(RTC_TSTR_PM_Msk),  /* maske  RTC.TSTR.BIT.PM */
    (uint32_t)(RTC_TSTR_HT_Msk),  /* maske  RTC.TSTR.BIT.HT */
    (uint32_t)(RTC_TSTR_HU_Msk),  /* maske  RTC.TSTR.BIT.HU */
    (uint32_t)(RTC_TSTR_MNT_Msk),  /* maske  RTC.TSTR.BIT.MNT */
    (uint32_t)(RTC_TSTR_MNU_Msk),  /* maske  RTC.TSTR.BIT.MNU */
    (uint32_t)(RTC_TSTR_ST_Msk),  /* maske  RTC.TSTR.BIT.ST */
    (uint32_t)(RTC_TSTR_SU_Msk),  /* maske  RTC.TSTR.BIT.SU */
    (uint32_t)offsetof(RTC_TypeDef, TSTR),  /* ofset  RTC.TSTR */
    (uint32_t)(RTC_TSDR_WDU_Msk),  /* maske  RTC.TSDR.BIT.WDU */
    (uint32_t)(RTC_TSDR_MT_Msk),  /* maske  RTC.TSDR.BIT.MT */
    (uint32_t)(RTC_TSDR_MU_Msk),  /* maske  RTC.TSDR.BIT.MU */
    (uint32_t)(RTC_TSDR_DT_Msk),  /* maske  RTC.TSDR.BIT.DT */
    (uint32_t)(RTC_TSDR_DU_Msk),  /* maske  RTC.TSDR.BIT.DU */
    (uint32_t)offsetof(RTC_TypeDef, TSDR),  /* ofset  RTC.TSDR */
    (uint32_t)(RTC_TSSSR_SS_Msk),  /* maske  RTC.TSSSR.BIT.SS */
    (uint32_t)offsetof(RTC_TypeDef, TSSSR),  /* ofset  RTC.TSSSR */
    (uint32_t)(RTC_CALR_CALP_Msk),  /* maske  RTC.CALR.BIT.CALP */
    (uint32_t)(RTC_CALR_CALW8_Msk),  /* maske  RTC.CALR.BIT.CALW8 */
    (uint32_t)(RTC_CALR_CALW16_Msk),  /* maske  RTC.CALR.BIT.CALW16 */
    (uint32_t)(RTC_CALR_CALM_Msk),  /* maske  RTC.CALR.BIT.CALM */
    (uint32_t)offsetof(RTC_TypeDef, CALR),  /* ofset  RTC.CALR */
    (uint32_t)(RTC_TAFCR_ALARMOUTTYPE_Msk),  /* maske  RTC.TAFCR.BIT.ALARMOUTTYPE */
    (uint32_t)(RTC_TAFCR_TSINSEL_Msk),  /* maske  RTC.TAFCR.BIT.TSINSEL */
    (uint32_t)(RTC_TAFCR_TAMP1INSEL_Msk),  /* maske  RTC.TAFCR.BIT.TAMP1INSEL */
    (uint32_t)(RTC_TAFCR_TAMPPUDIS_Msk),  /* maske  RTC.TAFCR.BIT.TAMPPUDIS */
    (uint32_t)(RTC_TAFCR_TAMPPRCH_Msk),  /* maske  RTC.TAFCR.BIT.TAMPPRCH */
    (uint32_t)(RTC_TAFCR_TAMPFLT_Msk),  /* maske  RTC.TAFCR.BIT.TAMPFLT */
    (uint32_t)(RTC_TAFCR_TAMPFREQ_Msk),  /* maske  RTC.TAFCR.BIT.TAMPFREQ */
    (uint32_t)(RTC_TAFCR_TAMPTS_Msk),  /* maske  RTC.TAFCR.BIT.TAMPTS */
    (uint32_t)(RTC_TAFCR_TAMP2TRG_Msk),  /* maske  RTC.TAFCR.BIT.TAMP2TRG */
    (uint32_t)(RTC_TAFCR_TAMP2E_Msk),  /* maske  RTC.TAFCR.BIT.TAMP2E */
    (uint32_t)(RTC_TAFCR_TAMPIE_Msk),  /* maske  RTC.TAFCR.BIT.TAMPIE */
    (uint32_t)(RTC_TAFCR_TAMP1TRG_Msk),  /* maske  RTC.TAFCR.BIT.TAMP1TRG */
    (uint32_t)(RTC_TAFCR_TAMP1E_Msk),  /* maske  RTC.TAFCR.BIT.TAMP1E */
    (uint32_t)offsetof(RTC_TypeDef, TAFCR),  /* ofset  RTC.TAFCR */
    (uint32_t)(RTC_ALRMASSR_MASKSS_Msk),  /* maske  RTC.ALRMASSR.BIT.MASKSS */
    (uint32_t)(RTC_ALRMASSR_SS_Msk),  /* maske  RTC.ALRMASSR.BIT.SS */
    (uint32_t)offsetof(RTC_TypeDef, ALRMASSR),  /* ofset  RTC.ALRMASSR */
    (uint32_t)(RTC_ALRMBSSR_MASKSS_Msk),  /* maske  RTC.ALRMBSSR.BIT.MASKSS */
    (uint32_t)(RTC_ALRMBSSR_SS_Msk),  /* maske  RTC.ALRMBSSR.BIT.SS */
    (uint32_t)offsetof(RTC_TypeDef, ALRMBSSR),  /* ofset  RTC.ALRMBSSR */
    (uint32_t)(RTC_BKP0R_Msk),  /* maske  RTC.BKP0R.BIT.BKP0R */
    (uint32_t)offsetof(RTC_TypeDef, BKP0R),  /* ofset  RTC.BKP0R */
    (uint32_t)(RTC_BKP1R_Msk),  /* maske  RTC.BKP1R.BIT.BKP1R */
    (uint32_t)offsetof(RTC_TypeDef, BKP1R),  /* ofset  RTC.BKP1R */
    (uint32_t)(RTC_BKP2R_Msk),  /* maske  RTC.BKP2R.BIT.BKP2R */
    (uint32_t)offsetof(RTC_TypeDef, BKP2R),  /* ofset  RTC.BKP2R */
    (uint32_t)(RTC_BKP3R_Msk),  /* maske  RTC.BKP3R.BIT.BKP3R */
    (uint32_t)offsetof(RTC_TypeDef, BKP3R),  /* ofset  RTC.BKP3R */
    (uint32_t)(RTC_BKP4R_Msk),  /* maske  RTC.BKP4R.BIT.BKP4R */
    (uint32_t)offsetof(RTC_TypeDef, BKP4R),  /* ofset  RTC.BKP4R */
    (uint32_t)(RTC_BKP5R_Msk),  /* maske  RTC.BKP5R.BIT.BKP5R */
    (uint32_t)offsetof(RTC_TypeDef, BKP5R),  /* ofset  RTC.BKP5R */
    (uint32_t)(RTC_BKP6R_Msk),  /* maske  RTC.BKP6R.BIT.BKP6R */
    (uint32_t)offsetof(RTC_TypeDef, BKP6R),  /* ofset  RTC.BKP6R */
    (uint32_t)(RTC_BKP7R_Msk),  /* maske  RTC.BKP7R.BIT.BKP7R */
    (uint32_t)offsetof(RTC_TypeDef, BKP7R),  /* ofset  RTC.BKP7R */
    (uint32_t)(RTC_BKP8R_Msk),  /* maske  RTC.BKP8R.BIT.BKP8R */
    (uint32_t)offsetof(RTC_TypeDef, BKP8R),  /* ofset  RTC.BKP8R */
    (uint32_t)(RTC_BKP9R_Msk),  /* maske  RTC.BKP9R.BIT.BKP9R */
    (uint32_t)offsetof(RTC_TypeDef, BKP9R),  /* ofset  RTC.BKP9R */
    (uint32_t)(RTC_BKP10R_Msk),  /* maske  RTC.BKP10R.BIT.BKP10R */
    (uint32_t)offsetof(RTC_TypeDef, BKP10R),  /* ofset  RTC.BKP10R */
    (uint32_t)(RTC_BKP11R_Msk),  /* maske  RTC.BKP11R.BIT.BKP11R */
    (uint32_t)offsetof(RTC_TypeDef, BKP11R),  /* ofset  RTC.BKP11R */
    (uint32_t)(RTC_BKP12R_Msk),  /* maske  RTC.BKP12R.BIT.BKP12R */
    (uint32_t)offsetof(RTC_TypeDef, BKP12R),  /* ofset  RTC.BKP12R */
    (uint32_t)(RTC_BKP13R_Msk),  /* maske  RTC.BKP13R.BIT.BKP13R */
    (uint32_t)offsetof(RTC_TypeDef, BKP13R),  /* ofset  RTC.BKP13R */
    (uint32_t)(RTC_BKP14R_Msk),  /* maske  RTC.BKP14R.BIT.BKP14R */
    (uint32_t)offsetof(RTC_TypeDef, BKP14R),  /* ofset  RTC.BKP14R */
    (uint32_t)(RTC_BKP15R_Msk),  /* maske  RTC.BKP15R.BIT.BKP15R */
    (uint32_t)offsetof(RTC_TypeDef, BKP15R),  /* ofset  RTC.BKP15R */
    (uint32_t)(RTC_BKP16R_Msk),  /* maske  RTC.BKP16R.BIT.BKP16R */
    (uint32_t)offsetof(RTC_TypeDef, BKP16R),  /* ofset  RTC.BKP16R */
    (uint32_t)(RTC_BKP17R_Msk),  /* maske  RTC.BKP17R.BIT.BKP17R */
    (uint32_t)offsetof(RTC_TypeDef, BKP17R),  /* ofset  RTC.BKP17R */
    (uint32_t)(RTC_BKP18R_Msk),  /* maske  RTC.BKP18R.BIT.BKP18R */
    (uint32_t)offsetof(RTC_TypeDef, BKP18R),  /* ofset  RTC.BKP18R */
    (uint32_t)(RTC_BKP19R_Msk),  /* maske  RTC.BKP19R.BIT.BKP19R */
    (uint32_t)offsetof(RTC_TypeDef, BKP19R),  /* ofset  RTC.BKP19R */
    (uint32_t)sizeof(RTC_TypeDef),  /* boyut  RTC */
    (uint32_t)(uintptr_t)RTC,  /* adres  RTC */
    (uint32_t)(SPI_CR1_CPHA_Msk),  /* maske  SPI.CR1.BIT.CPHA */
    (uint32_t)(SPI_CR1_CPOL_Msk),  /* maske  SPI.CR1.BIT.CPOL */
    (uint32_t)(SPI_CR1_MSTR_Msk),  /* maske  SPI.CR1.BIT.MSTR */
    (uint32_t)(SPI_CR1_BR_Msk),  /* maske  SPI.CR1.BIT.BR */
    (uint32_t)(SPI_CR1_SPE_Msk),  /* maske  SPI.CR1.BIT.SPE */
    (uint32_t)(SPI_CR1_LSBFIRST_Msk),  /* maske  SPI.CR1.BIT.LSBFIRST */
    (uint32_t)(SPI_CR1_SSI_Msk),  /* maske  SPI.CR1.BIT.SSI */
    (uint32_t)(SPI_CR1_SSM_Msk),  /* maske  SPI.CR1.BIT.SSM */
    (uint32_t)(SPI_CR1_RXONLY_Msk),  /* maske  SPI.CR1.BIT.RXONLY */
    (uint32_t)(SPI_CR1_DFF_Msk),  /* maske  SPI.CR1.BIT.DFF */
    (uint32_t)(SPI_CR1_CRCNEXT_Msk),  /* maske  SPI.CR1.BIT.CRCNEXT */
    (uint32_t)(SPI_CR1_CRCEN_Msk),  /* maske  SPI.CR1.BIT.CRCEN */
    (uint32_t)(SPI_CR1_BIDIOE_Msk),  /* maske  SPI.CR1.BIT.BIDIOE */
    (uint32_t)(SPI_CR1_BIDIMODE_Msk),  /* maske  SPI.CR1.BIT.BIDIMODE */
    (uint32_t)offsetof(SPI_TypeDef, CR1),  /* ofset  SPI.CR1 */
    (uint32_t)(SPI_CR2_RXDMAEN_Msk),  /* maske  SPI.CR2.BIT.RXDMAEN */
    (uint32_t)(SPI_CR2_TXDMAEN_Msk),  /* maske  SPI.CR2.BIT.TXDMAEN */
    (uint32_t)(SPI_CR2_SSOE_Msk),  /* maske  SPI.CR2.BIT.SSOE */
    (uint32_t)(SPI_CR2_FRF_Msk),  /* maske  SPI.CR2.BIT.FRF */
    (uint32_t)(SPI_CR2_ERRIE_Msk),  /* maske  SPI.CR2.BIT.ERRIE */
    (uint32_t)(SPI_CR2_RXNEIE_Msk),  /* maske  SPI.CR2.BIT.RXNEIE */
    (uint32_t)(SPI_CR2_TXEIE_Msk),  /* maske  SPI.CR2.BIT.TXEIE */
    (uint32_t)offsetof(SPI_TypeDef, CR2),  /* ofset  SPI.CR2 */
    (uint32_t)(SPI_SR_RXNE_Msk),  /* maske  SPI.SR.BIT.RXNE */
    (uint32_t)(SPI_SR_TXE_Msk),  /* maske  SPI.SR.BIT.TXE */
    (uint32_t)(SPI_SR_CHSIDE_Msk),  /* maske  SPI.SR.BIT.CHSIDE */
    (uint32_t)(SPI_SR_UDR_Msk),  /* maske  SPI.SR.BIT.UDR */
    (uint32_t)(SPI_SR_CRCERR_Msk),  /* maske  SPI.SR.BIT.CRCERR */
    (uint32_t)(SPI_SR_MODF_Msk),  /* maske  SPI.SR.BIT.MODF */
    (uint32_t)(SPI_SR_OVR_Msk),  /* maske  SPI.SR.BIT.OVR */
    (uint32_t)(SPI_SR_BSY_Msk),  /* maske  SPI.SR.BIT.BSY */
    (uint32_t)(SPI_SR_FRE_Msk),  /* maske  SPI.SR.BIT.FRE */
    (uint32_t)offsetof(SPI_TypeDef, SR),  /* ofset  SPI.SR */
    (uint32_t)(SPI_DR_DR_Msk),  /* maske  SPI.DR.BIT.DR */
    (uint32_t)offsetof(SPI_TypeDef, DR),  /* ofset  SPI.DR */
    (uint32_t)(SPI_CRCPR_CRCPOLY_Msk),  /* maske  SPI.CRCPR.BIT.CRCPOLY */
    (uint32_t)offsetof(SPI_TypeDef, CRCPR),  /* ofset  SPI.CRCPR */
    (uint32_t)(SPI_RXCRCR_RXCRC_Msk),  /* maske  SPI.RXCRCR.BIT.RXCRC */
    (uint32_t)offsetof(SPI_TypeDef, RXCRCR),  /* ofset  SPI.RXCRCR */
    (uint32_t)(SPI_TXCRCR_TXCRC_Msk),  /* maske  SPI.TXCRCR.BIT.TXCRC */
    (uint32_t)offsetof(SPI_TypeDef, TXCRCR),  /* ofset  SPI.TXCRCR */
    (uint32_t)(SPI_I2SCFGR_CHLEN_Msk),  /* maske  SPI.I2SCFGR.BIT.CHLEN */
    (uint32_t)(SPI_I2SCFGR_DATLEN_Msk),  /* maske  SPI.I2SCFGR.BIT.DATLEN */
    (uint32_t)(SPI_I2SCFGR_CKPOL_Msk),  /* maske  SPI.I2SCFGR.BIT.CKPOL */
    (uint32_t)(SPI_I2SCFGR_I2SSTD_Msk),  /* maske  SPI.I2SCFGR.BIT.I2SSTD */
    (uint32_t)(SPI_I2SCFGR_PCMSYNC_Msk),  /* maske  SPI.I2SCFGR.BIT.PCMSYNC */
    (uint32_t)(SPI_I2SCFGR_I2SCFG_Msk),  /* maske  SPI.I2SCFGR.BIT.I2SCFG */
    (uint32_t)(SPI_I2SCFGR_I2SE_Msk),  /* maske  SPI.I2SCFGR.BIT.I2SE */
    (uint32_t)(SPI_I2SCFGR_I2SMOD_Msk),  /* maske  SPI.I2SCFGR.BIT.I2SMOD */
    (uint32_t)offsetof(SPI_TypeDef, I2SCFGR),  /* ofset  SPI.I2SCFGR */
    (uint32_t)(SPI_I2SPR_I2SDIV_Msk),  /* maske  SPI.I2SPR.BIT.I2SDIV */
    (uint32_t)(SPI_I2SPR_ODD_Msk),  /* maske  SPI.I2SPR.BIT.ODD */
    (uint32_t)(SPI_I2SPR_MCKOE_Msk),  /* maske  SPI.I2SPR.BIT.MCKOE */
    (uint32_t)offsetof(SPI_TypeDef, I2SPR),  /* ofset  SPI.I2SPR */
    (uint32_t)sizeof(SPI_TypeDef),  /* boyut  SPI */
    (uint32_t)(uintptr_t)I2S2ext,  /* adres  I2S2ext */
    (uint32_t)(uintptr_t)SPI2,  /* adres  SPI2 */
    (uint32_t)(uintptr_t)SPI3,  /* adres  SPI3 */
    (uint32_t)(uintptr_t)I2S3ext,  /* adres  I2S3ext */
    (uint32_t)(uintptr_t)SPI1,  /* adres  SPI1 */
    (uint32_t)(uintptr_t)SPI4,  /* adres  SPI4 */
    (uint32_t)(uintptr_t)SPI5,  /* adres  SPI5 */
    (uint32_t)(uintptr_t)SPI6,  /* adres  SPI6 */
    (uint32_t)(SYSCFG_MEMRMP_MEM_MODE_Msk),  /* maske  SYSCFG.MEMRMP.BIT.MEM_MODE */
    (uint32_t)(SYSCFG_MEMRMP_UFB_MODE_Msk),  /* maske  SYSCFG.MEMRMP.BIT.UFB_MODE */
    (uint32_t)(SYSCFG_MEMRMP_SWP_FMC_Msk),  /* maske  SYSCFG.MEMRMP.BIT.SWP_FMC */
    (uint32_t)offsetof(SYSCFG_TypeDef, MEMRMP),  /* ofset  SYSCFG.MEMRMP */
    (uint32_t)(SYSCFG_PMC_ADC1DC2_Msk),  /* maske  SYSCFG.PMC.BIT.ADC1DC2 */
    (uint32_t)(SYSCFG_PMC_ADC2DC2_Msk),  /* maske  SYSCFG.PMC.BIT.ADC2DC2 */
    (uint32_t)(SYSCFG_PMC_ADC3DC2_Msk),  /* maske  SYSCFG.PMC.BIT.ADC3DC2 */
    (uint32_t)(SYSCFG_PMC_MII_RMII_SEL_Msk),  /* maske  SYSCFG.PMC.BIT.MII_RMII_SEL */
    (uint32_t)offsetof(SYSCFG_TypeDef, PMC),  /* ofset  SYSCFG.PMC */
    (uint32_t)(SYSCFG_EXTICR1_EXTI0_Msk),  /* maske  SYSCFG.EXTICR1.BIT.EXTI0 */
    (uint32_t)(SYSCFG_EXTICR1_EXTI1_Msk),  /* maske  SYSCFG.EXTICR1.BIT.EXTI1 */
    (uint32_t)(SYSCFG_EXTICR1_EXTI2_Msk),  /* maske  SYSCFG.EXTICR1.BIT.EXTI2 */
    (uint32_t)(SYSCFG_EXTICR1_EXTI3_Msk),  /* maske  SYSCFG.EXTICR1.BIT.EXTI3 */
    (uint32_t)offsetof(SYSCFG_TypeDef, EXTICR[0]),  /* ofset  SYSCFG.EXTICR1 */
    (uint32_t)(SYSCFG_EXTICR2_EXTI4_Msk),  /* maske  SYSCFG.EXTICR2.BIT.EXTI4 */
    (uint32_t)(SYSCFG_EXTICR2_EXTI5_Msk),  /* maske  SYSCFG.EXTICR2.BIT.EXTI5 */
    (uint32_t)(SYSCFG_EXTICR2_EXTI6_Msk),  /* maske  SYSCFG.EXTICR2.BIT.EXTI6 */
    (uint32_t)(SYSCFG_EXTICR2_EXTI7_Msk),  /* maske  SYSCFG.EXTICR2.BIT.EXTI7 */
    (uint32_t)offsetof(SYSCFG_TypeDef, EXTICR[1]),  /* ofset  SYSCFG.EXTICR2 */
    (uint32_t)(SYSCFG_EXTICR3_EXTI8_Msk),  /* maske  SYSCFG.EXTICR3.BIT.EXTI8 */
    (uint32_t)(SYSCFG_EXTICR3_EXTI9_Msk),  /* maske  SYSCFG.EXTICR3.BIT.EXTI9 */
    (uint32_t)(SYSCFG_EXTICR3_EXTI10_Msk),  /* maske  SYSCFG.EXTICR3.BIT.EXTI10 */
    (uint32_t)(SYSCFG_EXTICR3_EXTI11_Msk),  /* maske  SYSCFG.EXTICR3.BIT.EXTI11 */
    (uint32_t)offsetof(SYSCFG_TypeDef, EXTICR[2]),  /* ofset  SYSCFG.EXTICR3 */
    (uint32_t)(SYSCFG_EXTICR4_EXTI12_Msk),  /* maske  SYSCFG.EXTICR4.BIT.EXTI12 */
    (uint32_t)(SYSCFG_EXTICR4_EXTI13_Msk),  /* maske  SYSCFG.EXTICR4.BIT.EXTI13 */
    (uint32_t)(SYSCFG_EXTICR4_EXTI14_Msk),  /* maske  SYSCFG.EXTICR4.BIT.EXTI14 */
    (uint32_t)(SYSCFG_EXTICR4_EXTI15_Msk),  /* maske  SYSCFG.EXTICR4.BIT.EXTI15 */
    (uint32_t)offsetof(SYSCFG_TypeDef, EXTICR[3]),  /* ofset  SYSCFG.EXTICR4 */
    (uint32_t)(SYSCFG_CMPCR_CMP_PD_Msk),  /* maske  SYSCFG.CMPCR.BIT.CMP_PD */
    (uint32_t)(SYSCFG_CMPCR_READY_Msk),  /* maske  SYSCFG.CMPCR.BIT.READY */
    (uint32_t)offsetof(SYSCFG_TypeDef, CMPCR),  /* ofset  SYSCFG.CMPCR */
    (uint32_t)sizeof(SYSCFG_TypeDef),  /* boyut  SYSCFG */
    (uint32_t)(uintptr_t)SYSCFG,  /* adres  SYSCFG */
    (uint32_t)(TIM_CR1_CEN_Msk),  /* maske  TIM.CR1.BIT.CEN */
    (uint32_t)(TIM_CR1_UDIS_Msk),  /* maske  TIM.CR1.BIT.UDIS */
    (uint32_t)(TIM_CR1_URS_Msk),  /* maske  TIM.CR1.BIT.URS */
    (uint32_t)(TIM_CR1_OPM_Msk),  /* maske  TIM.CR1.BIT.OPM */
    (uint32_t)(TIM_CR1_DIR_Msk),  /* maske  TIM.CR1.BIT.DIR */
    (uint32_t)(TIM_CR1_CMS_Msk),  /* maske  TIM.CR1.BIT.CMS */
    (uint32_t)(TIM_CR1_ARPE_Msk),  /* maske  TIM.CR1.BIT.ARPE */
    (uint32_t)(TIM_CR1_CKD_Msk),  /* maske  TIM.CR1.BIT.CKD */
    (uint32_t)offsetof(TIM_TypeDef, CR1),  /* ofset  TIM.CR1 */
    (uint32_t)(TIM_CR2_CCPC_Msk),  /* maske  TIM.CR2.BIT.CCPC */
    (uint32_t)(TIM_CR2_CCUS_Msk),  /* maske  TIM.CR2.BIT.CCUS */
    (uint32_t)(TIM_CR2_CCDS_Msk),  /* maske  TIM.CR2.BIT.CCDS */
    (uint32_t)(TIM_CR2_MMS_Msk),  /* maske  TIM.CR2.BIT.MMS */
    (uint32_t)(TIM_CR2_TI1S_Msk),  /* maske  TIM.CR2.BIT.TI1S */
    (uint32_t)(TIM_CR2_OIS1_Msk),  /* maske  TIM.CR2.BIT.OIS1 */
    (uint32_t)(TIM_CR2_OIS1N_Msk),  /* maske  TIM.CR2.BIT.OIS1N */
    (uint32_t)(TIM_CR2_OIS2_Msk),  /* maske  TIM.CR2.BIT.OIS2 */
    (uint32_t)(TIM_CR2_OIS2N_Msk),  /* maske  TIM.CR2.BIT.OIS2N */
    (uint32_t)(TIM_CR2_OIS3_Msk),  /* maske  TIM.CR2.BIT.OIS3 */
    (uint32_t)(TIM_CR2_OIS3N_Msk),  /* maske  TIM.CR2.BIT.OIS3N */
    (uint32_t)(TIM_CR2_OIS4_Msk),  /* maske  TIM.CR2.BIT.OIS4 */
    (uint32_t)offsetof(TIM_TypeDef, CR2),  /* ofset  TIM.CR2 */
    (uint32_t)(TIM_SMCR_SMS_Msk),  /* maske  TIM.SMCR.BIT.SMS */
    (uint32_t)(TIM_SMCR_TS_Msk),  /* maske  TIM.SMCR.BIT.TS */
    (uint32_t)(TIM_SMCR_MSM_Msk),  /* maske  TIM.SMCR.BIT.MSM */
    (uint32_t)(TIM_SMCR_ETF_Msk),  /* maske  TIM.SMCR.BIT.ETF */
    (uint32_t)(TIM_SMCR_ETPS_Msk),  /* maske  TIM.SMCR.BIT.ETPS */
    (uint32_t)(TIM_SMCR_ECE_Msk),  /* maske  TIM.SMCR.BIT.ECE */
    (uint32_t)(TIM_SMCR_ETP_Msk),  /* maske  TIM.SMCR.BIT.ETP */
    (uint32_t)offsetof(TIM_TypeDef, SMCR),  /* ofset  TIM.SMCR */
    (uint32_t)(TIM_DIER_UIE_Msk),  /* maske  TIM.DIER.BIT.UIE */
    (uint32_t)(TIM_DIER_CC1IE_Msk),  /* maske  TIM.DIER.BIT.CC1IE */
    (uint32_t)(TIM_DIER_CC2IE_Msk),  /* maske  TIM.DIER.BIT.CC2IE */
    (uint32_t)(TIM_DIER_CC3IE_Msk),  /* maske  TIM.DIER.BIT.CC3IE */
    (uint32_t)(TIM_DIER_CC4IE_Msk),  /* maske  TIM.DIER.BIT.CC4IE */
    (uint32_t)(TIM_DIER_COMIE_Msk),  /* maske  TIM.DIER.BIT.COMIE */
    (uint32_t)(TIM_DIER_TIE_Msk),  /* maske  TIM.DIER.BIT.TIE */
    (uint32_t)(TIM_DIER_BIE_Msk),  /* maske  TIM.DIER.BIT.BIE */
    (uint32_t)(TIM_DIER_UDE_Msk),  /* maske  TIM.DIER.BIT.UDE */
    (uint32_t)(TIM_DIER_CC1DE_Msk),  /* maske  TIM.DIER.BIT.CC1DE */
    (uint32_t)(TIM_DIER_CC2DE_Msk),  /* maske  TIM.DIER.BIT.CC2DE */
    (uint32_t)(TIM_DIER_CC3DE_Msk),  /* maske  TIM.DIER.BIT.CC3DE */
    (uint32_t)(TIM_DIER_CC4DE_Msk),  /* maske  TIM.DIER.BIT.CC4DE */
    (uint32_t)(TIM_DIER_COMDE_Msk),  /* maske  TIM.DIER.BIT.COMDE */
    (uint32_t)(TIM_DIER_TDE_Msk),  /* maske  TIM.DIER.BIT.TDE */
    (uint32_t)offsetof(TIM_TypeDef, DIER),  /* ofset  TIM.DIER */
    (uint32_t)(TIM_SR_UIF_Msk),  /* maske  TIM.SR.BIT.UIF */
    (uint32_t)(TIM_SR_CC1IF_Msk),  /* maske  TIM.SR.BIT.CC1IF */
    (uint32_t)(TIM_SR_CC2IF_Msk),  /* maske  TIM.SR.BIT.CC2IF */
    (uint32_t)(TIM_SR_CC3IF_Msk),  /* maske  TIM.SR.BIT.CC3IF */
    (uint32_t)(TIM_SR_CC4IF_Msk),  /* maske  TIM.SR.BIT.CC4IF */
    (uint32_t)(TIM_SR_COMIF_Msk),  /* maske  TIM.SR.BIT.COMIF */
    (uint32_t)(TIM_SR_TIF_Msk),  /* maske  TIM.SR.BIT.TIF */
    (uint32_t)(TIM_SR_BIF_Msk),  /* maske  TIM.SR.BIT.BIF */
    (uint32_t)(TIM_SR_CC1OF_Msk),  /* maske  TIM.SR.BIT.CC1OF */
    (uint32_t)(TIM_SR_CC2OF_Msk),  /* maske  TIM.SR.BIT.CC2OF */
    (uint32_t)(TIM_SR_CC3OF_Msk),  /* maske  TIM.SR.BIT.CC3OF */
    (uint32_t)(TIM_SR_CC4OF_Msk),  /* maske  TIM.SR.BIT.CC4OF */
    (uint32_t)offsetof(TIM_TypeDef, SR),  /* ofset  TIM.SR */
    (uint32_t)(TIM_EGR_UG_Msk),  /* maske  TIM.EGR.BIT.UG */
    (uint32_t)(TIM_EGR_CC1G_Msk),  /* maske  TIM.EGR.BIT.CC1G */
    (uint32_t)(TIM_EGR_CC2G_Msk),  /* maske  TIM.EGR.BIT.CC2G */
    (uint32_t)(TIM_EGR_CC3G_Msk),  /* maske  TIM.EGR.BIT.CC3G */
    (uint32_t)(TIM_EGR_CC4G_Msk),  /* maske  TIM.EGR.BIT.CC4G */
    (uint32_t)(TIM_EGR_COMG_Msk),  /* maske  TIM.EGR.BIT.COMG */
    (uint32_t)(TIM_EGR_TG_Msk),  /* maske  TIM.EGR.BIT.TG */
    (uint32_t)(TIM_EGR_BG_Msk),  /* maske  TIM.EGR.BIT.BG */
    (uint32_t)offsetof(TIM_TypeDef, EGR),  /* ofset  TIM.EGR */
    (uint32_t)(TIM_CCMR1_CC1S_Msk),  /* maske  TIM.CCMR1.BIT.CC1S */
    (uint32_t)(TIM_CCMR1_OC1FE_Msk),  /* maske  TIM.CCMR1.BIT.OC1FE */
    (uint32_t)(TIM_CCMR1_OC1PE_Msk),  /* maske  TIM.CCMR1.BIT.OC1PE */
    (uint32_t)(TIM_CCMR1_OC1M_Msk),  /* maske  TIM.CCMR1.BIT.OC1M */
    (uint32_t)(TIM_CCMR1_OC1CE_Msk),  /* maske  TIM.CCMR1.BIT.OC1CE */
    (uint32_t)(TIM_CCMR1_CC2S_Msk),  /* maske  TIM.CCMR1.BIT.CC2S */
    (uint32_t)(TIM_CCMR1_OC2FE_Msk),  /* maske  TIM.CCMR1.BIT.OC2FE */
    (uint32_t)(TIM_CCMR1_OC2PE_Msk),  /* maske  TIM.CCMR1.BIT.OC2PE */
    (uint32_t)(TIM_CCMR1_OC2M_Msk),  /* maske  TIM.CCMR1.BIT.OC2M */
    (uint32_t)(TIM_CCMR1_OC2CE_Msk),  /* maske  TIM.CCMR1.BIT.OC2CE */
    (uint32_t)(TIM_CCMR1_CC1S_Msk),  /* maske  TIM.CCMR1.BIT_GIRIS.CC1S */
    (uint32_t)(TIM_CCMR1_IC1PSC_Msk),  /* maske  TIM.CCMR1.BIT_GIRIS.IC1PSC */
    (uint32_t)(TIM_CCMR1_IC1F_Msk),  /* maske  TIM.CCMR1.BIT_GIRIS.IC1F */
    (uint32_t)(TIM_CCMR1_CC2S_Msk),  /* maske  TIM.CCMR1.BIT_GIRIS.CC2S */
    (uint32_t)(TIM_CCMR1_IC2PSC_Msk),  /* maske  TIM.CCMR1.BIT_GIRIS.IC2PSC */
    (uint32_t)(TIM_CCMR1_IC2F_Msk),  /* maske  TIM.CCMR1.BIT_GIRIS.IC2F */
    (uint32_t)offsetof(TIM_TypeDef, CCMR1),  /* ofset  TIM.CCMR1 */
    (uint32_t)(TIM_CCMR2_CC3S_Msk),  /* maske  TIM.CCMR2.BIT.CC3S */
    (uint32_t)(TIM_CCMR2_OC3FE_Msk),  /* maske  TIM.CCMR2.BIT.OC3FE */
    (uint32_t)(TIM_CCMR2_OC3PE_Msk),  /* maske  TIM.CCMR2.BIT.OC3PE */
    (uint32_t)(TIM_CCMR2_OC3M_Msk),  /* maske  TIM.CCMR2.BIT.OC3M */
    (uint32_t)(TIM_CCMR2_OC3CE_Msk),  /* maske  TIM.CCMR2.BIT.OC3CE */
    (uint32_t)(TIM_CCMR2_CC4S_Msk),  /* maske  TIM.CCMR2.BIT.CC4S */
    (uint32_t)(TIM_CCMR2_OC4FE_Msk),  /* maske  TIM.CCMR2.BIT.OC4FE */
    (uint32_t)(TIM_CCMR2_OC4PE_Msk),  /* maske  TIM.CCMR2.BIT.OC4PE */
    (uint32_t)(TIM_CCMR2_OC4M_Msk),  /* maske  TIM.CCMR2.BIT.OC4M */
    (uint32_t)(TIM_CCMR2_OC4CE_Msk),  /* maske  TIM.CCMR2.BIT.OC4CE */
    (uint32_t)(TIM_CCMR2_CC3S_Msk),  /* maske  TIM.CCMR2.BIT_GIRIS.CC3S */
    (uint32_t)(TIM_CCMR2_IC3PSC_Msk),  /* maske  TIM.CCMR2.BIT_GIRIS.IC3PSC */
    (uint32_t)(TIM_CCMR2_IC3F_Msk),  /* maske  TIM.CCMR2.BIT_GIRIS.IC3F */
    (uint32_t)(TIM_CCMR2_CC4S_Msk),  /* maske  TIM.CCMR2.BIT_GIRIS.CC4S */
    (uint32_t)(TIM_CCMR2_IC4PSC_Msk),  /* maske  TIM.CCMR2.BIT_GIRIS.IC4PSC */
    (uint32_t)(TIM_CCMR2_IC4F_Msk),  /* maske  TIM.CCMR2.BIT_GIRIS.IC4F */
    (uint32_t)offsetof(TIM_TypeDef, CCMR2),  /* ofset  TIM.CCMR2 */
    (uint32_t)(TIM_CCER_CC1E_Msk),  /* maske  TIM.CCER.BIT.CC1E */
    (uint32_t)(TIM_CCER_CC1P_Msk),  /* maske  TIM.CCER.BIT.CC1P */
    (uint32_t)(TIM_CCER_CC1NE_Msk),  /* maske  TIM.CCER.BIT.CC1NE */
    (uint32_t)(TIM_CCER_CC1NP_Msk),  /* maske  TIM.CCER.BIT.CC1NP */
    (uint32_t)(TIM_CCER_CC2E_Msk),  /* maske  TIM.CCER.BIT.CC2E */
    (uint32_t)(TIM_CCER_CC2P_Msk),  /* maske  TIM.CCER.BIT.CC2P */
    (uint32_t)(TIM_CCER_CC2NE_Msk),  /* maske  TIM.CCER.BIT.CC2NE */
    (uint32_t)(TIM_CCER_CC2NP_Msk),  /* maske  TIM.CCER.BIT.CC2NP */
    (uint32_t)(TIM_CCER_CC3E_Msk),  /* maske  TIM.CCER.BIT.CC3E */
    (uint32_t)(TIM_CCER_CC3P_Msk),  /* maske  TIM.CCER.BIT.CC3P */
    (uint32_t)(TIM_CCER_CC3NE_Msk),  /* maske  TIM.CCER.BIT.CC3NE */
    (uint32_t)(TIM_CCER_CC3NP_Msk),  /* maske  TIM.CCER.BIT.CC3NP */
    (uint32_t)(TIM_CCER_CC4E_Msk),  /* maske  TIM.CCER.BIT.CC4E */
    (uint32_t)(TIM_CCER_CC4P_Msk),  /* maske  TIM.CCER.BIT.CC4P */
    (uint32_t)(TIM_CCER_CC4NP_Msk),  /* maske  TIM.CCER.BIT.CC4NP */
    (uint32_t)offsetof(TIM_TypeDef, CCER),  /* ofset  TIM.CCER */
    (uint32_t)(TIM_CNT_CNT_Msk),  /* maske  TIM.CNT.BIT.CNT */
    (uint32_t)offsetof(TIM_TypeDef, CNT),  /* ofset  TIM.CNT */
    (uint32_t)(TIM_PSC_PSC_Msk),  /* maske  TIM.PSC.BIT.PSC */
    (uint32_t)offsetof(TIM_TypeDef, PSC),  /* ofset  TIM.PSC */
    (uint32_t)(TIM_ARR_ARR_Msk),  /* maske  TIM.ARR.BIT.ARR */
    (uint32_t)offsetof(TIM_TypeDef, ARR),  /* ofset  TIM.ARR */
    (uint32_t)(TIM_RCR_REP_Msk),  /* maske  TIM.RCR.BIT.REP */
    (uint32_t)offsetof(TIM_TypeDef, RCR),  /* ofset  TIM.RCR */
    (uint32_t)(TIM_CCR1_CCR1_Msk),  /* maske  TIM.CCR1.BIT.CCR1 */
    (uint32_t)offsetof(TIM_TypeDef, CCR1),  /* ofset  TIM.CCR1 */
    (uint32_t)(TIM_CCR2_CCR2_Msk),  /* maske  TIM.CCR2.BIT.CCR2 */
    (uint32_t)offsetof(TIM_TypeDef, CCR2),  /* ofset  TIM.CCR2 */
    (uint32_t)(TIM_CCR3_CCR3_Msk),  /* maske  TIM.CCR3.BIT.CCR3 */
    (uint32_t)offsetof(TIM_TypeDef, CCR3),  /* ofset  TIM.CCR3 */
    (uint32_t)(TIM_CCR4_CCR4_Msk),  /* maske  TIM.CCR4.BIT.CCR4 */
    (uint32_t)offsetof(TIM_TypeDef, CCR4),  /* ofset  TIM.CCR4 */
    (uint32_t)(TIM_BDTR_DTG_Msk),  /* maske  TIM.BDTR.BIT.DTG */
    (uint32_t)(TIM_BDTR_LOCK_Msk),  /* maske  TIM.BDTR.BIT.LOCK */
    (uint32_t)(TIM_BDTR_OSSI_Msk),  /* maske  TIM.BDTR.BIT.OSSI */
    (uint32_t)(TIM_BDTR_OSSR_Msk),  /* maske  TIM.BDTR.BIT.OSSR */
    (uint32_t)(TIM_BDTR_BKE_Msk),  /* maske  TIM.BDTR.BIT.BKE */
    (uint32_t)(TIM_BDTR_BKP_Msk),  /* maske  TIM.BDTR.BIT.BKP */
    (uint32_t)(TIM_BDTR_AOE_Msk),  /* maske  TIM.BDTR.BIT.AOE */
    (uint32_t)(TIM_BDTR_MOE_Msk),  /* maske  TIM.BDTR.BIT.MOE */
    (uint32_t)offsetof(TIM_TypeDef, BDTR),  /* ofset  TIM.BDTR */
    (uint32_t)(TIM_DCR_DBA_Msk),  /* maske  TIM.DCR.BIT.DBA */
    (uint32_t)(TIM_DCR_DBL_Msk),  /* maske  TIM.DCR.BIT.DBL */
    (uint32_t)offsetof(TIM_TypeDef, DCR),  /* ofset  TIM.DCR */
    (uint32_t)(TIM_DMAR_DMAB_Msk),  /* maske  TIM.DMAR.BIT.DMAB */
    (uint32_t)offsetof(TIM_TypeDef, DMAR),  /* ofset  TIM.DMAR */
    (uint32_t)(TIM_OR_TI1_RMP_Msk),  /* maske  TIM.OR.BIT.TI1_RMP */
    (uint32_t)(TIM_OR_TI4_RMP_Msk),  /* maske  TIM.OR.BIT.TI4_RMP */
    (uint32_t)(TIM_OR_ITR1_RMP_Msk),  /* maske  TIM.OR.BIT.ITR1_RMP */
    (uint32_t)offsetof(TIM_TypeDef, OR),  /* ofset  TIM.OR */
    (uint32_t)sizeof(TIM_TypeDef),  /* boyut  TIM */
    (uint32_t)(uintptr_t)TIM2,  /* adres  TIM2 */
    (uint32_t)(uintptr_t)TIM3,  /* adres  TIM3 */
    (uint32_t)(uintptr_t)TIM4,  /* adres  TIM4 */
    (uint32_t)(uintptr_t)TIM5,  /* adres  TIM5 */
    (uint32_t)(uintptr_t)TIM6,  /* adres  TIM6 */
    (uint32_t)(uintptr_t)TIM7,  /* adres  TIM7 */
    (uint32_t)(uintptr_t)TIM12,  /* adres  TIM12 */
    (uint32_t)(uintptr_t)TIM13,  /* adres  TIM13 */
    (uint32_t)(uintptr_t)TIM14,  /* adres  TIM14 */
    (uint32_t)(uintptr_t)TIM1,  /* adres  TIM1 */
    (uint32_t)(uintptr_t)TIM8,  /* adres  TIM8 */
    (uint32_t)(uintptr_t)TIM9,  /* adres  TIM9 */
    (uint32_t)(uintptr_t)TIM10,  /* adres  TIM10 */
    (uint32_t)(uintptr_t)TIM11,  /* adres  TIM11 */
    (uint32_t)(USART_SR_PE_Msk),  /* maske  USART.SR.BIT.PE */
    (uint32_t)(USART_SR_FE_Msk),  /* maske  USART.SR.BIT.FE */
    (uint32_t)(USART_SR_NE_Msk),  /* maske  USART.SR.BIT.NE */
    (uint32_t)(USART_SR_ORE_Msk),  /* maske  USART.SR.BIT.ORE */
    (uint32_t)(USART_SR_IDLE_Msk),  /* maske  USART.SR.BIT.IDLE */
    (uint32_t)(USART_SR_RXNE_Msk),  /* maske  USART.SR.BIT.RXNE */
    (uint32_t)(USART_SR_TC_Msk),  /* maske  USART.SR.BIT.TC */
    (uint32_t)(USART_SR_TXE_Msk),  /* maske  USART.SR.BIT.TXE */
    (uint32_t)(USART_SR_LBD_Msk),  /* maske  USART.SR.BIT.LBD */
    (uint32_t)(USART_SR_CTS_Msk),  /* maske  USART.SR.BIT.CTS */
    (uint32_t)offsetof(USART_TypeDef, SR),  /* ofset  USART.SR */
    (uint32_t)(USART_DR_DR_Msk),  /* maske  USART.DR.BIT.DR */
    (uint32_t)offsetof(USART_TypeDef, DR),  /* ofset  USART.DR */
    (uint32_t)(USART_BRR_DIV_Fraction_Msk),  /* maske  USART.BRR.BIT.DIV_Fraction */
    (uint32_t)(USART_BRR_DIV_Mantissa_Msk),  /* maske  USART.BRR.BIT.DIV_Mantissa */
    (uint32_t)offsetof(USART_TypeDef, BRR),  /* ofset  USART.BRR */
    (uint32_t)(USART_CR1_SBK_Msk),  /* maske  USART.CR1.BIT.SBK */
    (uint32_t)(USART_CR1_RWU_Msk),  /* maske  USART.CR1.BIT.RWU */
    (uint32_t)(USART_CR1_RE_Msk),  /* maske  USART.CR1.BIT.RE */
    (uint32_t)(USART_CR1_TE_Msk),  /* maske  USART.CR1.BIT.TE */
    (uint32_t)(USART_CR1_IDLEIE_Msk),  /* maske  USART.CR1.BIT.IDLEIE */
    (uint32_t)(USART_CR1_RXNEIE_Msk),  /* maske  USART.CR1.BIT.RXNEIE */
    (uint32_t)(USART_CR1_TCIE_Msk),  /* maske  USART.CR1.BIT.TCIE */
    (uint32_t)(USART_CR1_TXEIE_Msk),  /* maske  USART.CR1.BIT.TXEIE */
    (uint32_t)(USART_CR1_PEIE_Msk),  /* maske  USART.CR1.BIT.PEIE */
    (uint32_t)(USART_CR1_PS_Msk),  /* maske  USART.CR1.BIT.PS */
    (uint32_t)(USART_CR1_PCE_Msk),  /* maske  USART.CR1.BIT.PCE */
    (uint32_t)(USART_CR1_WAKE_Msk),  /* maske  USART.CR1.BIT.WAKE */
    (uint32_t)(USART_CR1_M_Msk),  /* maske  USART.CR1.BIT.M */
    (uint32_t)(USART_CR1_UE_Msk),  /* maske  USART.CR1.BIT.UE */
    (uint32_t)(USART_CR1_OVER8_Msk),  /* maske  USART.CR1.BIT.OVER8 */
    (uint32_t)offsetof(USART_TypeDef, CR1),  /* ofset  USART.CR1 */
    (uint32_t)(USART_CR2_ADD_Msk),  /* maske  USART.CR2.BIT.ADD */
    (uint32_t)(USART_CR2_LBDL_Msk),  /* maske  USART.CR2.BIT.LBDL */
    (uint32_t)(USART_CR2_LBDIE_Msk),  /* maske  USART.CR2.BIT.LBDIE */
    (uint32_t)(USART_CR2_LBCL_Msk),  /* maske  USART.CR2.BIT.LBCL */
    (uint32_t)(USART_CR2_CPHA_Msk),  /* maske  USART.CR2.BIT.CPHA */
    (uint32_t)(USART_CR2_CPOL_Msk),  /* maske  USART.CR2.BIT.CPOL */
    (uint32_t)(USART_CR2_CLKEN_Msk),  /* maske  USART.CR2.BIT.CLKEN */
    (uint32_t)(USART_CR2_STOP_Msk),  /* maske  USART.CR2.BIT.STOP */
    (uint32_t)(USART_CR2_LINEN_Msk),  /* maske  USART.CR2.BIT.LINEN */
    (uint32_t)offsetof(USART_TypeDef, CR2),  /* ofset  USART.CR2 */
    (uint32_t)(USART_CR3_EIE_Msk),  /* maske  USART.CR3.BIT.EIE */
    (uint32_t)(USART_CR3_IREN_Msk),  /* maske  USART.CR3.BIT.IREN */
    (uint32_t)(USART_CR3_IRLP_Msk),  /* maske  USART.CR3.BIT.IRLP */
    (uint32_t)(USART_CR3_HDSEL_Msk),  /* maske  USART.CR3.BIT.HDSEL */
    (uint32_t)(USART_CR3_NACK_Msk),  /* maske  USART.CR3.BIT.NACK */
    (uint32_t)(USART_CR3_SCEN_Msk),  /* maske  USART.CR3.BIT.SCEN */
    (uint32_t)(USART_CR3_DMAR_Msk),  /* maske  USART.CR3.BIT.DMAR */
    (uint32_t)(USART_CR3_DMAT_Msk),  /* maske  USART.CR3.BIT.DMAT */
    (uint32_t)(USART_CR3_RTSE_Msk),  /* maske  USART.CR3.BIT.RTSE */
    (uint32_t)(USART_CR3_CTSE_Msk),  /* maske  USART.CR3.BIT.CTSE */
    (uint32_t)(USART_CR3_CTSIE_Msk),  /* maske  USART.CR3.BIT.CTSIE */
    (uint32_t)(USART_CR3_ONEBIT_Msk),  /* maske  USART.CR3.BIT.ONEBIT */
    (uint32_t)offsetof(USART_TypeDef, CR3),  /* ofset  USART.CR3 */
    (uint32_t)(USART_GTPR_PSC_Msk),  /* maske  USART.GTPR.BIT.PSC */
    (uint32_t)(USART_GTPR_GT_Msk),  /* maske  USART.GTPR.BIT.GT */
    (uint32_t)offsetof(USART_TypeDef, GTPR),  /* ofset  USART.GTPR */
    (uint32_t)sizeof(USART_TypeDef),  /* boyut  USART */
    (uint32_t)(uintptr_t)USART2,  /* adres  USART2 */
    (uint32_t)(uintptr_t)USART3,  /* adres  USART3 */
    (uint32_t)(uintptr_t)UART4,  /* adres  UART4 */
    (uint32_t)(uintptr_t)UART5,  /* adres  UART5 */
    (uint32_t)(uintptr_t)UART7,  /* adres  UART7 */
    (uint32_t)(uintptr_t)UART8,  /* adres  UART8 */
    (uint32_t)(uintptr_t)USART1,  /* adres  USART1 */
    (uint32_t)(uintptr_t)USART6,  /* adres  USART6 */
    (uint32_t)(WWDG_CR_T_Msk),  /* maske  WWDG.CR.BIT.T */
    (uint32_t)(WWDG_CR_WDGA_Msk),  /* maske  WWDG.CR.BIT.WDGA */
    (uint32_t)offsetof(WWDG_TypeDef, CR),  /* ofset  WWDG.CR */
    (uint32_t)(WWDG_CFR_W_Msk),  /* maske  WWDG.CFR.BIT.W */
    (uint32_t)(WWDG_CFR_WDGTB_Msk),  /* maske  WWDG.CFR.BIT.WDGTB */
    (uint32_t)(WWDG_CFR_EWI_Msk),  /* maske  WWDG.CFR.BIT.EWI */
    (uint32_t)offsetof(WWDG_TypeDef, CFR),  /* ofset  WWDG.CFR */
    (uint32_t)(WWDG_SR_EWIF_Msk),  /* maske  WWDG.SR.BIT.EWIF */
    (uint32_t)offsetof(WWDG_TypeDef, SR),  /* ofset  WWDG.SR */
    (uint32_t)sizeof(WWDG_TypeDef),  /* boyut  WWDG */
    (uint32_t)(uintptr_t)WWDG,  /* adres  WWDG */
    (uint32_t)(SysTick_CTRL_COUNTFLAG_Msk),  /* maske  SysTick.CTRL.BIT.COUNTFLAG */
    (uint32_t)(SysTick_CTRL_CLKSOURCE_Msk),  /* maske  SysTick.CTRL.BIT.CLKSOURCE */
    (uint32_t)(SysTick_CTRL_TICKINT_Msk),  /* maske  SysTick.CTRL.BIT.TICKINT */
    (uint32_t)(SysTick_CTRL_ENABLE_Msk),  /* maske  SysTick.CTRL.BIT.ENABLE */
    (uint32_t)offsetof(SysTick_Type, CTRL),  /* ofset  SysTick.CTRL */
    (uint32_t)(SysTick_LOAD_RELOAD_Msk),  /* maske  SysTick.LOAD.BIT.RELOAD */
    (uint32_t)offsetof(SysTick_Type, LOAD),  /* ofset  SysTick.LOAD */
    (uint32_t)(SysTick_VAL_CURRENT_Msk),  /* maske  SysTick.VAL.BIT.CURRENT */
    (uint32_t)offsetof(SysTick_Type, VAL),  /* ofset  SysTick.VAL */
    (uint32_t)(SysTick_CALIB_NOREF_Msk),  /* maske  SysTick.CALIB.BIT.NOREF */
    (uint32_t)(SysTick_CALIB_SKEW_Msk),  /* maske  SysTick.CALIB.BIT.SKEW */
    (uint32_t)(SysTick_CALIB_TENMS_Msk),  /* maske  SysTick.CALIB.BIT.TENMS */
    (uint32_t)offsetof(SysTick_Type, CALIB),  /* ofset  SysTick.CALIB */
    (uint32_t)sizeof(SysTick_Type),  /* boyut  SysTick */
    (uint32_t)(uintptr_t)SysTick,  /* adres  SysTick */
    (uint32_t)(1UL << ((uint32_t)WWDG_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.WWDG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)WWDG_IRQn >> 5]),  /* ofset  NVIC.WWDG_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)PVD_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.PVD_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)PVD_IRQn >> 5]),  /* ofset  NVIC.PVD_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TAMP_STAMP_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TAMP_STAMP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TAMP_STAMP_IRQn >> 5]),  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.RTC_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)RTC_WKUP_IRQn >> 5]),  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)FLASH_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.FLASH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)FLASH_IRQn >> 5]),  /* ofset  NVIC.FLASH_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)RCC_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.RCC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)RCC_IRQn >> 5]),  /* ofset  NVIC.RCC_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI0_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.EXTI0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI0_IRQn >> 5]),  /* ofset  NVIC.EXTI0_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI1_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.EXTI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI1_IRQn >> 5]),  /* ofset  NVIC.EXTI1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI2_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.EXTI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI2_IRQn >> 5]),  /* ofset  NVIC.EXTI2_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI3_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.EXTI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI3_IRQn >> 5]),  /* ofset  NVIC.EXTI3_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI4_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.EXTI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI4_IRQn >> 5]),  /* ofset  NVIC.EXTI4_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream0_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream1_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream2_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream3_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream4_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream5_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream6_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.DMA1_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)ADC_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.ADC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)ADC_IRQn >> 5]),  /* ofset  NVIC.ADC_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_TX_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.CAN1_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN1_TX_IRQn >> 5]),  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX0_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.CAN1_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN1_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX1_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.CAN1_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN1_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_SCE_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.CAN1_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN1_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI9_5_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.EXTI9_5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI9_5_IRQn >> 5]),  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_BRK_TIM9_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM1_BRK_TIM9_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM1_BRK_TIM9_IRQn >> 5]),  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_UP_TIM10_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM1_UP_TIM10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM1_UP_TIM10_IRQn >> 5]),  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_TRG_COM_TIM11_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM1_TRG_COM_TIM11_IRQn >> 5]),  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_CC_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM1_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM1_CC_IRQn >> 5]),  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM2_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM2_IRQn >> 5]),  /* ofset  NVIC.TIM2_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM3_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM3_IRQn >> 5]),  /* ofset  NVIC.TIM3_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM4_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.TIM4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM4_IRQn >> 5]),  /* ofset  NVIC.TIM4_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C1_EV_IRQn & 31UL)),  /* maske  NVIC.ISER0.BIT.I2C1_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)I2C1_EV_IRQn >> 5]),  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ISER registeri */
    (uint32_t)offsetof(NVIC_Type, ISER[0]),  /* ofset  NVIC.ISER0 */
    (uint32_t)(1UL << ((uint32_t)I2C1_ER_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.I2C1_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)I2C1_ER_IRQn >> 5]),  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_EV_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.I2C2_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)I2C2_EV_IRQn >> 5]),  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_ER_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.I2C2_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)I2C2_ER_IRQn >> 5]),  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI1_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.SPI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SPI1_IRQn >> 5]),  /* ofset  NVIC.SPI1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI2_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.SPI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SPI2_IRQn >> 5]),  /* ofset  NVIC.SPI2_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)USART1_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.USART1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)USART1_IRQn >> 5]),  /* ofset  NVIC.USART1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)USART2_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.USART2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)USART2_IRQn >> 5]),  /* ofset  NVIC.USART2_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)USART3_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.USART3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)USART3_IRQn >> 5]),  /* ofset  NVIC.USART3_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI15_10_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.EXTI15_10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)EXTI15_10_IRQn >> 5]),  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_Alarm_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.RTC_Alarm_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)RTC_Alarm_IRQn >> 5]),  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.OTG_FS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)OTG_FS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_BRK_TIM12_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM8_BRK_TIM12_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM8_BRK_TIM12_IRQn >> 5]),  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_UP_TIM13_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM8_UP_TIM13_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM8_UP_TIM13_IRQn >> 5]),  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_TRG_COM_TIM14_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM8_TRG_COM_TIM14_IRQn >> 5]),  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_CC_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM8_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM8_CC_IRQn >> 5]),  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream7_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.DMA1_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA1_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)FMC_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.FMC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)FMC_IRQn >> 5]),  /* ofset  NVIC.FMC_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SDIO_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.SDIO_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SDIO_IRQn >> 5]),  /* ofset  NVIC.SDIO_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM5_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM5_IRQn >> 5]),  /* ofset  NVIC.TIM5_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI3_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.SPI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SPI3_IRQn >> 5]),  /* ofset  NVIC.SPI3_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)UART4_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.UART4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)UART4_IRQn >> 5]),  /* ofset  NVIC.UART4_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)UART5_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.UART5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)UART5_IRQn >> 5]),  /* ofset  NVIC.UART5_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM6_DAC_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM6_DAC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM6_DAC_IRQn >> 5]),  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM7_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.TIM7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)TIM7_IRQn >> 5]),  /* ofset  NVIC.TIM7_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream0_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.DMA2_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream1_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.DMA2_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream2_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.DMA2_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream3_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.DMA2_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream4_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.DMA2_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.ETH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)ETH_IRQn >> 5]),  /* ofset  NVIC.ETH_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.ETH_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)ETH_WKUP_IRQn >> 5]),  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_TX_IRQn & 31UL)),  /* maske  NVIC.ISER1.BIT.CAN2_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN2_TX_IRQn >> 5]),  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ISER registeri */
    (uint32_t)offsetof(NVIC_Type, ISER[1]),  /* ofset  NVIC.ISER1 */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX0_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.CAN2_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN2_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX1_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.CAN2_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN2_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_SCE_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.CAN2_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)CAN2_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.OTG_FS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)OTG_FS_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream5_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.DMA2_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream6_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.DMA2_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream7_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.DMA2_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)USART6_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.USART6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)USART6_IRQn >> 5]),  /* ofset  NVIC.USART6_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_EV_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.I2C3_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)I2C3_EV_IRQn >> 5]),  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_ER_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.I2C3_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)I2C3_ER_IRQn >> 5]),  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_OUT_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.OTG_HS_EP1_OUT_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)OTG_HS_EP1_OUT_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_IN_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.OTG_HS_EP1_IN_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)OTG_HS_EP1_IN_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.OTG_HS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)OTG_HS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.OTG_HS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)OTG_HS_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DCMI_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.DCMI_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DCMI_IRQn >> 5]),  /* ofset  NVIC.DCMI_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)HASH_RNG_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.HASH_RNG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)HASH_RNG_IRQn >> 5]),  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)FPU_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.FPU_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)FPU_IRQn >> 5]),  /* ofset  NVIC.FPU_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)UART7_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.UART7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)UART7_IRQn >> 5]),  /* ofset  NVIC.UART7_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)UART8_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.UART8_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)UART8_IRQn >> 5]),  /* ofset  NVIC.UART8_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI4_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.SPI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SPI4_IRQn >> 5]),  /* ofset  NVIC.SPI4_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI5_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.SPI5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SPI5_IRQn >> 5]),  /* ofset  NVIC.SPI5_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI6_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.SPI6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SPI6_IRQn >> 5]),  /* ofset  NVIC.SPI6_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)SAI1_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.SAI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)SAI1_IRQn >> 5]),  /* ofset  NVIC.SAI1_IRQn kesmesinin ISER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2D_IRQn & 31UL)),  /* maske  NVIC.ISER2.BIT.DMA2D_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISER[(uint32_t)DMA2D_IRQn >> 5]),  /* ofset  NVIC.DMA2D_IRQn kesmesinin ISER registeri */
    (uint32_t)offsetof(NVIC_Type, ISER[2]),  /* ofset  NVIC.ISER2 */
    (uint32_t)(1UL << ((uint32_t)WWDG_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.WWDG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)WWDG_IRQn >> 5]),  /* ofset  NVIC.WWDG_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)PVD_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.PVD_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)PVD_IRQn >> 5]),  /* ofset  NVIC.PVD_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TAMP_STAMP_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TAMP_STAMP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TAMP_STAMP_IRQn >> 5]),  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.RTC_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)RTC_WKUP_IRQn >> 5]),  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)FLASH_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.FLASH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)FLASH_IRQn >> 5]),  /* ofset  NVIC.FLASH_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)RCC_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.RCC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)RCC_IRQn >> 5]),  /* ofset  NVIC.RCC_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI0_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.EXTI0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI0_IRQn >> 5]),  /* ofset  NVIC.EXTI0_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI1_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.EXTI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI1_IRQn >> 5]),  /* ofset  NVIC.EXTI1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI2_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.EXTI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI2_IRQn >> 5]),  /* ofset  NVIC.EXTI2_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI3_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.EXTI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI3_IRQn >> 5]),  /* ofset  NVIC.EXTI3_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI4_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.EXTI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI4_IRQn >> 5]),  /* ofset  NVIC.EXTI4_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream0_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream1_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream2_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream3_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream4_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream5_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream6_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.DMA1_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)ADC_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.ADC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)ADC_IRQn >> 5]),  /* ofset  NVIC.ADC_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_TX_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.CAN1_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN1_TX_IRQn >> 5]),  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX0_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.CAN1_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN1_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX1_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.CAN1_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN1_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_SCE_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.CAN1_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN1_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI9_5_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.EXTI9_5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI9_5_IRQn >> 5]),  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_BRK_TIM9_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM1_BRK_TIM9_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM1_BRK_TIM9_IRQn >> 5]),  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_UP_TIM10_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM1_UP_TIM10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM1_UP_TIM10_IRQn >> 5]),  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_TRG_COM_TIM11_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM1_TRG_COM_TIM11_IRQn >> 5]),  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_CC_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM1_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM1_CC_IRQn >> 5]),  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM2_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM2_IRQn >> 5]),  /* ofset  NVIC.TIM2_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM3_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM3_IRQn >> 5]),  /* ofset  NVIC.TIM3_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM4_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.TIM4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM4_IRQn >> 5]),  /* ofset  NVIC.TIM4_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C1_EV_IRQn & 31UL)),  /* maske  NVIC.ICER0.BIT.I2C1_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)I2C1_EV_IRQn >> 5]),  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ICER registeri */
    (uint32_t)offsetof(NVIC_Type, ICER[0]),  /* ofset  NVIC.ICER0 */
    (uint32_t)(1UL << ((uint32_t)I2C1_ER_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.I2C1_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)I2C1_ER_IRQn >> 5]),  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_EV_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.I2C2_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)I2C2_EV_IRQn >> 5]),  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_ER_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.I2C2_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)I2C2_ER_IRQn >> 5]),  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI1_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.SPI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SPI1_IRQn >> 5]),  /* ofset  NVIC.SPI1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI2_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.SPI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SPI2_IRQn >> 5]),  /* ofset  NVIC.SPI2_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)USART1_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.USART1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)USART1_IRQn >> 5]),  /* ofset  NVIC.USART1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)USART2_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.USART2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)USART2_IRQn >> 5]),  /* ofset  NVIC.USART2_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)USART3_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.USART3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)USART3_IRQn >> 5]),  /* ofset  NVIC.USART3_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI15_10_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.EXTI15_10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)EXTI15_10_IRQn >> 5]),  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_Alarm_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.RTC_Alarm_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)RTC_Alarm_IRQn >> 5]),  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.OTG_FS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)OTG_FS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_BRK_TIM12_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM8_BRK_TIM12_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM8_BRK_TIM12_IRQn >> 5]),  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_UP_TIM13_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM8_UP_TIM13_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM8_UP_TIM13_IRQn >> 5]),  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_TRG_COM_TIM14_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM8_TRG_COM_TIM14_IRQn >> 5]),  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_CC_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM8_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM8_CC_IRQn >> 5]),  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream7_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.DMA1_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA1_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)FMC_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.FMC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)FMC_IRQn >> 5]),  /* ofset  NVIC.FMC_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SDIO_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.SDIO_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SDIO_IRQn >> 5]),  /* ofset  NVIC.SDIO_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM5_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM5_IRQn >> 5]),  /* ofset  NVIC.TIM5_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI3_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.SPI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SPI3_IRQn >> 5]),  /* ofset  NVIC.SPI3_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)UART4_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.UART4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)UART4_IRQn >> 5]),  /* ofset  NVIC.UART4_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)UART5_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.UART5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)UART5_IRQn >> 5]),  /* ofset  NVIC.UART5_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM6_DAC_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM6_DAC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM6_DAC_IRQn >> 5]),  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)TIM7_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.TIM7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)TIM7_IRQn >> 5]),  /* ofset  NVIC.TIM7_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream0_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.DMA2_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream1_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.DMA2_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream2_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.DMA2_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream3_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.DMA2_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream4_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.DMA2_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.ETH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)ETH_IRQn >> 5]),  /* ofset  NVIC.ETH_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.ETH_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)ETH_WKUP_IRQn >> 5]),  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_TX_IRQn & 31UL)),  /* maske  NVIC.ICER1.BIT.CAN2_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN2_TX_IRQn >> 5]),  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ICER registeri */
    (uint32_t)offsetof(NVIC_Type, ICER[1]),  /* ofset  NVIC.ICER1 */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX0_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.CAN2_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN2_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX1_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.CAN2_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN2_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_SCE_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.CAN2_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)CAN2_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.OTG_FS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)OTG_FS_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream5_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.DMA2_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream6_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.DMA2_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream7_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.DMA2_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)USART6_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.USART6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)USART6_IRQn >> 5]),  /* ofset  NVIC.USART6_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_EV_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.I2C3_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)I2C3_EV_IRQn >> 5]),  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_ER_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.I2C3_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)I2C3_ER_IRQn >> 5]),  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_OUT_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.OTG_HS_EP1_OUT_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)OTG_HS_EP1_OUT_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_IN_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.OTG_HS_EP1_IN_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)OTG_HS_EP1_IN_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.OTG_HS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)OTG_HS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.OTG_HS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)OTG_HS_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DCMI_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.DCMI_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DCMI_IRQn >> 5]),  /* ofset  NVIC.DCMI_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)HASH_RNG_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.HASH_RNG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)HASH_RNG_IRQn >> 5]),  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)FPU_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.FPU_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)FPU_IRQn >> 5]),  /* ofset  NVIC.FPU_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)UART7_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.UART7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)UART7_IRQn >> 5]),  /* ofset  NVIC.UART7_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)UART8_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.UART8_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)UART8_IRQn >> 5]),  /* ofset  NVIC.UART8_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI4_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.SPI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SPI4_IRQn >> 5]),  /* ofset  NVIC.SPI4_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI5_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.SPI5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SPI5_IRQn >> 5]),  /* ofset  NVIC.SPI5_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SPI6_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.SPI6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SPI6_IRQn >> 5]),  /* ofset  NVIC.SPI6_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)SAI1_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.SAI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)SAI1_IRQn >> 5]),  /* ofset  NVIC.SAI1_IRQn kesmesinin ICER registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2D_IRQn & 31UL)),  /* maske  NVIC.ICER2.BIT.DMA2D_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICER[(uint32_t)DMA2D_IRQn >> 5]),  /* ofset  NVIC.DMA2D_IRQn kesmesinin ICER registeri */
    (uint32_t)offsetof(NVIC_Type, ICER[2]),  /* ofset  NVIC.ICER2 */
    (uint32_t)(1UL << ((uint32_t)WWDG_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.WWDG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)WWDG_IRQn >> 5]),  /* ofset  NVIC.WWDG_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)PVD_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.PVD_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)PVD_IRQn >> 5]),  /* ofset  NVIC.PVD_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TAMP_STAMP_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TAMP_STAMP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TAMP_STAMP_IRQn >> 5]),  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.RTC_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)RTC_WKUP_IRQn >> 5]),  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)FLASH_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.FLASH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)FLASH_IRQn >> 5]),  /* ofset  NVIC.FLASH_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)RCC_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.RCC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)RCC_IRQn >> 5]),  /* ofset  NVIC.RCC_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI0_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.EXTI0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI0_IRQn >> 5]),  /* ofset  NVIC.EXTI0_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI1_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.EXTI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI1_IRQn >> 5]),  /* ofset  NVIC.EXTI1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI2_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.EXTI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI2_IRQn >> 5]),  /* ofset  NVIC.EXTI2_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI3_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.EXTI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI3_IRQn >> 5]),  /* ofset  NVIC.EXTI3_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI4_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.EXTI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI4_IRQn >> 5]),  /* ofset  NVIC.EXTI4_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream0_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream1_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream2_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream3_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream4_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream5_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream6_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.DMA1_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)ADC_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.ADC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)ADC_IRQn >> 5]),  /* ofset  NVIC.ADC_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_TX_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.CAN1_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN1_TX_IRQn >> 5]),  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX0_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.CAN1_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN1_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX1_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.CAN1_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN1_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_SCE_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.CAN1_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN1_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI9_5_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.EXTI9_5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI9_5_IRQn >> 5]),  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_BRK_TIM9_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM1_BRK_TIM9_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM1_BRK_TIM9_IRQn >> 5]),  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_UP_TIM10_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM1_UP_TIM10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM1_UP_TIM10_IRQn >> 5]),  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_TRG_COM_TIM11_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM1_TRG_COM_TIM11_IRQn >> 5]),  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_CC_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM1_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM1_CC_IRQn >> 5]),  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM2_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM2_IRQn >> 5]),  /* ofset  NVIC.TIM2_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM3_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM3_IRQn >> 5]),  /* ofset  NVIC.TIM3_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM4_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.TIM4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM4_IRQn >> 5]),  /* ofset  NVIC.TIM4_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C1_EV_IRQn & 31UL)),  /* maske  NVIC.ISPR0.BIT.I2C1_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)I2C1_EV_IRQn >> 5]),  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ISPR registeri */
    (uint32_t)offsetof(NVIC_Type, ISPR[0]),  /* ofset  NVIC.ISPR0 */
    (uint32_t)(1UL << ((uint32_t)I2C1_ER_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.I2C1_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)I2C1_ER_IRQn >> 5]),  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_EV_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.I2C2_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)I2C2_EV_IRQn >> 5]),  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_ER_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.I2C2_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)I2C2_ER_IRQn >> 5]),  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI1_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.SPI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SPI1_IRQn >> 5]),  /* ofset  NVIC.SPI1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI2_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.SPI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SPI2_IRQn >> 5]),  /* ofset  NVIC.SPI2_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART1_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.USART1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)USART1_IRQn >> 5]),  /* ofset  NVIC.USART1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART2_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.USART2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)USART2_IRQn >> 5]),  /* ofset  NVIC.USART2_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART3_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.USART3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)USART3_IRQn >> 5]),  /* ofset  NVIC.USART3_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI15_10_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.EXTI15_10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)EXTI15_10_IRQn >> 5]),  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_Alarm_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.RTC_Alarm_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)RTC_Alarm_IRQn >> 5]),  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.OTG_FS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)OTG_FS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_BRK_TIM12_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM8_BRK_TIM12_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM8_BRK_TIM12_IRQn >> 5]),  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_UP_TIM13_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM8_UP_TIM13_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM8_UP_TIM13_IRQn >> 5]),  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_TRG_COM_TIM14_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM8_TRG_COM_TIM14_IRQn >> 5]),  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_CC_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM8_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM8_CC_IRQn >> 5]),  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream7_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.DMA1_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA1_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)FMC_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.FMC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)FMC_IRQn >> 5]),  /* ofset  NVIC.FMC_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SDIO_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.SDIO_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SDIO_IRQn >> 5]),  /* ofset  NVIC.SDIO_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM5_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM5_IRQn >> 5]),  /* ofset  NVIC.TIM5_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI3_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.SPI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SPI3_IRQn >> 5]),  /* ofset  NVIC.SPI3_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART4_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.UART4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)UART4_IRQn >> 5]),  /* ofset  NVIC.UART4_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART5_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.UART5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)UART5_IRQn >> 5]),  /* ofset  NVIC.UART5_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM6_DAC_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM6_DAC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM6_DAC_IRQn >> 5]),  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM7_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.TIM7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)TIM7_IRQn >> 5]),  /* ofset  NVIC.TIM7_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream0_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.DMA2_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream1_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.DMA2_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream2_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.DMA2_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream3_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.DMA2_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream4_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.DMA2_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.ETH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)ETH_IRQn >> 5]),  /* ofset  NVIC.ETH_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.ETH_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)ETH_WKUP_IRQn >> 5]),  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_TX_IRQn & 31UL)),  /* maske  NVIC.ISPR1.BIT.CAN2_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN2_TX_IRQn >> 5]),  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ISPR registeri */
    (uint32_t)offsetof(NVIC_Type, ISPR[1]),  /* ofset  NVIC.ISPR1 */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX0_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.CAN2_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN2_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX1_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.CAN2_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN2_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_SCE_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.CAN2_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)CAN2_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.OTG_FS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)OTG_FS_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream5_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.DMA2_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream6_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.DMA2_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream7_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.DMA2_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART6_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.USART6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)USART6_IRQn >> 5]),  /* ofset  NVIC.USART6_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_EV_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.I2C3_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)I2C3_EV_IRQn >> 5]),  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_ER_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.I2C3_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)I2C3_ER_IRQn >> 5]),  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_OUT_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.OTG_HS_EP1_OUT_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)OTG_HS_EP1_OUT_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_IN_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.OTG_HS_EP1_IN_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)OTG_HS_EP1_IN_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.OTG_HS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)OTG_HS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.OTG_HS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)OTG_HS_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DCMI_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.DCMI_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DCMI_IRQn >> 5]),  /* ofset  NVIC.DCMI_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)HASH_RNG_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.HASH_RNG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)HASH_RNG_IRQn >> 5]),  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)FPU_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.FPU_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)FPU_IRQn >> 5]),  /* ofset  NVIC.FPU_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART7_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.UART7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)UART7_IRQn >> 5]),  /* ofset  NVIC.UART7_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART8_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.UART8_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)UART8_IRQn >> 5]),  /* ofset  NVIC.UART8_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI4_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.SPI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SPI4_IRQn >> 5]),  /* ofset  NVIC.SPI4_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI5_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.SPI5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SPI5_IRQn >> 5]),  /* ofset  NVIC.SPI5_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI6_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.SPI6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SPI6_IRQn >> 5]),  /* ofset  NVIC.SPI6_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)SAI1_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.SAI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)SAI1_IRQn >> 5]),  /* ofset  NVIC.SAI1_IRQn kesmesinin ISPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2D_IRQn & 31UL)),  /* maske  NVIC.ISPR2.BIT.DMA2D_IRQ */
    (uint32_t)offsetof(NVIC_Type, ISPR[(uint32_t)DMA2D_IRQn >> 5]),  /* ofset  NVIC.DMA2D_IRQn kesmesinin ISPR registeri */
    (uint32_t)offsetof(NVIC_Type, ISPR[2]),  /* ofset  NVIC.ISPR2 */
    (uint32_t)(1UL << ((uint32_t)WWDG_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.WWDG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)WWDG_IRQn >> 5]),  /* ofset  NVIC.WWDG_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)PVD_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.PVD_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)PVD_IRQn >> 5]),  /* ofset  NVIC.PVD_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TAMP_STAMP_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TAMP_STAMP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TAMP_STAMP_IRQn >> 5]),  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.RTC_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)RTC_WKUP_IRQn >> 5]),  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)FLASH_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.FLASH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)FLASH_IRQn >> 5]),  /* ofset  NVIC.FLASH_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)RCC_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.RCC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)RCC_IRQn >> 5]),  /* ofset  NVIC.RCC_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI0_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.EXTI0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI0_IRQn >> 5]),  /* ofset  NVIC.EXTI0_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI1_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.EXTI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI1_IRQn >> 5]),  /* ofset  NVIC.EXTI1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI2_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.EXTI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI2_IRQn >> 5]),  /* ofset  NVIC.EXTI2_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI3_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.EXTI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI3_IRQn >> 5]),  /* ofset  NVIC.EXTI3_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI4_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.EXTI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI4_IRQn >> 5]),  /* ofset  NVIC.EXTI4_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream0_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream1_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream2_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream3_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream4_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream5_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream6_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.DMA1_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)ADC_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.ADC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)ADC_IRQn >> 5]),  /* ofset  NVIC.ADC_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_TX_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.CAN1_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN1_TX_IRQn >> 5]),  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX0_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.CAN1_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN1_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX1_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.CAN1_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN1_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_SCE_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.CAN1_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN1_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI9_5_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.EXTI9_5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI9_5_IRQn >> 5]),  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_BRK_TIM9_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM1_BRK_TIM9_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM1_BRK_TIM9_IRQn >> 5]),  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_UP_TIM10_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM1_UP_TIM10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM1_UP_TIM10_IRQn >> 5]),  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_TRG_COM_TIM11_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM1_TRG_COM_TIM11_IRQn >> 5]),  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_CC_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM1_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM1_CC_IRQn >> 5]),  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM2_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM2_IRQn >> 5]),  /* ofset  NVIC.TIM2_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM3_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM3_IRQn >> 5]),  /* ofset  NVIC.TIM3_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM4_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.TIM4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM4_IRQn >> 5]),  /* ofset  NVIC.TIM4_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C1_EV_IRQn & 31UL)),  /* maske  NVIC.ICPR0.BIT.I2C1_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)I2C1_EV_IRQn >> 5]),  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin ICPR registeri */
    (uint32_t)offsetof(NVIC_Type, ICPR[0]),  /* ofset  NVIC.ICPR0 */
    (uint32_t)(1UL << ((uint32_t)I2C1_ER_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.I2C1_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)I2C1_ER_IRQn >> 5]),  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_EV_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.I2C2_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)I2C2_EV_IRQn >> 5]),  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_ER_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.I2C2_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)I2C2_ER_IRQn >> 5]),  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI1_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.SPI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SPI1_IRQn >> 5]),  /* ofset  NVIC.SPI1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI2_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.SPI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SPI2_IRQn >> 5]),  /* ofset  NVIC.SPI2_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART1_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.USART1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)USART1_IRQn >> 5]),  /* ofset  NVIC.USART1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART2_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.USART2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)USART2_IRQn >> 5]),  /* ofset  NVIC.USART2_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART3_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.USART3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)USART3_IRQn >> 5]),  /* ofset  NVIC.USART3_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI15_10_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.EXTI15_10_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)EXTI15_10_IRQn >> 5]),  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_Alarm_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.RTC_Alarm_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)RTC_Alarm_IRQn >> 5]),  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.OTG_FS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)OTG_FS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_BRK_TIM12_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM8_BRK_TIM12_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM8_BRK_TIM12_IRQn >> 5]),  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_UP_TIM13_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM8_UP_TIM13_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM8_UP_TIM13_IRQn >> 5]),  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_TRG_COM_TIM14_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM8_TRG_COM_TIM14_IRQn >> 5]),  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_CC_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM8_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM8_CC_IRQn >> 5]),  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream7_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.DMA1_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA1_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)FMC_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.FMC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)FMC_IRQn >> 5]),  /* ofset  NVIC.FMC_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SDIO_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.SDIO_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SDIO_IRQn >> 5]),  /* ofset  NVIC.SDIO_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM5_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM5_IRQn >> 5]),  /* ofset  NVIC.TIM5_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI3_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.SPI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SPI3_IRQn >> 5]),  /* ofset  NVIC.SPI3_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART4_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.UART4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)UART4_IRQn >> 5]),  /* ofset  NVIC.UART4_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART5_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.UART5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)UART5_IRQn >> 5]),  /* ofset  NVIC.UART5_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM6_DAC_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM6_DAC_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM6_DAC_IRQn >> 5]),  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM7_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.TIM7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)TIM7_IRQn >> 5]),  /* ofset  NVIC.TIM7_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream0_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.DMA2_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream1_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.DMA2_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream2_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.DMA2_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream3_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.DMA2_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream4_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.DMA2_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.ETH_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)ETH_IRQn >> 5]),  /* ofset  NVIC.ETH_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.ETH_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)ETH_WKUP_IRQn >> 5]),  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_TX_IRQn & 31UL)),  /* maske  NVIC.ICPR1.BIT.CAN2_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN2_TX_IRQn >> 5]),  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin ICPR registeri */
    (uint32_t)offsetof(NVIC_Type, ICPR[1]),  /* ofset  NVIC.ICPR1 */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX0_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.CAN2_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN2_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX1_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.CAN2_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN2_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_SCE_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.CAN2_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)CAN2_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.OTG_FS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)OTG_FS_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream5_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.DMA2_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream6_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.DMA2_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream7_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.DMA2_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)USART6_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.USART6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)USART6_IRQn >> 5]),  /* ofset  NVIC.USART6_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_EV_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.I2C3_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)I2C3_EV_IRQn >> 5]),  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_ER_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.I2C3_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)I2C3_ER_IRQn >> 5]),  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_OUT_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.OTG_HS_EP1_OUT_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)OTG_HS_EP1_OUT_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_IN_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.OTG_HS_EP1_IN_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)OTG_HS_EP1_IN_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_WKUP_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.OTG_HS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)OTG_HS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.OTG_HS_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)OTG_HS_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DCMI_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.DCMI_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DCMI_IRQn >> 5]),  /* ofset  NVIC.DCMI_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)HASH_RNG_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.HASH_RNG_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)HASH_RNG_IRQn >> 5]),  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)FPU_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.FPU_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)FPU_IRQn >> 5]),  /* ofset  NVIC.FPU_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART7_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.UART7_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)UART7_IRQn >> 5]),  /* ofset  NVIC.UART7_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)UART8_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.UART8_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)UART8_IRQn >> 5]),  /* ofset  NVIC.UART8_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI4_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.SPI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SPI4_IRQn >> 5]),  /* ofset  NVIC.SPI4_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI5_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.SPI5_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SPI5_IRQn >> 5]),  /* ofset  NVIC.SPI5_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI6_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.SPI6_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SPI6_IRQn >> 5]),  /* ofset  NVIC.SPI6_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)SAI1_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.SAI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)SAI1_IRQn >> 5]),  /* ofset  NVIC.SAI1_IRQn kesmesinin ICPR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2D_IRQn & 31UL)),  /* maske  NVIC.ICPR2.BIT.DMA2D_IRQ */
    (uint32_t)offsetof(NVIC_Type, ICPR[(uint32_t)DMA2D_IRQn >> 5]),  /* ofset  NVIC.DMA2D_IRQn kesmesinin ICPR registeri */
    (uint32_t)offsetof(NVIC_Type, ICPR[2]),  /* ofset  NVIC.ICPR2 */
    (uint32_t)(1UL << ((uint32_t)WWDG_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.WWDG_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)WWDG_IRQn >> 5]),  /* ofset  NVIC.WWDG_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)PVD_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.PVD_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)PVD_IRQn >> 5]),  /* ofset  NVIC.PVD_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TAMP_STAMP_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TAMP_STAMP_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TAMP_STAMP_IRQn >> 5]),  /* ofset  NVIC.TAMP_STAMP_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_WKUP_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.RTC_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)RTC_WKUP_IRQn >> 5]),  /* ofset  NVIC.RTC_WKUP_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)FLASH_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.FLASH_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)FLASH_IRQn >> 5]),  /* ofset  NVIC.FLASH_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)RCC_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.RCC_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)RCC_IRQn >> 5]),  /* ofset  NVIC.RCC_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI0_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.EXTI0_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI0_IRQn >> 5]),  /* ofset  NVIC.EXTI0_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI1_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.EXTI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI1_IRQn >> 5]),  /* ofset  NVIC.EXTI1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI2_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.EXTI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI2_IRQn >> 5]),  /* ofset  NVIC.EXTI2_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI3_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.EXTI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI3_IRQn >> 5]),  /* ofset  NVIC.EXTI3_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI4_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.EXTI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI4_IRQn >> 5]),  /* ofset  NVIC.EXTI4_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream0_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream0_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream1_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream2_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream2_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream3_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream3_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream4_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream4_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream5_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream5_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream6_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.DMA1_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream6_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)ADC_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.ADC_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)ADC_IRQn >> 5]),  /* ofset  NVIC.ADC_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_TX_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.CAN1_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN1_TX_IRQn >> 5]),  /* ofset  NVIC.CAN1_TX_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX0_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.CAN1_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN1_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX0_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_RX1_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.CAN1_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN1_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN1_RX1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN1_SCE_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.CAN1_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN1_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN1_SCE_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI9_5_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.EXTI9_5_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI9_5_IRQn >> 5]),  /* ofset  NVIC.EXTI9_5_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_BRK_TIM9_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM1_BRK_TIM9_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM1_BRK_TIM9_IRQn >> 5]),  /* ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_UP_TIM10_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM1_UP_TIM10_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM1_UP_TIM10_IRQn >> 5]),  /* ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_TRG_COM_TIM11_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM1_TRG_COM_TIM11_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM1_TRG_COM_TIM11_IRQn >> 5]),  /* ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM1_CC_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM1_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM1_CC_IRQn >> 5]),  /* ofset  NVIC.TIM1_CC_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM2_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM2_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM2_IRQn >> 5]),  /* ofset  NVIC.TIM2_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM3_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM3_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM3_IRQn >> 5]),  /* ofset  NVIC.TIM3_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM4_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.TIM4_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM4_IRQn >> 5]),  /* ofset  NVIC.TIM4_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C1_EV_IRQn & 31UL)),  /* maske  NVIC.IABR0.BIT.I2C1_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)I2C1_EV_IRQn >> 5]),  /* ofset  NVIC.I2C1_EV_IRQn kesmesinin IABR registeri */
    (uint32_t)offsetof(NVIC_Type, IABR[0]),  /* ofset  NVIC.IABR0 */
    (uint32_t)(1UL << ((uint32_t)I2C1_ER_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.I2C1_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)I2C1_ER_IRQn >> 5]),  /* ofset  NVIC.I2C1_ER_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_EV_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.I2C2_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)I2C2_EV_IRQn >> 5]),  /* ofset  NVIC.I2C2_EV_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C2_ER_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.I2C2_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)I2C2_ER_IRQn >> 5]),  /* ofset  NVIC.I2C2_ER_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI1_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.SPI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SPI1_IRQn >> 5]),  /* ofset  NVIC.SPI1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI2_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.SPI2_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SPI2_IRQn >> 5]),  /* ofset  NVIC.SPI2_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)USART1_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.USART1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)USART1_IRQn >> 5]),  /* ofset  NVIC.USART1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)USART2_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.USART2_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)USART2_IRQn >> 5]),  /* ofset  NVIC.USART2_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)USART3_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.USART3_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)USART3_IRQn >> 5]),  /* ofset  NVIC.USART3_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)EXTI15_10_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.EXTI15_10_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)EXTI15_10_IRQn >> 5]),  /* ofset  NVIC.EXTI15_10_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)RTC_Alarm_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.RTC_Alarm_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)RTC_Alarm_IRQn >> 5]),  /* ofset  NVIC.RTC_Alarm_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_WKUP_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.OTG_FS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)OTG_FS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_BRK_TIM12_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM8_BRK_TIM12_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM8_BRK_TIM12_IRQn >> 5]),  /* ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_UP_TIM13_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM8_UP_TIM13_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM8_UP_TIM13_IRQn >> 5]),  /* ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_TRG_COM_TIM14_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM8_TRG_COM_TIM14_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM8_TRG_COM_TIM14_IRQn >> 5]),  /* ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM8_CC_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM8_CC_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM8_CC_IRQn >> 5]),  /* ofset  NVIC.TIM8_CC_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA1_Stream7_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.DMA1_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA1_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA1_Stream7_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)FMC_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.FMC_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)FMC_IRQn >> 5]),  /* ofset  NVIC.FMC_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SDIO_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.SDIO_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SDIO_IRQn >> 5]),  /* ofset  NVIC.SDIO_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM5_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM5_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM5_IRQn >> 5]),  /* ofset  NVIC.TIM5_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI3_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.SPI3_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SPI3_IRQn >> 5]),  /* ofset  NVIC.SPI3_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)UART4_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.UART4_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)UART4_IRQn >> 5]),  /* ofset  NVIC.UART4_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)UART5_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.UART5_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)UART5_IRQn >> 5]),  /* ofset  NVIC.UART5_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM6_DAC_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM6_DAC_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM6_DAC_IRQn >> 5]),  /* ofset  NVIC.TIM6_DAC_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)TIM7_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.TIM7_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)TIM7_IRQn >> 5]),  /* ofset  NVIC.TIM7_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream0_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.DMA2_Stream0_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream0_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream0_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream1_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.DMA2_Stream1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream1_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream2_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.DMA2_Stream2_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream2_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream2_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream3_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.DMA2_Stream3_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream3_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream3_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream4_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.DMA2_Stream4_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream4_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream4_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.ETH_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)ETH_IRQn >> 5]),  /* ofset  NVIC.ETH_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)ETH_WKUP_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.ETH_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)ETH_WKUP_IRQn >> 5]),  /* ofset  NVIC.ETH_WKUP_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_TX_IRQn & 31UL)),  /* maske  NVIC.IABR1.BIT.CAN2_TX_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN2_TX_IRQn >> 5]),  /* ofset  NVIC.CAN2_TX_IRQn kesmesinin IABR registeri */
    (uint32_t)offsetof(NVIC_Type, IABR[1]),  /* ofset  NVIC.IABR1 */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX0_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.CAN2_RX0_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN2_RX0_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX0_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_RX1_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.CAN2_RX1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN2_RX1_IRQn >> 5]),  /* ofset  NVIC.CAN2_RX1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)CAN2_SCE_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.CAN2_SCE_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)CAN2_SCE_IRQn >> 5]),  /* ofset  NVIC.CAN2_SCE_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_FS_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.OTG_FS_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)OTG_FS_IRQn >> 5]),  /* ofset  NVIC.OTG_FS_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream5_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.DMA2_Stream5_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream5_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream5_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream6_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.DMA2_Stream6_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream6_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream6_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2_Stream7_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.DMA2_Stream7_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2_Stream7_IRQn >> 5]),  /* ofset  NVIC.DMA2_Stream7_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)USART6_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.USART6_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)USART6_IRQn >> 5]),  /* ofset  NVIC.USART6_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_EV_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.I2C3_EV_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)I2C3_EV_IRQn >> 5]),  /* ofset  NVIC.I2C3_EV_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)I2C3_ER_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.I2C3_ER_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)I2C3_ER_IRQn >> 5]),  /* ofset  NVIC.I2C3_ER_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_OUT_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.OTG_HS_EP1_OUT_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)OTG_HS_EP1_OUT_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_EP1_IN_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.OTG_HS_EP1_IN_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)OTG_HS_EP1_IN_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_WKUP_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.OTG_HS_WKUP_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)OTG_HS_WKUP_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)OTG_HS_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.OTG_HS_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)OTG_HS_IRQn >> 5]),  /* ofset  NVIC.OTG_HS_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DCMI_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.DCMI_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DCMI_IRQn >> 5]),  /* ofset  NVIC.DCMI_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)HASH_RNG_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.HASH_RNG_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)HASH_RNG_IRQn >> 5]),  /* ofset  NVIC.HASH_RNG_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)FPU_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.FPU_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)FPU_IRQn >> 5]),  /* ofset  NVIC.FPU_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)UART7_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.UART7_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)UART7_IRQn >> 5]),  /* ofset  NVIC.UART7_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)UART8_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.UART8_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)UART8_IRQn >> 5]),  /* ofset  NVIC.UART8_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI4_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.SPI4_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SPI4_IRQn >> 5]),  /* ofset  NVIC.SPI4_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI5_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.SPI5_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SPI5_IRQn >> 5]),  /* ofset  NVIC.SPI5_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SPI6_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.SPI6_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SPI6_IRQn >> 5]),  /* ofset  NVIC.SPI6_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)SAI1_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.SAI1_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)SAI1_IRQn >> 5]),  /* ofset  NVIC.SAI1_IRQn kesmesinin IABR registeri */
    (uint32_t)(1UL << ((uint32_t)DMA2D_IRQn & 31UL)),  /* maske  NVIC.IABR2.BIT.DMA2D_IRQ */
    (uint32_t)offsetof(NVIC_Type, IABR[(uint32_t)DMA2D_IRQn >> 5]),  /* ofset  NVIC.DMA2D_IRQn kesmesinin IABR registeri */
    (uint32_t)offsetof(NVIC_Type, IABR[2]),  /* ofset  NVIC.IABR2 */
    (uint32_t)((((1UL << __NVIC_PRIO_BITS) - 1UL) << (8U - __NVIC_PRIO_BITS)) & 0xFFUL),  /* maske  NVIC.IP.BIT.ONCELIK */
    (uint32_t)offsetof(NVIC_Type, IP),  /* ofset  NVIC.IP */
    (uint32_t)(NVIC_STIR_INTID_Msk),  /* maske  NVIC.STIR.BIT.INTID */
    (uint32_t)offsetof(NVIC_Type, STIR),  /* ofset  NVIC.STIR */
    (uint32_t)sizeof(NVIC_Type),  /* boyut  NVIC */
    (uint32_t)(uintptr_t)NVIC,  /* adres  NVIC */
    (uint32_t)WWDG_IRQn,  /* kesme  WWDG_IRQn */
    (uint32_t)PVD_IRQn,  /* kesme  PVD_IRQn */
    (uint32_t)TAMP_STAMP_IRQn,  /* kesme  TAMP_STAMP_IRQn */
    (uint32_t)RTC_WKUP_IRQn,  /* kesme  RTC_WKUP_IRQn */
    (uint32_t)FLASH_IRQn,  /* kesme  FLASH_IRQn */
    (uint32_t)RCC_IRQn,  /* kesme  RCC_IRQn */
    (uint32_t)EXTI0_IRQn,  /* kesme  EXTI0_IRQn */
    (uint32_t)EXTI1_IRQn,  /* kesme  EXTI1_IRQn */
    (uint32_t)EXTI2_IRQn,  /* kesme  EXTI2_IRQn */
    (uint32_t)EXTI3_IRQn,  /* kesme  EXTI3_IRQn */
    (uint32_t)EXTI4_IRQn,  /* kesme  EXTI4_IRQn */
    (uint32_t)DMA1_Stream0_IRQn,  /* kesme  DMA1_Stream0_IRQn */
    (uint32_t)DMA1_Stream1_IRQn,  /* kesme  DMA1_Stream1_IRQn */
    (uint32_t)DMA1_Stream2_IRQn,  /* kesme  DMA1_Stream2_IRQn */
    (uint32_t)DMA1_Stream3_IRQn,  /* kesme  DMA1_Stream3_IRQn */
    (uint32_t)DMA1_Stream4_IRQn,  /* kesme  DMA1_Stream4_IRQn */
    (uint32_t)DMA1_Stream5_IRQn,  /* kesme  DMA1_Stream5_IRQn */
    (uint32_t)DMA1_Stream6_IRQn,  /* kesme  DMA1_Stream6_IRQn */
    (uint32_t)ADC_IRQn,  /* kesme  ADC_IRQn */
    (uint32_t)CAN1_TX_IRQn,  /* kesme  CAN1_TX_IRQn */
    (uint32_t)CAN1_RX0_IRQn,  /* kesme  CAN1_RX0_IRQn */
    (uint32_t)CAN1_RX1_IRQn,  /* kesme  CAN1_RX1_IRQn */
    (uint32_t)CAN1_SCE_IRQn,  /* kesme  CAN1_SCE_IRQn */
    (uint32_t)EXTI9_5_IRQn,  /* kesme  EXTI9_5_IRQn */
    (uint32_t)TIM1_BRK_TIM9_IRQn,  /* kesme  TIM1_BRK_TIM9_IRQn */
    (uint32_t)TIM1_UP_TIM10_IRQn,  /* kesme  TIM1_UP_TIM10_IRQn */
    (uint32_t)TIM1_TRG_COM_TIM11_IRQn,  /* kesme  TIM1_TRG_COM_TIM11_IRQn */
    (uint32_t)TIM1_CC_IRQn,  /* kesme  TIM1_CC_IRQn */
    (uint32_t)TIM2_IRQn,  /* kesme  TIM2_IRQn */
    (uint32_t)TIM3_IRQn,  /* kesme  TIM3_IRQn */
    (uint32_t)TIM4_IRQn,  /* kesme  TIM4_IRQn */
    (uint32_t)I2C1_EV_IRQn,  /* kesme  I2C1_EV_IRQn */
    (uint32_t)I2C1_ER_IRQn,  /* kesme  I2C1_ER_IRQn */
    (uint32_t)I2C2_EV_IRQn,  /* kesme  I2C2_EV_IRQn */
    (uint32_t)I2C2_ER_IRQn,  /* kesme  I2C2_ER_IRQn */
    (uint32_t)SPI1_IRQn,  /* kesme  SPI1_IRQn */
    (uint32_t)SPI2_IRQn,  /* kesme  SPI2_IRQn */
    (uint32_t)USART1_IRQn,  /* kesme  USART1_IRQn */
    (uint32_t)USART2_IRQn,  /* kesme  USART2_IRQn */
    (uint32_t)USART3_IRQn,  /* kesme  USART3_IRQn */
    (uint32_t)EXTI15_10_IRQn,  /* kesme  EXTI15_10_IRQn */
    (uint32_t)RTC_Alarm_IRQn,  /* kesme  RTC_Alarm_IRQn */
    (uint32_t)OTG_FS_WKUP_IRQn,  /* kesme  OTG_FS_WKUP_IRQn */
    (uint32_t)TIM8_BRK_TIM12_IRQn,  /* kesme  TIM8_BRK_TIM12_IRQn */
    (uint32_t)TIM8_UP_TIM13_IRQn,  /* kesme  TIM8_UP_TIM13_IRQn */
    (uint32_t)TIM8_TRG_COM_TIM14_IRQn,  /* kesme  TIM8_TRG_COM_TIM14_IRQn */
    (uint32_t)TIM8_CC_IRQn,  /* kesme  TIM8_CC_IRQn */
    (uint32_t)DMA1_Stream7_IRQn,  /* kesme  DMA1_Stream7_IRQn */
    (uint32_t)FMC_IRQn,  /* kesme  FMC_IRQn */
    (uint32_t)SDIO_IRQn,  /* kesme  SDIO_IRQn */
    (uint32_t)TIM5_IRQn,  /* kesme  TIM5_IRQn */
    (uint32_t)SPI3_IRQn,  /* kesme  SPI3_IRQn */
    (uint32_t)UART4_IRQn,  /* kesme  UART4_IRQn */
    (uint32_t)UART5_IRQn,  /* kesme  UART5_IRQn */
    (uint32_t)TIM6_DAC_IRQn,  /* kesme  TIM6_DAC_IRQn */
    (uint32_t)TIM7_IRQn,  /* kesme  TIM7_IRQn */
    (uint32_t)DMA2_Stream0_IRQn,  /* kesme  DMA2_Stream0_IRQn */
    (uint32_t)DMA2_Stream1_IRQn,  /* kesme  DMA2_Stream1_IRQn */
    (uint32_t)DMA2_Stream2_IRQn,  /* kesme  DMA2_Stream2_IRQn */
    (uint32_t)DMA2_Stream3_IRQn,  /* kesme  DMA2_Stream3_IRQn */
    (uint32_t)DMA2_Stream4_IRQn,  /* kesme  DMA2_Stream4_IRQn */
    (uint32_t)ETH_IRQn,  /* kesme  ETH_IRQn */
    (uint32_t)ETH_WKUP_IRQn,  /* kesme  ETH_WKUP_IRQn */
    (uint32_t)CAN2_TX_IRQn,  /* kesme  CAN2_TX_IRQn */
    (uint32_t)CAN2_RX0_IRQn,  /* kesme  CAN2_RX0_IRQn */
    (uint32_t)CAN2_RX1_IRQn,  /* kesme  CAN2_RX1_IRQn */
    (uint32_t)CAN2_SCE_IRQn,  /* kesme  CAN2_SCE_IRQn */
    (uint32_t)OTG_FS_IRQn,  /* kesme  OTG_FS_IRQn */
    (uint32_t)DMA2_Stream5_IRQn,  /* kesme  DMA2_Stream5_IRQn */
    (uint32_t)DMA2_Stream6_IRQn,  /* kesme  DMA2_Stream6_IRQn */
    (uint32_t)DMA2_Stream7_IRQn,  /* kesme  DMA2_Stream7_IRQn */
    (uint32_t)USART6_IRQn,  /* kesme  USART6_IRQn */
    (uint32_t)I2C3_EV_IRQn,  /* kesme  I2C3_EV_IRQn */
    (uint32_t)I2C3_ER_IRQn,  /* kesme  I2C3_ER_IRQn */
    (uint32_t)OTG_HS_EP1_OUT_IRQn,  /* kesme  OTG_HS_EP1_OUT_IRQn */
    (uint32_t)OTG_HS_EP1_IN_IRQn,  /* kesme  OTG_HS_EP1_IN_IRQn */
    (uint32_t)OTG_HS_WKUP_IRQn,  /* kesme  OTG_HS_WKUP_IRQn */
    (uint32_t)OTG_HS_IRQn,  /* kesme  OTG_HS_IRQn */
    (uint32_t)DCMI_IRQn,  /* kesme  DCMI_IRQn */
    (uint32_t)HASH_RNG_IRQn,  /* kesme  HASH_RNG_IRQn */
    (uint32_t)FPU_IRQn,  /* kesme  FPU_IRQn */
    (uint32_t)UART7_IRQn,  /* kesme  UART7_IRQn */
    (uint32_t)UART8_IRQn,  /* kesme  UART8_IRQn */
    (uint32_t)SPI4_IRQn,  /* kesme  SPI4_IRQn */
    (uint32_t)SPI5_IRQn,  /* kesme  SPI5_IRQn */
    (uint32_t)SPI6_IRQn,  /* kesme  SPI6_IRQn */
    (uint32_t)SAI1_IRQn,  /* kesme  SAI1_IRQn */
    (uint32_t)DMA2D_IRQn,  /* kesme  DMA2D_IRQn */
};

const char *const kontrol_adi[KONTROL_SAYISI] = {
    "maske  ADC.SR.BIT.AWD",
    "maske  ADC.SR.BIT.EOC",
    "maske  ADC.SR.BIT.JEOC",
    "maske  ADC.SR.BIT.JSTRT",
    "maske  ADC.SR.BIT.STRT",
    "maske  ADC.SR.BIT.OVR",
    "ofset  ADC.SR",
    "maske  ADC.CR1.BIT.AWDCH",
    "maske  ADC.CR1.BIT.EOCIE",
    "maske  ADC.CR1.BIT.AWDIE",
    "maske  ADC.CR1.BIT.JEOCIE",
    "maske  ADC.CR1.BIT.SCAN",
    "maske  ADC.CR1.BIT.AWDSGL",
    "maske  ADC.CR1.BIT.JAUTO",
    "maske  ADC.CR1.BIT.DISCEN",
    "maske  ADC.CR1.BIT.JDISCEN",
    "maske  ADC.CR1.BIT.DISCNUM",
    "maske  ADC.CR1.BIT.JAWDEN",
    "maske  ADC.CR1.BIT.AWDEN",
    "maske  ADC.CR1.BIT.RES",
    "maske  ADC.CR1.BIT.OVRIE",
    "ofset  ADC.CR1",
    "maske  ADC.CR2.BIT.ADON",
    "maske  ADC.CR2.BIT.CONT",
    "maske  ADC.CR2.BIT.DMA",
    "maske  ADC.CR2.BIT.DDS",
    "maske  ADC.CR2.BIT.EOCS",
    "maske  ADC.CR2.BIT.ALIGN",
    "maske  ADC.CR2.BIT.JEXTSEL",
    "maske  ADC.CR2.BIT.JEXTEN",
    "maske  ADC.CR2.BIT.JSWSTART",
    "maske  ADC.CR2.BIT.EXTSEL",
    "maske  ADC.CR2.BIT.EXTEN",
    "maske  ADC.CR2.BIT.SWSTART",
    "ofset  ADC.CR2",
    "maske  ADC.SMPR1.BIT.SMP10",
    "maske  ADC.SMPR1.BIT.SMP11",
    "maske  ADC.SMPR1.BIT.SMP12",
    "maske  ADC.SMPR1.BIT.SMP13",
    "maske  ADC.SMPR1.BIT.SMP14",
    "maske  ADC.SMPR1.BIT.SMP15",
    "maske  ADC.SMPR1.BIT.SMP16",
    "maske  ADC.SMPR1.BIT.SMP17",
    "maske  ADC.SMPR1.BIT.SMP18",
    "ofset  ADC.SMPR1",
    "maske  ADC.SMPR2.BIT.SMP0",
    "maske  ADC.SMPR2.BIT.SMP1",
    "maske  ADC.SMPR2.BIT.SMP2",
    "maske  ADC.SMPR2.BIT.SMP3",
    "maske  ADC.SMPR2.BIT.SMP4",
    "maske  ADC.SMPR2.BIT.SMP5",
    "maske  ADC.SMPR2.BIT.SMP6",
    "maske  ADC.SMPR2.BIT.SMP7",
    "maske  ADC.SMPR2.BIT.SMP8",
    "maske  ADC.SMPR2.BIT.SMP9",
    "ofset  ADC.SMPR2",
    "maske  ADC.JOFR1.BIT.JOFFSET1",
    "ofset  ADC.JOFR1",
    "maske  ADC.JOFR2.BIT.JOFFSET2",
    "ofset  ADC.JOFR2",
    "maske  ADC.JOFR3.BIT.JOFFSET3",
    "ofset  ADC.JOFR3",
    "maske  ADC.JOFR4.BIT.JOFFSET4",
    "ofset  ADC.JOFR4",
    "maske  ADC.HTR.BIT.HT",
    "ofset  ADC.HTR",
    "maske  ADC.LTR.BIT.LT",
    "ofset  ADC.LTR",
    "maske  ADC.SQR1.BIT.SQ13",
    "maske  ADC.SQR1.BIT.SQ14",
    "maske  ADC.SQR1.BIT.SQ15",
    "maske  ADC.SQR1.BIT.SQ16",
    "maske  ADC.SQR1.BIT.L",
    "ofset  ADC.SQR1",
    "maske  ADC.SQR2.BIT.SQ7",
    "maske  ADC.SQR2.BIT.SQ8",
    "maske  ADC.SQR2.BIT.SQ9",
    "maske  ADC.SQR2.BIT.SQ10",
    "maske  ADC.SQR2.BIT.SQ11",
    "maske  ADC.SQR2.BIT.SQ12",
    "ofset  ADC.SQR2",
    "maske  ADC.SQR3.BIT.SQ1",
    "maske  ADC.SQR3.BIT.SQ2",
    "maske  ADC.SQR3.BIT.SQ3",
    "maske  ADC.SQR3.BIT.SQ4",
    "maske  ADC.SQR3.BIT.SQ5",
    "maske  ADC.SQR3.BIT.SQ6",
    "ofset  ADC.SQR3",
    "maske  ADC.JSQR.BIT.JSQ1",
    "maske  ADC.JSQR.BIT.JSQ2",
    "maske  ADC.JSQR.BIT.JSQ3",
    "maske  ADC.JSQR.BIT.JSQ4",
    "maske  ADC.JSQR.BIT.JL",
    "ofset  ADC.JSQR",
    "maske  ADC.JDR1.BIT.JDATA",
    "ofset  ADC.JDR1",
    "maske  ADC.JDR2.BIT.JDATA",
    "ofset  ADC.JDR2",
    "maske  ADC.JDR3.BIT.JDATA",
    "ofset  ADC.JDR3",
    "maske  ADC.JDR4.BIT.JDATA",
    "ofset  ADC.JDR4",
    "maske  ADC.DR.BIT.DATA",
    "maske  ADC.DR.BIT.ADC2DATA",
    "ofset  ADC.DR",
    "boyut  ADC",
    "adres  ADC1",
    "adres  ADC2",
    "adres  ADC3",
    "maske  ADC_COMMON.CSR.BIT.AWD1",
    "maske  ADC_COMMON.CSR.BIT.EOC1",
    "maske  ADC_COMMON.CSR.BIT.JEOC1",
    "maske  ADC_COMMON.CSR.BIT.JSTRT1",
    "maske  ADC_COMMON.CSR.BIT.STRT1",
    "maske  ADC_COMMON.CSR.BIT.OVR1",
    "maske  ADC_COMMON.CSR.BIT.AWD2",
    "maske  ADC_COMMON.CSR.BIT.EOC2",
    "maske  ADC_COMMON.CSR.BIT.JEOC2",
    "maske  ADC_COMMON.CSR.BIT.JSTRT2",
    "maske  ADC_COMMON.CSR.BIT.STRT2",
    "maske  ADC_COMMON.CSR.BIT.OVR2",
    "maske  ADC_COMMON.CSR.BIT.AWD3",
    "maske  ADC_COMMON.CSR.BIT.EOC3",
    "maske  ADC_COMMON.CSR.BIT.JEOC3",
    "maske  ADC_COMMON.CSR.BIT.JSTRT3",
    "maske  ADC_COMMON.CSR.BIT.STRT3",
    "maske  ADC_COMMON.CSR.BIT.OVR3",
    "ofset  ADC_COMMON.CSR",
    "maske  ADC_COMMON.CCR.BIT.MULTI",
    "maske  ADC_COMMON.CCR.BIT.DELAY",
    "maske  ADC_COMMON.CCR.BIT.DDS",
    "maske  ADC_COMMON.CCR.BIT.DMA",
    "maske  ADC_COMMON.CCR.BIT.ADCPRE",
    "maske  ADC_COMMON.CCR.BIT.VBATE",
    "maske  ADC_COMMON.CCR.BIT.TSVREFE",
    "ofset  ADC_COMMON.CCR",
    "maske  ADC_COMMON.CDR.BIT.DATA1",
    "maske  ADC_COMMON.CDR.BIT.DATA2",
    "ofset  ADC_COMMON.CDR",
    "boyut  ADC_COMMON",
    "adres  ADC123_COMMON",
    "adres  ADC",
    "maske  DAC.CR.BIT.EN1",
    "maske  DAC.CR.BIT.BOFF1",
    "maske  DAC.CR.BIT.TEN1",
    "maske  DAC.CR.BIT.TSEL1",
    "maske  DAC.CR.BIT.WAVE1",
    "maske  DAC.CR.BIT.MAMP1",
    "maske  DAC.CR.BIT.DMAEN1",
    "maske  DAC.CR.BIT.DMAUDRIE1",
    "maske  DAC.CR.BIT.EN2",
    "maske  DAC.CR.BIT.BOFF2",
    "maske  DAC.CR.BIT.TEN2",
    "maske  DAC.CR.BIT.TSEL2",
    "maske  DAC.CR.BIT.WAVE2",
    "maske  DAC.CR.BIT.MAMP2",
    "maske  DAC.CR.BIT.DMAEN2",
    "maske  DAC.CR.BIT.DMAUDRIE2",
    "ofset  DAC.CR",
    "maske  DAC.SWTRIGR.BIT.SWTRIG1",
    "maske  DAC.SWTRIGR.BIT.SWTRIG2",
    "ofset  DAC.SWTRIGR",
    "maske  DAC.DHR12R1.BIT.DACC1DHR",
    "ofset  DAC.DHR12R1",
    "maske  DAC.DHR12L1.BIT.DACC1DHR",
    "ofset  DAC.DHR12L1",
    "maske  DAC.DHR8R1.BIT.DACC1DHR",
    "ofset  DAC.DHR8R1",
    "maske  DAC.DHR12R2.BIT.DACC2DHR",
    "ofset  DAC.DHR12R2",
    "maske  DAC.DHR12L2.BIT.DACC2DHR",
    "ofset  DAC.DHR12L2",
    "maske  DAC.DHR8R2.BIT.DACC2DHR",
    "ofset  DAC.DHR8R2",
    "maske  DAC.DHR12RD.BIT.DACC1DHR",
    "maske  DAC.DHR12RD.BIT.DACC2DHR",
    "ofset  DAC.DHR12RD",
    "maske  DAC.DHR12LD.BIT.DACC1DHR",
    "maske  DAC.DHR12LD.BIT.DACC2DHR",
    "ofset  DAC.DHR12LD",
    "maske  DAC.DHR8RD.BIT.DACC1DHR",
    "maske  DAC.DHR8RD.BIT.DACC2DHR",
    "ofset  DAC.DHR8RD",
    "maske  DAC.DOR1.BIT.DACC1DOR",
    "ofset  DAC.DOR1",
    "maske  DAC.DOR2.BIT.DACC2DOR",
    "ofset  DAC.DOR2",
    "maske  DAC.SR.BIT.DMAUDR1",
    "maske  DAC.SR.BIT.DMAUDR2",
    "ofset  DAC.SR",
    "boyut  DAC",
    "adres  DAC",
    "adres  DAC1",
    "maske  DMA.LISR.BIT.TCIF3",
    "maske  DMA.LISR.BIT.HTIF3",
    "maske  DMA.LISR.BIT.TEIF3",
    "maske  DMA.LISR.BIT.DMEIF3",
    "maske  DMA.LISR.BIT.FEIF3",
    "maske  DMA.LISR.BIT.TCIF2",
    "maske  DMA.LISR.BIT.HTIF2",
    "maske  DMA.LISR.BIT.TEIF2",
    "maske  DMA.LISR.BIT.DMEIF2",
    "maske  DMA.LISR.BIT.FEIF2",
    "maske  DMA.LISR.BIT.TCIF1",
    "maske  DMA.LISR.BIT.HTIF1",
    "maske  DMA.LISR.BIT.TEIF1",
    "maske  DMA.LISR.BIT.DMEIF1",
    "maske  DMA.LISR.BIT.FEIF1",
    "maske  DMA.LISR.BIT.TCIF0",
    "maske  DMA.LISR.BIT.HTIF0",
    "maske  DMA.LISR.BIT.TEIF0",
    "maske  DMA.LISR.BIT.DMEIF0",
    "maske  DMA.LISR.BIT.FEIF0",
    "ofset  DMA.LISR",
    "maske  DMA.HISR.BIT.TCIF7",
    "maske  DMA.HISR.BIT.HTIF7",
    "maske  DMA.HISR.BIT.TEIF7",
    "maske  DMA.HISR.BIT.DMEIF7",
    "maske  DMA.HISR.BIT.FEIF7",
    "maske  DMA.HISR.BIT.TCIF6",
    "maske  DMA.HISR.BIT.HTIF6",
    "maske  DMA.HISR.BIT.TEIF6",
    "maske  DMA.HISR.BIT.DMEIF6",
    "maske  DMA.HISR.BIT.FEIF6",
    "maske  DMA.HISR.BIT.TCIF5",
    "maske  DMA.HISR.BIT.HTIF5",
    "maske  DMA.HISR.BIT.TEIF5",
    "maske  DMA.HISR.BIT.DMEIF5",
    "maske  DMA.HISR.BIT.FEIF5",
    "maske  DMA.HISR.BIT.TCIF4",
    "maske  DMA.HISR.BIT.HTIF4",
    "maske  DMA.HISR.BIT.TEIF4",
    "maske  DMA.HISR.BIT.DMEIF4",
    "maske  DMA.HISR.BIT.FEIF4",
    "ofset  DMA.HISR",
    "maske  DMA.LIFCR.BIT.CTCIF3",
    "maske  DMA.LIFCR.BIT.CHTIF3",
    "maske  DMA.LIFCR.BIT.CTEIF3",
    "maske  DMA.LIFCR.BIT.CDMEIF3",
    "maske  DMA.LIFCR.BIT.CFEIF3",
    "maske  DMA.LIFCR.BIT.CTCIF2",
    "maske  DMA.LIFCR.BIT.CHTIF2",
    "maske  DMA.LIFCR.BIT.CTEIF2",
    "maske  DMA.LIFCR.BIT.CDMEIF2",
    "maske  DMA.LIFCR.BIT.CFEIF2",
    "maske  DMA.LIFCR.BIT.CTCIF1",
    "maske  DMA.LIFCR.BIT.CHTIF1",
    "maske  DMA.LIFCR.BIT.CTEIF1",
    "maske  DMA.LIFCR.BIT.CDMEIF1",
    "maske  DMA.LIFCR.BIT.CFEIF1",
    "maske  DMA.LIFCR.BIT.CTCIF0",
    "maske  DMA.LIFCR.BIT.CHTIF0",
    "maske  DMA.LIFCR.BIT.CTEIF0",
    "maske  DMA.LIFCR.BIT.CDMEIF0",
    "maske  DMA.LIFCR.BIT.CFEIF0",
    "ofset  DMA.LIFCR",
    "maske  DMA.HIFCR.BIT.CTCIF7",
    "maske  DMA.HIFCR.BIT.CHTIF7",
    "maske  DMA.HIFCR.BIT.CTEIF7",
    "maske  DMA.HIFCR.BIT.CDMEIF7",
    "maske  DMA.HIFCR.BIT.CFEIF7",
    "maske  DMA.HIFCR.BIT.CTCIF6",
    "maske  DMA.HIFCR.BIT.CHTIF6",
    "maske  DMA.HIFCR.BIT.CTEIF6",
    "maske  DMA.HIFCR.BIT.CDMEIF6",
    "maske  DMA.HIFCR.BIT.CFEIF6",
    "maske  DMA.HIFCR.BIT.CTCIF5",
    "maske  DMA.HIFCR.BIT.CHTIF5",
    "maske  DMA.HIFCR.BIT.CTEIF5",
    "maske  DMA.HIFCR.BIT.CDMEIF5",
    "maske  DMA.HIFCR.BIT.CFEIF5",
    "maske  DMA.HIFCR.BIT.CTCIF4",
    "maske  DMA.HIFCR.BIT.CHTIF4",
    "maske  DMA.HIFCR.BIT.CTEIF4",
    "maske  DMA.HIFCR.BIT.CDMEIF4",
    "maske  DMA.HIFCR.BIT.CFEIF4",
    "ofset  DMA.HIFCR",
    "boyut  DMA",
    "adres  DMA1",
    "adres  DMA2",
    "maske  DMA_STREAM.CR.BIT.CHSEL",
    "maske  DMA_STREAM.CR.BIT.MBURST",
    "maske  DMA_STREAM.CR.BIT.PBURST",
    "maske  DMA_STREAM.CR.BIT.CT",
    "maske  DMA_STREAM.CR.BIT.DBM",
    "maske  DMA_STREAM.CR.BIT.PL",
    "maske  DMA_STREAM.CR.BIT.PINCOS",
    "maske  DMA_STREAM.CR.BIT.MSIZE",
    "maske  DMA_STREAM.CR.BIT.PSIZE",
    "maske  DMA_STREAM.CR.BIT.MINC",
    "maske  DMA_STREAM.CR.BIT.PINC",
    "maske  DMA_STREAM.CR.BIT.CIRC",
    "maske  DMA_STREAM.CR.BIT.DIR",
    "maske  DMA_STREAM.CR.BIT.PFCTRL",
    "maske  DMA_STREAM.CR.BIT.TCIE",
    "maske  DMA_STREAM.CR.BIT.HTIE",
    "maske  DMA_STREAM.CR.BIT.TEIE",
    "maske  DMA_STREAM.CR.BIT.DMEIE",
    "maske  DMA_STREAM.CR.BIT.EN",
    "maske  DMA_STREAM.CR.BIT.ACK",
    "ofset  DMA_STREAM.CR",
    "maske  DMA_STREAM.NDTR.BIT.NDT",
    "ofset  DMA_STREAM.NDTR",
    "maske  DMA_STREAM.PAR.BIT.PA",
    "ofset  DMA_STREAM.PAR",
    "maske  DMA_STREAM.M0AR.BIT.M0A",
    "ofset  DMA_STREAM.M0AR",
    "maske  DMA_STREAM.M1AR.BIT.M1A",
    "ofset  DMA_STREAM.M1AR",
    "maske  DMA_STREAM.FCR.BIT.FEIE",
    "maske  DMA_STREAM.FCR.BIT.FS",
    "maske  DMA_STREAM.FCR.BIT.DMDIS",
    "maske  DMA_STREAM.FCR.BIT.FTH",
    "ofset  DMA_STREAM.FCR",
    "boyut  DMA_STREAM",
    "adres  DMA1_Stream0",
    "adres  DMA1_Stream1",
    "adres  DMA1_Stream2",
    "adres  DMA1_Stream3",
    "adres  DMA1_Stream4",
    "adres  DMA1_Stream5",
    "adres  DMA1_Stream6",
    "adres  DMA1_Stream7",
    "adres  DMA2_Stream0",
    "adres  DMA2_Stream1",
    "adres  DMA2_Stream2",
    "adres  DMA2_Stream3",
    "adres  DMA2_Stream4",
    "adres  DMA2_Stream5",
    "adres  DMA2_Stream6",
    "adres  DMA2_Stream7",
    "maske  EXTI.IMR.BIT.MR0",
    "maske  EXTI.IMR.BIT.MR1",
    "maske  EXTI.IMR.BIT.MR2",
    "maske  EXTI.IMR.BIT.MR3",
    "maske  EXTI.IMR.BIT.MR4",
    "maske  EXTI.IMR.BIT.MR5",
    "maske  EXTI.IMR.BIT.MR6",
    "maske  EXTI.IMR.BIT.MR7",
    "maske  EXTI.IMR.BIT.MR8",
    "maske  EXTI.IMR.BIT.MR9",
    "maske  EXTI.IMR.BIT.MR10",
    "maske  EXTI.IMR.BIT.MR11",
    "maske  EXTI.IMR.BIT.MR12",
    "maske  EXTI.IMR.BIT.MR13",
    "maske  EXTI.IMR.BIT.MR14",
    "maske  EXTI.IMR.BIT.MR15",
    "maske  EXTI.IMR.BIT.MR16",
    "maske  EXTI.IMR.BIT.MR17",
    "maske  EXTI.IMR.BIT.MR18",
    "maske  EXTI.IMR.BIT.MR19",
    "maske  EXTI.IMR.BIT.MR20",
    "maske  EXTI.IMR.BIT.MR21",
    "maske  EXTI.IMR.BIT.MR22",
    "ofset  EXTI.IMR",
    "maske  EXTI.EMR.BIT.MR0",
    "maske  EXTI.EMR.BIT.MR1",
    "maske  EXTI.EMR.BIT.MR2",
    "maske  EXTI.EMR.BIT.MR3",
    "maske  EXTI.EMR.BIT.MR4",
    "maske  EXTI.EMR.BIT.MR5",
    "maske  EXTI.EMR.BIT.MR6",
    "maske  EXTI.EMR.BIT.MR7",
    "maske  EXTI.EMR.BIT.MR8",
    "maske  EXTI.EMR.BIT.MR9",
    "maske  EXTI.EMR.BIT.MR10",
    "maske  EXTI.EMR.BIT.MR11",
    "maske  EXTI.EMR.BIT.MR12",
    "maske  EXTI.EMR.BIT.MR13",
    "maske  EXTI.EMR.BIT.MR14",
    "maske  EXTI.EMR.BIT.MR15",
    "maske  EXTI.EMR.BIT.MR16",
    "maske  EXTI.EMR.BIT.MR17",
    "maske  EXTI.EMR.BIT.MR18",
    "maske  EXTI.EMR.BIT.MR19",
    "maske  EXTI.EMR.BIT.MR20",
    "maske  EXTI.EMR.BIT.MR21",
    "maske  EXTI.EMR.BIT.MR22",
    "ofset  EXTI.EMR",
    "maske  EXTI.RTSR.BIT.TR0",
    "maske  EXTI.RTSR.BIT.TR1",
    "maske  EXTI.RTSR.BIT.TR2",
    "maske  EXTI.RTSR.BIT.TR3",
    "maske  EXTI.RTSR.BIT.TR4",
    "maske  EXTI.RTSR.BIT.TR5",
    "maske  EXTI.RTSR.BIT.TR6",
    "maske  EXTI.RTSR.BIT.TR7",
    "maske  EXTI.RTSR.BIT.TR8",
    "maske  EXTI.RTSR.BIT.TR9",
    "maske  EXTI.RTSR.BIT.TR10",
    "maske  EXTI.RTSR.BIT.TR11",
    "maske  EXTI.RTSR.BIT.TR12",
    "maske  EXTI.RTSR.BIT.TR13",
    "maske  EXTI.RTSR.BIT.TR14",
    "maske  EXTI.RTSR.BIT.TR15",
    "maske  EXTI.RTSR.BIT.TR16",
    "maske  EXTI.RTSR.BIT.TR17",
    "maske  EXTI.RTSR.BIT.TR18",
    "maske  EXTI.RTSR.BIT.TR19",
    "maske  EXTI.RTSR.BIT.TR20",
    "maske  EXTI.RTSR.BIT.TR21",
    "maske  EXTI.RTSR.BIT.TR22",
    "ofset  EXTI.RTSR",
    "maske  EXTI.FTSR.BIT.TR0",
    "maske  EXTI.FTSR.BIT.TR1",
    "maske  EXTI.FTSR.BIT.TR2",
    "maske  EXTI.FTSR.BIT.TR3",
    "maske  EXTI.FTSR.BIT.TR4",
    "maske  EXTI.FTSR.BIT.TR5",
    "maske  EXTI.FTSR.BIT.TR6",
    "maske  EXTI.FTSR.BIT.TR7",
    "maske  EXTI.FTSR.BIT.TR8",
    "maske  EXTI.FTSR.BIT.TR9",
    "maske  EXTI.FTSR.BIT.TR10",
    "maske  EXTI.FTSR.BIT.TR11",
    "maske  EXTI.FTSR.BIT.TR12",
    "maske  EXTI.FTSR.BIT.TR13",
    "maske  EXTI.FTSR.BIT.TR14",
    "maske  EXTI.FTSR.BIT.TR15",
    "maske  EXTI.FTSR.BIT.TR16",
    "maske  EXTI.FTSR.BIT.TR17",
    "maske  EXTI.FTSR.BIT.TR18",
    "maske  EXTI.FTSR.BIT.TR19",
    "maske  EXTI.FTSR.BIT.TR20",
    "maske  EXTI.FTSR.BIT.TR21",
    "maske  EXTI.FTSR.BIT.TR22",
    "ofset  EXTI.FTSR",
    "maske  EXTI.SWIER.BIT.SWIER0",
    "maske  EXTI.SWIER.BIT.SWIER1",
    "maske  EXTI.SWIER.BIT.SWIER2",
    "maske  EXTI.SWIER.BIT.SWIER3",
    "maske  EXTI.SWIER.BIT.SWIER4",
    "maske  EXTI.SWIER.BIT.SWIER5",
    "maske  EXTI.SWIER.BIT.SWIER6",
    "maske  EXTI.SWIER.BIT.SWIER7",
    "maske  EXTI.SWIER.BIT.SWIER8",
    "maske  EXTI.SWIER.BIT.SWIER9",
    "maske  EXTI.SWIER.BIT.SWIER10",
    "maske  EXTI.SWIER.BIT.SWIER11",
    "maske  EXTI.SWIER.BIT.SWIER12",
    "maske  EXTI.SWIER.BIT.SWIER13",
    "maske  EXTI.SWIER.BIT.SWIER14",
    "maske  EXTI.SWIER.BIT.SWIER15",
    "maske  EXTI.SWIER.BIT.SWIER16",
    "maske  EXTI.SWIER.BIT.SWIER17",
    "maske  EXTI.SWIER.BIT.SWIER18",
    "maske  EXTI.SWIER.BIT.SWIER19",
    "maske  EXTI.SWIER.BIT.SWIER20",
    "maske  EXTI.SWIER.BIT.SWIER21",
    "maske  EXTI.SWIER.BIT.SWIER22",
    "ofset  EXTI.SWIER",
    "maske  EXTI.PR.BIT.PR0",
    "maske  EXTI.PR.BIT.PR1",
    "maske  EXTI.PR.BIT.PR2",
    "maske  EXTI.PR.BIT.PR3",
    "maske  EXTI.PR.BIT.PR4",
    "maske  EXTI.PR.BIT.PR5",
    "maske  EXTI.PR.BIT.PR6",
    "maske  EXTI.PR.BIT.PR7",
    "maske  EXTI.PR.BIT.PR8",
    "maske  EXTI.PR.BIT.PR9",
    "maske  EXTI.PR.BIT.PR10",
    "maske  EXTI.PR.BIT.PR11",
    "maske  EXTI.PR.BIT.PR12",
    "maske  EXTI.PR.BIT.PR13",
    "maske  EXTI.PR.BIT.PR14",
    "maske  EXTI.PR.BIT.PR15",
    "maske  EXTI.PR.BIT.PR16",
    "maske  EXTI.PR.BIT.PR17",
    "maske  EXTI.PR.BIT.PR18",
    "maske  EXTI.PR.BIT.PR19",
    "maske  EXTI.PR.BIT.PR20",
    "maske  EXTI.PR.BIT.PR21",
    "maske  EXTI.PR.BIT.PR22",
    "ofset  EXTI.PR",
    "boyut  EXTI",
    "adres  EXTI",
    "maske  FLASH.ACR.BIT.LATENCY",
    "maske  FLASH.ACR.BIT.PRFTEN",
    "maske  FLASH.ACR.BIT.ICEN",
    "maske  FLASH.ACR.BIT.DCEN",
    "maske  FLASH.ACR.BIT.ICRST",
    "maske  FLASH.ACR.BIT.DCRST",
    "ofset  FLASH.ACR",
    "maske  FLASH.KEYR.BIT.KEYR",
    "ofset  FLASH.KEYR",
    "maske  FLASH.OPTKEYR.BIT.OPTKEYR",
    "ofset  FLASH.OPTKEYR",
    "maske  FLASH.SR.BIT.EOP",
    "maske  FLASH.SR.BIT.OPERR",
    "maske  FLASH.SR.BIT.WRPERR",
    "maske  FLASH.SR.BIT.PGAERR",
    "maske  FLASH.SR.BIT.PGPERR",
    "maske  FLASH.SR.BIT.PGSERR",
    "maske  FLASH.SR.BIT.RDERR",
    "maske  FLASH.SR.BIT.BSY",
    "ofset  FLASH.SR",
    "maske  FLASH.CR.BIT.PG",
    "maske  FLASH.CR.BIT.SER",
    "maske  FLASH.CR.BIT.MER",
    "maske  FLASH.CR.BIT.SNB",
    "maske  FLASH.CR.BIT.PSIZE",
    "maske  FLASH.CR.BIT.MER2",
    "maske  FLASH.CR.BIT.STRT",
    "maske  FLASH.CR.BIT.EOPIE",
    "maske  FLASH.CR.BIT.ERRIE",
    "maske  FLASH.CR.BIT.LOCK",
    "ofset  FLASH.CR",
    "maske  FLASH.OPTCR.BIT.OPTLOCK",
    "maske  FLASH.OPTCR.BIT.OPTSTRT",
    "maske  FLASH.OPTCR.BIT.BOR_LEV",
    "maske  FLASH.OPTCR.BIT.BFB2",
    "maske  FLASH.OPTCR.BIT.WDG_SW",
    "maske  FLASH.OPTCR.BIT.nRST_STOP",
    "maske  FLASH.OPTCR.BIT.nRST_STDBY",
    "maske  FLASH.OPTCR.BIT.RDP",
    "maske  FLASH.OPTCR.BIT.nWRP",
    "maske  FLASH.OPTCR.BIT.DB1M",
    "maske  FLASH.OPTCR.BIT.SPRMOD",
    "ofset  FLASH.OPTCR",
    "maske  FLASH.OPTCR1.BIT.nWRP",
    "ofset  FLASH.OPTCR1",
    "boyut  FLASH",
    "adres  FLASH",
    "maske  GPIO.MODER.BIT.MODER0",
    "maske  GPIO.MODER.BIT.MODER1",
    "maske  GPIO.MODER.BIT.MODER2",
    "maske  GPIO.MODER.BIT.MODER3",
    "maske  GPIO.MODER.BIT.MODER4",
    "maske  GPIO.MODER.BIT.MODER5",
    "maske  GPIO.MODER.BIT.MODER6",
    "maske  GPIO.MODER.BIT.MODER7",
    "maske  GPIO.MODER.BIT.MODER8",
    "maske  GPIO.MODER.BIT.MODER9",
    "maske  GPIO.MODER.BIT.MODER10",
    "maske  GPIO.MODER.BIT.MODER11",
    "maske  GPIO.MODER.BIT.MODER12",
    "maske  GPIO.MODER.BIT.MODER13",
    "maske  GPIO.MODER.BIT.MODER14",
    "maske  GPIO.MODER.BIT.MODER15",
    "ofset  GPIO.MODER",
    "maske  GPIO.OTYPER.BIT.OT0",
    "maske  GPIO.OTYPER.BIT.OT1",
    "maske  GPIO.OTYPER.BIT.OT2",
    "maske  GPIO.OTYPER.BIT.OT3",
    "maske  GPIO.OTYPER.BIT.OT4",
    "maske  GPIO.OTYPER.BIT.OT5",
    "maske  GPIO.OTYPER.BIT.OT6",
    "maske  GPIO.OTYPER.BIT.OT7",
    "maske  GPIO.OTYPER.BIT.OT8",
    "maske  GPIO.OTYPER.BIT.OT9",
    "maske  GPIO.OTYPER.BIT.OT10",
    "maske  GPIO.OTYPER.BIT.OT11",
    "maske  GPIO.OTYPER.BIT.OT12",
    "maske  GPIO.OTYPER.BIT.OT13",
    "maske  GPIO.OTYPER.BIT.OT14",
    "maske  GPIO.OTYPER.BIT.OT15",
    "ofset  GPIO.OTYPER",
    "maske  GPIO.OSPEEDR.BIT.OSPEED0",
    "maske  GPIO.OSPEEDR.BIT.OSPEED1",
    "maske  GPIO.OSPEEDR.BIT.OSPEED2",
    "maske  GPIO.OSPEEDR.BIT.OSPEED3",
    "maske  GPIO.OSPEEDR.BIT.OSPEED4",
    "maske  GPIO.OSPEEDR.BIT.OSPEED5",
    "maske  GPIO.OSPEEDR.BIT.OSPEED6",
    "maske  GPIO.OSPEEDR.BIT.OSPEED7",
    "maske  GPIO.OSPEEDR.BIT.OSPEED8",
    "maske  GPIO.OSPEEDR.BIT.OSPEED9",
    "maske  GPIO.OSPEEDR.BIT.OSPEED10",
    "maske  GPIO.OSPEEDR.BIT.OSPEED11",
    "maske  GPIO.OSPEEDR.BIT.OSPEED12",
    "maske  GPIO.OSPEEDR.BIT.OSPEED13",
    "maske  GPIO.OSPEEDR.BIT.OSPEED14",
    "maske  GPIO.OSPEEDR.BIT.OSPEED15",
    "ofset  GPIO.OSPEEDR",
    "maske  GPIO.PUPDR.BIT.PUPD0",
    "maske  GPIO.PUPDR.BIT.PUPD1",
    "maske  GPIO.PUPDR.BIT.PUPD2",
    "maske  GPIO.PUPDR.BIT.PUPD3",
    "maske  GPIO.PUPDR.BIT.PUPD4",
    "maske  GPIO.PUPDR.BIT.PUPD5",
    "maske  GPIO.PUPDR.BIT.PUPD6",
    "maske  GPIO.PUPDR.BIT.PUPD7",
    "maske  GPIO.PUPDR.BIT.PUPD8",
    "maske  GPIO.PUPDR.BIT.PUPD9",
    "maske  GPIO.PUPDR.BIT.PUPD10",
    "maske  GPIO.PUPDR.BIT.PUPD11",
    "maske  GPIO.PUPDR.BIT.PUPD12",
    "maske  GPIO.PUPDR.BIT.PUPD13",
    "maske  GPIO.PUPDR.BIT.PUPD14",
    "maske  GPIO.PUPDR.BIT.PUPD15",
    "ofset  GPIO.PUPDR",
    "maske  GPIO.IDR.BIT.ID0",
    "maske  GPIO.IDR.BIT.ID1",
    "maske  GPIO.IDR.BIT.ID2",
    "maske  GPIO.IDR.BIT.ID3",
    "maske  GPIO.IDR.BIT.ID4",
    "maske  GPIO.IDR.BIT.ID5",
    "maske  GPIO.IDR.BIT.ID6",
    "maske  GPIO.IDR.BIT.ID7",
    "maske  GPIO.IDR.BIT.ID8",
    "maske  GPIO.IDR.BIT.ID9",
    "maske  GPIO.IDR.BIT.ID10",
    "maske  GPIO.IDR.BIT.ID11",
    "maske  GPIO.IDR.BIT.ID12",
    "maske  GPIO.IDR.BIT.ID13",
    "maske  GPIO.IDR.BIT.ID14",
    "maske  GPIO.IDR.BIT.ID15",
    "ofset  GPIO.IDR",
    "maske  GPIO.ODR.BIT.OD0",
    "maske  GPIO.ODR.BIT.OD1",
    "maske  GPIO.ODR.BIT.OD2",
    "maske  GPIO.ODR.BIT.OD3",
    "maske  GPIO.ODR.BIT.OD4",
    "maske  GPIO.ODR.BIT.OD5",
    "maske  GPIO.ODR.BIT.OD6",
    "maske  GPIO.ODR.BIT.OD7",
    "maske  GPIO.ODR.BIT.OD8",
    "maske  GPIO.ODR.BIT.OD9",
    "maske  GPIO.ODR.BIT.OD10",
    "maske  GPIO.ODR.BIT.OD11",
    "maske  GPIO.ODR.BIT.OD12",
    "maske  GPIO.ODR.BIT.OD13",
    "maske  GPIO.ODR.BIT.OD14",
    "maske  GPIO.ODR.BIT.OD15",
    "ofset  GPIO.ODR",
    "maske  GPIO.BSRR.BIT.BS0",
    "maske  GPIO.BSRR.BIT.BS1",
    "maske  GPIO.BSRR.BIT.BS2",
    "maske  GPIO.BSRR.BIT.BS3",
    "maske  GPIO.BSRR.BIT.BS4",
    "maske  GPIO.BSRR.BIT.BS5",
    "maske  GPIO.BSRR.BIT.BS6",
    "maske  GPIO.BSRR.BIT.BS7",
    "maske  GPIO.BSRR.BIT.BS8",
    "maske  GPIO.BSRR.BIT.BS9",
    "maske  GPIO.BSRR.BIT.BS10",
    "maske  GPIO.BSRR.BIT.BS11",
    "maske  GPIO.BSRR.BIT.BS12",
    "maske  GPIO.BSRR.BIT.BS13",
    "maske  GPIO.BSRR.BIT.BS14",
    "maske  GPIO.BSRR.BIT.BS15",
    "maske  GPIO.BSRR.BIT.BR0",
    "maske  GPIO.BSRR.BIT.BR1",
    "maske  GPIO.BSRR.BIT.BR2",
    "maske  GPIO.BSRR.BIT.BR3",
    "maske  GPIO.BSRR.BIT.BR4",
    "maske  GPIO.BSRR.BIT.BR5",
    "maske  GPIO.BSRR.BIT.BR6",
    "maske  GPIO.BSRR.BIT.BR7",
    "maske  GPIO.BSRR.BIT.BR8",
    "maske  GPIO.BSRR.BIT.BR9",
    "maske  GPIO.BSRR.BIT.BR10",
    "maske  GPIO.BSRR.BIT.BR11",
    "maske  GPIO.BSRR.BIT.BR12",
    "maske  GPIO.BSRR.BIT.BR13",
    "maske  GPIO.BSRR.BIT.BR14",
    "maske  GPIO.BSRR.BIT.BR15",
    "ofset  GPIO.BSRR",
    "maske  GPIO.LCKR.BIT.LCK0",
    "maske  GPIO.LCKR.BIT.LCK1",
    "maske  GPIO.LCKR.BIT.LCK2",
    "maske  GPIO.LCKR.BIT.LCK3",
    "maske  GPIO.LCKR.BIT.LCK4",
    "maske  GPIO.LCKR.BIT.LCK5",
    "maske  GPIO.LCKR.BIT.LCK6",
    "maske  GPIO.LCKR.BIT.LCK7",
    "maske  GPIO.LCKR.BIT.LCK8",
    "maske  GPIO.LCKR.BIT.LCK9",
    "maske  GPIO.LCKR.BIT.LCK10",
    "maske  GPIO.LCKR.BIT.LCK11",
    "maske  GPIO.LCKR.BIT.LCK12",
    "maske  GPIO.LCKR.BIT.LCK13",
    "maske  GPIO.LCKR.BIT.LCK14",
    "maske  GPIO.LCKR.BIT.LCK15",
    "maske  GPIO.LCKR.BIT.LCKK",
    "ofset  GPIO.LCKR",
    "maske  GPIO.AFRL.BIT.AFSEL0",
    "maske  GPIO.AFRL.BIT.AFSEL1",
    "maske  GPIO.AFRL.BIT.AFSEL2",
    "maske  GPIO.AFRL.BIT.AFSEL3",
    "maske  GPIO.AFRL.BIT.AFSEL4",
    "maske  GPIO.AFRL.BIT.AFSEL5",
    "maske  GPIO.AFRL.BIT.AFSEL6",
    "maske  GPIO.AFRL.BIT.AFSEL7",
    "ofset  GPIO.AFRL",
    "maske  GPIO.AFRH.BIT.AFSEL8",
    "maske  GPIO.AFRH.BIT.AFSEL9",
    "maske  GPIO.AFRH.BIT.AFSEL10",
    "maske  GPIO.AFRH.BIT.AFSEL11",
    "maske  GPIO.AFRH.BIT.AFSEL12",
    "maske  GPIO.AFRH.BIT.AFSEL13",
    "maske  GPIO.AFRH.BIT.AFSEL14",
    "maske  GPIO.AFRH.BIT.AFSEL15",
    "ofset  GPIO.AFRH",
    "boyut  GPIO",
    "adres  GPIOA",
    "adres  GPIOB",
    "adres  GPIOC",
    "adres  GPIOD",
    "adres  GPIOE",
    "adres  GPIOF",
    "adres  GPIOG",
    "adres  GPIOH",
    "adres  GPIOI",
    "adres  GPIOJ",
    "adres  GPIOK",
    "maske  I2C.CR1.BIT.PE",
    "maske  I2C.CR1.BIT.SMBUS",
    "maske  I2C.CR1.BIT.SMBTYPE",
    "maske  I2C.CR1.BIT.ENARP",
    "maske  I2C.CR1.BIT.ENPEC",
    "maske  I2C.CR1.BIT.ENGC",
    "maske  I2C.CR1.BIT.NOSTRETCH",
    "maske  I2C.CR1.BIT.START",
    "maske  I2C.CR1.BIT.STOP",
    "maske  I2C.CR1.BIT.ACK",
    "maske  I2C.CR1.BIT.POS",
    "maske  I2C.CR1.BIT.PEC",
    "maske  I2C.CR1.BIT.ALERT",
    "maske  I2C.CR1.BIT.SWRST",
    "ofset  I2C.CR1",
    "maske  I2C.CR2.BIT.FREQ",
    "maske  I2C.CR2.BIT.ITERREN",
    "maske  I2C.CR2.BIT.ITEVTEN",
    "maske  I2C.CR2.BIT.ITBUFEN",
    "maske  I2C.CR2.BIT.DMAEN",
    "maske  I2C.CR2.BIT.LAST",
    "ofset  I2C.CR2",
    "maske  I2C.OAR1.BIT.ADD0",
    "maske  I2C.OAR1.BIT.ADD1",
    "maske  I2C.OAR1.BIT.ADD2",
    "maske  I2C.OAR1.BIT.ADD3",
    "maske  I2C.OAR1.BIT.ADD4",
    "maske  I2C.OAR1.BIT.ADD5",
    "maske  I2C.OAR1.BIT.ADD6",
    "maske  I2C.OAR1.BIT.ADD7",
    "maske  I2C.OAR1.BIT.ADD8",
    "maske  I2C.OAR1.BIT.ADD9",
    "maske  I2C.OAR1.BIT.ADDMODE",
    "ofset  I2C.OAR1",
    "maske  I2C.OAR2.BIT.ENDUAL",
    "maske  I2C.OAR2.BIT.ADD2",
    "ofset  I2C.OAR2",
    "maske  I2C.DR.BIT.DR",
    "ofset  I2C.DR",
    "maske  I2C.SR1.BIT.SB",
    "maske  I2C.SR1.BIT.ADDR",
    "maske  I2C.SR1.BIT.BTF",
    "maske  I2C.SR1.BIT.ADD10",
    "maske  I2C.SR1.BIT.STOPF",
    "maske  I2C.SR1.BIT.RXNE",
    "maske  I2C.SR1.BIT.TXE",
    "maske  I2C.SR1.BIT.BERR",
    "maske  I2C.SR1.BIT.ARLO",
    "maske  I2C.SR1.BIT.AF",
    "maske  I2C.SR1.BIT.OVR",
    "maske  I2C.SR1.BIT.PECERR",
    "maske  I2C.SR1.BIT.TIMEOUT",
    "maske  I2C.SR1.BIT.SMBALERT",
    "ofset  I2C.SR1",
    "maske  I2C.SR2.BIT.MSL",
    "maske  I2C.SR2.BIT.BUSY",
    "maske  I2C.SR2.BIT.TRA",
    "maske  I2C.SR2.BIT.GENCALL",
    "maske  I2C.SR2.BIT.SMBDEFAULT",
    "maske  I2C.SR2.BIT.SMBHOST",
    "maske  I2C.SR2.BIT.DUALF",
    "maske  I2C.SR2.BIT.PEC",
    "ofset  I2C.SR2",
    "maske  I2C.CCR.BIT.CCR",
    "maske  I2C.CCR.BIT.DUTY",
    "maske  I2C.CCR.BIT.FS",
    "ofset  I2C.CCR",
    "maske  I2C.TRISE.BIT.TRISE",
    "ofset  I2C.TRISE",
    "maske  I2C.FLTR.BIT.DNF",
    "maske  I2C.FLTR.BIT.ANOFF",
    "ofset  I2C.FLTR",
    "boyut  I2C",
    "adres  I2C1",
    "adres  I2C2",
    "adres  I2C3",
    "maske  IWDG.KR.BIT.KEY",
    "ofset  IWDG.KR",
    "maske  IWDG.PR.BIT.PR",
    "ofset  IWDG.PR",
    "maske  IWDG.RLR.BIT.RL",
    "ofset  IWDG.RLR",
    "maske  IWDG.SR.BIT.PVU",
    "maske  IWDG.SR.BIT.RVU",
    "ofset  IWDG.SR",
    "boyut  IWDG",
    "adres  IWDG",
    "maske  PWR.CR.BIT.LPDS",
    "maske  PWR.CR.BIT.PDDS",
    "maske  PWR.CR.BIT.CWUF",
    "maske  PWR.CR.BIT.CSBF",
    "maske  PWR.CR.BIT.PVDE",
    "maske  PWR.CR.BIT.PLS",
    "maske  PWR.CR.BIT.DBP",
    "maske  PWR.CR.BIT.FPDS",
    "maske  PWR.CR.BIT.LPLVDS",
    "maske  PWR.CR.BIT.MRLVDS",
    "maske  PWR.CR.BIT.ADCDC1",
    "maske  PWR.CR.BIT.VOS",
    "maske  PWR.CR.BIT.ODEN",
    "maske  PWR.CR.BIT.ODSWEN",
    "maske  PWR.CR.BIT.UDEN",
    "ofset  PWR.CR",
    "maske  PWR.CSR.BIT.WUF",
    "maske  PWR.CSR.BIT.SBF",
    "maske  PWR.CSR.BIT.PVDO",
    "maske  PWR.CSR.BIT.BRR",
    "maske  PWR.CSR.BIT.EWUP",
    "maske  PWR.CSR.BIT.BRE",
    "maske  PWR.CSR.BIT.VOSRDY",
    "maske  PWR.CSR.BIT.ODRDY",
    "maske  PWR.CSR.BIT.ODSWRDY",
    "maske  PWR.CSR.BIT.UDRDY",
    "ofset  PWR.CSR",
    "boyut  PWR",
    "adres  PWR",
    "maske  RCC.CR.BIT.HSION",
    "maske  RCC.CR.BIT.HSIRDY",
    "maske  RCC.CR.BIT.HSITRIM",
    "maske  RCC.CR.BIT.HSICAL",
    "maske  RCC.CR.BIT.HSEON",
    "maske  RCC.CR.BIT.HSERDY",
    "maske  RCC.CR.BIT.HSEBYP",
    "maske  RCC.CR.BIT.CSSON",
    "maske  RCC.CR.BIT.PLLON",
    "maske  RCC.CR.BIT.PLLRDY",
    "maske  RCC.CR.BIT.PLLI2SON",
    "maske  RCC.CR.BIT.PLLI2SRDY",
    "maske  RCC.CR.BIT.PLLSAION",
    "maske  RCC.CR.BIT.PLLSAIRDY",
    "ofset  RCC.CR",
    "maske  RCC.PLLCFGR.BIT.PLLM",
    "maske  RCC.PLLCFGR.BIT.PLLN",
    "maske  RCC.PLLCFGR.BIT.PLLP",
    "maske  RCC.PLLCFGR.BIT.PLLSRC",
    "maske  RCC.PLLCFGR.BIT.PLLQ",
    "ofset  RCC.PLLCFGR",
    "maske  RCC.CFGR.BIT.SW",
    "maske  RCC.CFGR.BIT.SWS",
    "maske  RCC.CFGR.BIT.HPRE",
    "maske  RCC.CFGR.BIT.PPRE1",
    "maske  RCC.CFGR.BIT.PPRE2",
    "maske  RCC.CFGR.BIT.RTCPRE",
    "maske  RCC.CFGR.BIT.MCO1",
    "maske  RCC.CFGR.BIT.I2SSRC",
    "maske  RCC.CFGR.BIT.MCO1PRE",
    "maske  RCC.CFGR.BIT.MCO2PRE",
    "maske  RCC.CFGR.BIT.MCO2",
    "ofset  RCC.CFGR",
    "maske  RCC.CIR.BIT.LSIRDYF",
    "maske  RCC.CIR.BIT.LSERDYF",
    "maske  RCC.CIR.BIT.HSIRDYF",
    "maske  RCC.CIR.BIT.HSERDYF",
    "maske  RCC.CIR.BIT.PLLRDYF",
    "maske  RCC.CIR.BIT.PLLI2SRDYF",
    "maske  RCC.CIR.BIT.PLLSAIRDYF",
    "maske  RCC.CIR.BIT.CSSF",
    "maske  RCC.CIR.BIT.LSIRDYIE",
    "maske  RCC.CIR.BIT.LSERDYIE",
    "maske  RCC.CIR.BIT.HSIRDYIE",
    "maske  RCC.CIR.BIT.HSERDYIE",
    "maske  RCC.CIR.BIT.PLLRDYIE",
    "maske  RCC.CIR.BIT.PLLI2SRDYIE",
    "maske  RCC.CIR.BIT.PLLSAIRDYIE",
    "maske  RCC.CIR.BIT.LSIRDYC",
    "maske  RCC.CIR.BIT.LSERDYC",
    "maske  RCC.CIR.BIT.HSIRDYC",
    "maske  RCC.CIR.BIT.HSERDYC",
    "maske  RCC.CIR.BIT.PLLRDYC",
    "maske  RCC.CIR.BIT.PLLI2SRDYC",
    "maske  RCC.CIR.BIT.PLLSAIRDYC",
    "maske  RCC.CIR.BIT.CSSC",
    "ofset  RCC.CIR",
    "maske  RCC.AHB1RSTR.BIT.GPIOARST",
    "maske  RCC.AHB1RSTR.BIT.GPIOBRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOCRST",
    "maske  RCC.AHB1RSTR.BIT.GPIODRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOERST",
    "maske  RCC.AHB1RSTR.BIT.GPIOFRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOGRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOHRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOIRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOJRST",
    "maske  RCC.AHB1RSTR.BIT.GPIOKRST",
    "maske  RCC.AHB1RSTR.BIT.CRCRST",
    "maske  RCC.AHB1RSTR.BIT.DMA1RST",
    "maske  RCC.AHB1RSTR.BIT.DMA2RST",
    "maske  RCC.AHB1RSTR.BIT.DMA2DRST",
    "maske  RCC.AHB1RSTR.BIT.ETHMACRST",
    "maske  RCC.AHB1RSTR.BIT.OTGHRST",
    "ofset  RCC.AHB1RSTR",
    "maske  RCC.AHB2RSTR.BIT.DCMIRST",
    "maske  RCC.AHB2RSTR.BIT.RNGRST",
    "maske  RCC.AHB2RSTR.BIT.OTGFSRST",
    "ofset  RCC.AHB2RSTR",
    "maske  RCC.AHB3RSTR.BIT.FMCRST",
    "ofset  RCC.AHB3RSTR",
    "maske  RCC.APB1RSTR.BIT.TIM2RST",
    "maske  RCC.APB1RSTR.BIT.TIM3RST",
    "maske  RCC.APB1RSTR.BIT.TIM4RST",
    "maske  RCC.APB1RSTR.BIT.TIM5RST",
    "maske  RCC.APB1RSTR.BIT.TIM6RST",
    "maske  RCC.APB1RSTR.BIT.TIM7RST",
    "maske  RCC.APB1RSTR.BIT.TIM12RST",
    "maske  RCC.APB1RSTR.BIT.TIM13RST",
    "maske  RCC.APB1RSTR.BIT.TIM14RST",
    "maske  RCC.APB1RSTR.BIT.WWDGRST",
    "maske  RCC.APB1RSTR.BIT.SPI2RST",
    "maske  RCC.APB1RSTR.BIT.SPI3RST",
    "maske  RCC.APB1RSTR.BIT.USART2RST",
    "maske  RCC.APB1RSTR.BIT.USART3RST",
    "maske  RCC.APB1RSTR.BIT.UART4RST",
    "maske  RCC.APB1RSTR.BIT.UART5RST",
    "maske  RCC.APB1RSTR.BIT.I2C1RST",
    "maske  RCC.APB1RSTR.BIT.I2C2RST",
    "maske  RCC.APB1RSTR.BIT.I2C3RST",
    "maske  RCC.APB1RSTR.BIT.CAN1RST",
    "maske  RCC.APB1RSTR.BIT.CAN2RST",
    "maske  RCC.APB1RSTR.BIT.PWRRST",
    "maske  RCC.APB1RSTR.BIT.DACRST",
    "maske  RCC.APB1RSTR.BIT.UART7RST",
    "maske  RCC.APB1RSTR.BIT.UART8RST",
    "ofset  RCC.APB1RSTR",
    "maske  RCC.APB2RSTR.BIT.TIM1RST",
    "maske  RCC.APB2RSTR.BIT.TIM8RST",
    "maske  RCC.APB2RSTR.BIT.USART1RST",
    "maske  RCC.APB2RSTR.BIT.USART6RST",
    "maske  RCC.APB2RSTR.BIT.ADCRST",
    "maske  RCC.APB2RSTR.BIT.SDIORST",
    "maske  RCC.APB2RSTR.BIT.SPI1RST",
    "maske  RCC.APB2RSTR.BIT.SPI4RST",
    "maske  RCC.APB2RSTR.BIT.SYSCFGRST",
    "maske  RCC.APB2RSTR.BIT.TIM9RST",
    "maske  RCC.APB2RSTR.BIT.TIM10RST",
    "maske  RCC.APB2RSTR.BIT.TIM11RST",
    "maske  RCC.APB2RSTR.BIT.SPI5RST",
    "maske  RCC.APB2RSTR.BIT.SPI6RST",
    "maske  RCC.APB2RSTR.BIT.SAI1RST",
    "ofset  RCC.APB2RSTR",
    "maske  RCC.AHB1ENR.BIT.GPIOAEN",
    "maske  RCC.AHB1ENR.BIT.GPIOBEN",
    "maske  RCC.AHB1ENR.BIT.GPIOCEN",
    "maske  RCC.AHB1ENR.BIT.GPIODEN",
    "maske  RCC.AHB1ENR.BIT.GPIOEEN",
    "maske  RCC.AHB1ENR.BIT.GPIOFEN",
    "maske  RCC.AHB1ENR.BIT.GPIOGEN",
    "maske  RCC.AHB1ENR.BIT.GPIOHEN",
    "maske  RCC.AHB1ENR.BIT.GPIOIEN",
    "maske  RCC.AHB1ENR.BIT.GPIOJEN",
    "maske  RCC.AHB1ENR.BIT.GPIOKEN",
    "maske  RCC.AHB1ENR.BIT.CRCEN",
    "maske  RCC.AHB1ENR.BIT.BKPSRAMEN",
    "maske  RCC.AHB1ENR.BIT.CCMDATARAMEN",
    "maske  RCC.AHB1ENR.BIT.DMA1EN",
    "maske  RCC.AHB1ENR.BIT.DMA2EN",
    "maske  RCC.AHB1ENR.BIT.DMA2DEN",
    "maske  RCC.AHB1ENR.BIT.ETHMACEN",
    "maske  RCC.AHB1ENR.BIT.ETHMACTXEN",
    "maske  RCC.AHB1ENR.BIT.ETHMACRXEN",
    "maske  RCC.AHB1ENR.BIT.ETHMACPTPEN",
    "maske  RCC.AHB1ENR.BIT.OTGHSEN",
    "maske  RCC.AHB1ENR.BIT.OTGHSULPIEN",
    "ofset  RCC.AHB1ENR",
    "maske  RCC.AHB2ENR.BIT.DCMIEN",
    "maske  RCC.AHB2ENR.BIT.RNGEN",
    "maske  RCC.AHB2ENR.BIT.OTGFSEN",
    "ofset  RCC.AHB2ENR",
    "maske  RCC.AHB3ENR.BIT.FMCEN",
    "ofset  RCC.AHB3ENR",
    "maske  RCC.APB1ENR.BIT.TIM2EN",
    "maske  RCC.APB1ENR.BIT.TIM3EN",
    "maske  RCC.APB1ENR.BIT.TIM4EN",
    "maske  RCC.APB1ENR.BIT.TIM5EN",
    "maske  RCC.APB1ENR.BIT.TIM6EN",
    "maske  RCC.APB1ENR.BIT.TIM7EN",
    "maske  RCC.APB1ENR.BIT.TIM12EN",
    "maske  RCC.APB1ENR.BIT.TIM13EN",
    "maske  RCC.APB1ENR.BIT.TIM14EN",
    "maske  RCC.APB1ENR.BIT.WWDGEN",
    "maske  RCC.APB1ENR.BIT.SPI2EN",
    "maske  RCC.APB1ENR.BIT.SPI3EN",
    "maske  RCC.APB1ENR.BIT.USART2EN",
    "maske  RCC.APB1ENR.BIT.USART3EN",
    "maske  RCC.APB1ENR.BIT.UART4EN",
    "maske  RCC.APB1ENR.BIT.UART5EN",
    "maske  RCC.APB1ENR.BIT.I2C1EN",
    "maske  RCC.APB1ENR.BIT.I2C2EN",
    "maske  RCC.APB1ENR.BIT.I2C3EN",
    "maske  RCC.APB1ENR.BIT.CAN1EN",
    "maske  RCC.APB1ENR.BIT.CAN2EN",
    "maske  RCC.APB1ENR.BIT.PWREN",
    "maske  RCC.APB1ENR.BIT.DACEN",
    "maske  RCC.APB1ENR.BIT.UART7EN",
    "maske  RCC.APB1ENR.BIT.UART8EN",
    "ofset  RCC.APB1ENR",
    "maske  RCC.APB2ENR.BIT.TIM1EN",
    "maske  RCC.APB2ENR.BIT.TIM8EN",
    "maske  RCC.APB2ENR.BIT.USART1EN",
    "maske  RCC.APB2ENR.BIT.USART6EN",
    "maske  RCC.APB2ENR.BIT.ADC1EN",
    "maske  RCC.APB2ENR.BIT.ADC2EN",
    "maske  RCC.APB2ENR.BIT.ADC3EN",
    "maske  RCC.APB2ENR.BIT.SDIOEN",
    "maske  RCC.APB2ENR.BIT.SPI1EN",
    "maske  RCC.APB2ENR.BIT.SPI4EN",
    "maske  RCC.APB2ENR.BIT.SYSCFGEN",
    "maske  RCC.APB2ENR.BIT.TIM9EN",
    "maske  RCC.APB2ENR.BIT.TIM10EN",
    "maske  RCC.APB2ENR.BIT.TIM11EN",
    "maske  RCC.APB2ENR.BIT.SPI5EN",
    "maske  RCC.APB2ENR.BIT.SPI6EN",
    "maske  RCC.APB2ENR.BIT.SAI1EN",
    "ofset  RCC.APB2ENR",
    "maske  RCC.AHB1LPENR.BIT.GPIOALPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOBLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOCLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIODLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOELPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOFLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOGLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOHLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOILPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOJLPEN",
    "maske  RCC.AHB1LPENR.BIT.GPIOKLPEN",
    "maske  RCC.AHB1LPENR.BIT.CRCLPEN",
    "maske  RCC.AHB1LPENR.BIT.FLITFLPEN",
    "maske  RCC.AHB1LPENR.BIT.SRAM1LPEN",
    "maske  RCC.AHB1LPENR.BIT.SRAM2LPEN",
    "maske  RCC.AHB1LPENR.BIT.BKPSRAMLPEN",
    "maske  RCC.AHB1LPENR.BIT.DMA1LPEN",
    "maske  RCC.AHB1LPENR.BIT.DMA2LPEN",
    "maske  RCC.AHB1LPENR.BIT.DMA2DLPEN",
    "maske  RCC.AHB1LPENR.BIT.ETHMACLPEN",
    "maske  RCC.AHB1LPENR.BIT.ETHMACTXLPEN",
    "maske  RCC.AHB1LPENR.BIT.ETHMACRXLPEN",
    "maske  RCC.AHB1LPENR.BIT.ETHMACPTPLPEN",
    "maske  RCC.AHB1LPENR.BIT.OTGHSLPEN",
    "maske  RCC.AHB1LPENR.BIT.OTGHSULPILPEN",
    "ofset  RCC.AHB1LPENR",
    "maske  RCC.AHB2LPENR.BIT.DCMILPEN",
    "maske  RCC.AHB2LPENR.BIT.RNGLPEN",
    "maske  RCC.AHB2LPENR.BIT.OTGFSLPEN",
    "ofset  RCC.AHB2LPENR",
    "maske  RCC.AHB3LPENR.BIT.FMCLPEN",
    "ofset  RCC.AHB3LPENR",
    "maske  RCC.APB1LPENR.BIT.TIM2LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM3LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM4LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM5LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM6LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM7LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM12LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM13LPEN",
    "maske  RCC.APB1LPENR.BIT.TIM14LPEN",
    "maske  RCC.APB1LPENR.BIT.WWDGLPEN",
    "maske  RCC.APB1LPENR.BIT.SPI2LPEN",
    "maske  RCC.APB1LPENR.BIT.SPI3LPEN",
    "maske  RCC.APB1LPENR.BIT.USART2LPEN",
    "maske  RCC.APB1LPENR.BIT.USART3LPEN",
    "maske  RCC.APB1LPENR.BIT.UART4LPEN",
    "maske  RCC.APB1LPENR.BIT.UART5LPEN",
    "maske  RCC.APB1LPENR.BIT.I2C1LPEN",
    "maske  RCC.APB1LPENR.BIT.I2C2LPEN",
    "maske  RCC.APB1LPENR.BIT.I2C3LPEN",
    "maske  RCC.APB1LPENR.BIT.CAN1LPEN",
    "maske  RCC.APB1LPENR.BIT.CAN2LPEN",
    "maske  RCC.APB1LPENR.BIT.PWRLPEN",
    "maske  RCC.APB1LPENR.BIT.DACLPEN",
    "maske  RCC.APB1LPENR.BIT.UART7LPEN",
    "maske  RCC.APB1LPENR.BIT.UART8LPEN",
    "ofset  RCC.APB1LPENR",
    "maske  RCC.APB2LPENR.BIT.TIM1LPEN",
    "maske  RCC.APB2LPENR.BIT.TIM8LPEN",
    "maske  RCC.APB2LPENR.BIT.USART1LPEN",
    "maske  RCC.APB2LPENR.BIT.USART6LPEN",
    "maske  RCC.APB2LPENR.BIT.ADC1LPEN",
    "maske  RCC.APB2LPENR.BIT.ADC2LPEN",
    "maske  RCC.APB2LPENR.BIT.ADC3LPEN",
    "maske  RCC.APB2LPENR.BIT.SDIOLPEN",
    "maske  RCC.APB2LPENR.BIT.SPI1LPEN",
    "maske  RCC.APB2LPENR.BIT.SPI4LPEN",
    "maske  RCC.APB2LPENR.BIT.SYSCFGLPEN",
    "maske  RCC.APB2LPENR.BIT.TIM9LPEN",
    "maske  RCC.APB2LPENR.BIT.TIM10LPEN",
    "maske  RCC.APB2LPENR.BIT.TIM11LPEN",
    "maske  RCC.APB2LPENR.BIT.SPI5LPEN",
    "maske  RCC.APB2LPENR.BIT.SPI6LPEN",
    "maske  RCC.APB2LPENR.BIT.SAI1LPEN",
    "ofset  RCC.APB2LPENR",
    "maske  RCC.BDCR.BIT.LSEON",
    "maske  RCC.BDCR.BIT.LSERDY",
    "maske  RCC.BDCR.BIT.LSEBYP",
    "maske  RCC.BDCR.BIT.RTCSEL",
    "maske  RCC.BDCR.BIT.RTCEN",
    "maske  RCC.BDCR.BIT.BDRST",
    "ofset  RCC.BDCR",
    "maske  RCC.CSR.BIT.LSION",
    "maske  RCC.CSR.BIT.LSIRDY",
    "maske  RCC.CSR.BIT.RMVF",
    "maske  RCC.CSR.BIT.BORRSTF",
    "maske  RCC.CSR.BIT.PINRSTF",
    "maske  RCC.CSR.BIT.PORRSTF",
    "maske  RCC.CSR.BIT.SFTRSTF",
    "maske  RCC.CSR.BIT.IWDGRSTF",
    "maske  RCC.CSR.BIT.WWDGRSTF",
    "maske  RCC.CSR.BIT.LPWRRSTF",
    "ofset  RCC.CSR",
    "maske  RCC.SSCGR.BIT.MODPER",
    "maske  RCC.SSCGR.BIT.INCSTEP",
    "maske  RCC.SSCGR.BIT.SPREADSEL",
    "maske  RCC.SSCGR.BIT.SSCGEN",
    "ofset  RCC.SSCGR",
    "maske  RCC.PLLI2SCFGR.BIT.PLLI2SN",
    "maske  RCC.PLLI2SCFGR.BIT.PLLI2SQ",
    "maske  RCC.PLLI2SCFGR.BIT.PLLI2SR",
    "ofset  RCC.PLLI2SCFGR",
    "maske  RCC.PLLSAICFGR.BIT.PLLSAIN",
    "maske  RCC.PLLSAICFGR.BIT.PLLSAIQ",
    "maske  RCC.PLLSAICFGR.BIT.PLLSAIR",
    "ofset  RCC.PLLSAICFGR",
    "maske  RCC.DCKCFGR.BIT.PLLI2SDIVQ",
    "maske  RCC.DCKCFGR.BIT.PLLSAIDIVQ",
    "maske  RCC.DCKCFGR.BIT.PLLSAIDIVR",
    "maske  RCC.DCKCFGR.BIT.SAI1ASRC",
    "maske  RCC.DCKCFGR.BIT.SAI1BSRC",
    "maske  RCC.DCKCFGR.BIT.TIMPRE",
    "ofset  RCC.DCKCFGR",
    "boyut  RCC",
    "adres  RCC",
    "maske  RTC.TR.BIT.PM",
    "maske  RTC.TR.BIT.HT",
    "maske  RTC.TR.BIT.HU",
    "maske  RTC.TR.BIT.MNT",
    "maske  RTC.TR.BIT.MNU",
    "maske  RTC.TR.BIT.ST",
    "maske  RTC.TR.BIT.SU",
    "ofset  RTC.TR",
    "maske  RTC.DR.BIT.YT",
    "maske  RTC.DR.BIT.YU",
    "maske  RTC.DR.BIT.WDU",
    "maske  RTC.DR.BIT.MT",
    "maske  RTC.DR.BIT.MU",
    "maske  RTC.DR.BIT.DT",
    "maske  RTC.DR.BIT.DU",
    "ofset  RTC.DR",
    "maske  RTC.CR.BIT.COE",
    "maske  RTC.CR.BIT.OSEL",
    "maske  RTC.CR.BIT.POL",
    "maske  RTC.CR.BIT.COSEL",
    "maske  RTC.CR.BIT.BKP",
    "maske  RTC.CR.BIT.SUB1H",
    "maske  RTC.CR.BIT.ADD1H",
    "maske  RTC.CR.BIT.TSIE",
    "maske  RTC.CR.BIT.WUTIE",
    "maske  RTC.CR.BIT.ALRBIE",
    "maske  RTC.CR.BIT.ALRAIE",
    "maske  RTC.CR.BIT.TSE",
    "maske  RTC.CR.BIT.WUTE",
    "maske  RTC.CR.BIT.ALRBE",
    "maske  RTC.CR.BIT.ALRAE",
    "maske  RTC.CR.BIT.DCE",
    "maske  RTC.CR.BIT.FMT",
    "maske  RTC.CR.BIT.BYPSHAD",
    "maske  RTC.CR.BIT.REFCKON",
    "maske  RTC.CR.BIT.TSEDGE",
    "maske  RTC.CR.BIT.WUCKSEL",
    "ofset  RTC.CR",
    "maske  RTC.ISR.BIT.RECALPF",
    "maske  RTC.ISR.BIT.TAMP1F",
    "maske  RTC.ISR.BIT.TAMP2F",
    "maske  RTC.ISR.BIT.TSOVF",
    "maske  RTC.ISR.BIT.TSF",
    "maske  RTC.ISR.BIT.WUTF",
    "maske  RTC.ISR.BIT.ALRBF",
    "maske  RTC.ISR.BIT.ALRAF",
    "maske  RTC.ISR.BIT.INIT",
    "maske  RTC.ISR.BIT.INITF",
    "maske  RTC.ISR.BIT.RSF",
    "maske  RTC.ISR.BIT.INITS",
    "maske  RTC.ISR.BIT.SHPF",
    "maske  RTC.ISR.BIT.WUTWF",
    "maske  RTC.ISR.BIT.ALRBWF",
    "maske  RTC.ISR.BIT.ALRAWF",
    "ofset  RTC.ISR",
    "maske  RTC.PRER.BIT.PREDIV_A",
    "maske  RTC.PRER.BIT.PREDIV_S",
    "ofset  RTC.PRER",
    "maske  RTC.WUTR.BIT.WUT",
    "ofset  RTC.WUTR",
    "maske  RTC.CALIBR.BIT.DCS",
    "maske  RTC.CALIBR.BIT.DC",
    "ofset  RTC.CALIBR",
    "maske  RTC.ALRMAR.BIT.MSK4",
    "maske  RTC.ALRMAR.BIT.WDSEL",
    "maske  RTC.ALRMAR.BIT.DT",
    "maske  RTC.ALRMAR.BIT.DU",
    "maske  RTC.ALRMAR.BIT.MSK3",
    "maske  RTC.ALRMAR.BIT.PM",
    "maske  RTC.ALRMAR.BIT.HT",
    "maske  RTC.ALRMAR.BIT.HU",
    "maske  RTC.ALRMAR.BIT.MSK2",
    "maske  RTC.ALRMAR.BIT.MNT",
    "maske  RTC.ALRMAR.BIT.MNU",
    "maske  RTC.ALRMAR.BIT.MSK1",
    "maske  RTC.ALRMAR.BIT.ST",
    "maske  RTC.ALRMAR.BIT.SU",
    "ofset  RTC.ALRMAR",
    "maske  RTC.ALRMBR.BIT.MSK4",
    "maske  RTC.ALRMBR.BIT.WDSEL",
    "maske  RTC.ALRMBR.BIT.DT",
    "maske  RTC.ALRMBR.BIT.DU",
    "maske  RTC.ALRMBR.BIT.MSK3",
    "maske  RTC.ALRMBR.BIT.PM",
    "maske  RTC.ALRMBR.BIT.HT",
    "maske  RTC.ALRMBR.BIT.HU",
    "maske  RTC.ALRMBR.BIT.MSK2",
    "maske  RTC.ALRMBR.BIT.MNT",
    "maske  RTC.ALRMBR.BIT.MNU",
    "maske  RTC.ALRMBR.BIT.MSK1",
    "maske  RTC.ALRMBR.BIT.ST",
    "maske  RTC.ALRMBR.BIT.SU",
    "ofset  RTC.ALRMBR",
    "maske  RTC.WPR.BIT.KEY",
    "ofset  RTC.WPR",
    "maske  RTC.SSR.BIT.SS",
    "ofset  RTC.SSR",
    "maske  RTC.SHIFTR.BIT.SUBFS",
    "maske  RTC.SHIFTR.BIT.ADD1S",
    "ofset  RTC.SHIFTR",
    "maske  RTC.TSTR.BIT.PM",
    "maske  RTC.TSTR.BIT.HT",
    "maske  RTC.TSTR.BIT.HU",
    "maske  RTC.TSTR.BIT.MNT",
    "maske  RTC.TSTR.BIT.MNU",
    "maske  RTC.TSTR.BIT.ST",
    "maske  RTC.TSTR.BIT.SU",
    "ofset  RTC.TSTR",
    "maske  RTC.TSDR.BIT.WDU",
    "maske  RTC.TSDR.BIT.MT",
    "maske  RTC.TSDR.BIT.MU",
    "maske  RTC.TSDR.BIT.DT",
    "maske  RTC.TSDR.BIT.DU",
    "ofset  RTC.TSDR",
    "maske  RTC.TSSSR.BIT.SS",
    "ofset  RTC.TSSSR",
    "maske  RTC.CALR.BIT.CALP",
    "maske  RTC.CALR.BIT.CALW8",
    "maske  RTC.CALR.BIT.CALW16",
    "maske  RTC.CALR.BIT.CALM",
    "ofset  RTC.CALR",
    "maske  RTC.TAFCR.BIT.ALARMOUTTYPE",
    "maske  RTC.TAFCR.BIT.TSINSEL",
    "maske  RTC.TAFCR.BIT.TAMP1INSEL",
    "maske  RTC.TAFCR.BIT.TAMPPUDIS",
    "maske  RTC.TAFCR.BIT.TAMPPRCH",
    "maske  RTC.TAFCR.BIT.TAMPFLT",
    "maske  RTC.TAFCR.BIT.TAMPFREQ",
    "maske  RTC.TAFCR.BIT.TAMPTS",
    "maske  RTC.TAFCR.BIT.TAMP2TRG",
    "maske  RTC.TAFCR.BIT.TAMP2E",
    "maske  RTC.TAFCR.BIT.TAMPIE",
    "maske  RTC.TAFCR.BIT.TAMP1TRG",
    "maske  RTC.TAFCR.BIT.TAMP1E",
    "ofset  RTC.TAFCR",
    "maske  RTC.ALRMASSR.BIT.MASKSS",
    "maske  RTC.ALRMASSR.BIT.SS",
    "ofset  RTC.ALRMASSR",
    "maske  RTC.ALRMBSSR.BIT.MASKSS",
    "maske  RTC.ALRMBSSR.BIT.SS",
    "ofset  RTC.ALRMBSSR",
    "maske  RTC.BKP0R.BIT.BKP0R",
    "ofset  RTC.BKP0R",
    "maske  RTC.BKP1R.BIT.BKP1R",
    "ofset  RTC.BKP1R",
    "maske  RTC.BKP2R.BIT.BKP2R",
    "ofset  RTC.BKP2R",
    "maske  RTC.BKP3R.BIT.BKP3R",
    "ofset  RTC.BKP3R",
    "maske  RTC.BKP4R.BIT.BKP4R",
    "ofset  RTC.BKP4R",
    "maske  RTC.BKP5R.BIT.BKP5R",
    "ofset  RTC.BKP5R",
    "maske  RTC.BKP6R.BIT.BKP6R",
    "ofset  RTC.BKP6R",
    "maske  RTC.BKP7R.BIT.BKP7R",
    "ofset  RTC.BKP7R",
    "maske  RTC.BKP8R.BIT.BKP8R",
    "ofset  RTC.BKP8R",
    "maske  RTC.BKP9R.BIT.BKP9R",
    "ofset  RTC.BKP9R",
    "maske  RTC.BKP10R.BIT.BKP10R",
    "ofset  RTC.BKP10R",
    "maske  RTC.BKP11R.BIT.BKP11R",
    "ofset  RTC.BKP11R",
    "maske  RTC.BKP12R.BIT.BKP12R",
    "ofset  RTC.BKP12R",
    "maske  RTC.BKP13R.BIT.BKP13R",
    "ofset  RTC.BKP13R",
    "maske  RTC.BKP14R.BIT.BKP14R",
    "ofset  RTC.BKP14R",
    "maske  RTC.BKP15R.BIT.BKP15R",
    "ofset  RTC.BKP15R",
    "maske  RTC.BKP16R.BIT.BKP16R",
    "ofset  RTC.BKP16R",
    "maske  RTC.BKP17R.BIT.BKP17R",
    "ofset  RTC.BKP17R",
    "maske  RTC.BKP18R.BIT.BKP18R",
    "ofset  RTC.BKP18R",
    "maske  RTC.BKP19R.BIT.BKP19R",
    "ofset  RTC.BKP19R",
    "boyut  RTC",
    "adres  RTC",
    "maske  SPI.CR1.BIT.CPHA",
    "maske  SPI.CR1.BIT.CPOL",
    "maske  SPI.CR1.BIT.MSTR",
    "maske  SPI.CR1.BIT.BR",
    "maske  SPI.CR1.BIT.SPE",
    "maske  SPI.CR1.BIT.LSBFIRST",
    "maske  SPI.CR1.BIT.SSI",
    "maske  SPI.CR1.BIT.SSM",
    "maske  SPI.CR1.BIT.RXONLY",
    "maske  SPI.CR1.BIT.DFF",
    "maske  SPI.CR1.BIT.CRCNEXT",
    "maske  SPI.CR1.BIT.CRCEN",
    "maske  SPI.CR1.BIT.BIDIOE",
    "maske  SPI.CR1.BIT.BIDIMODE",
    "ofset  SPI.CR1",
    "maske  SPI.CR2.BIT.RXDMAEN",
    "maske  SPI.CR2.BIT.TXDMAEN",
    "maske  SPI.CR2.BIT.SSOE",
    "maske  SPI.CR2.BIT.FRF",
    "maske  SPI.CR2.BIT.ERRIE",
    "maske  SPI.CR2.BIT.RXNEIE",
    "maske  SPI.CR2.BIT.TXEIE",
    "ofset  SPI.CR2",
    "maske  SPI.SR.BIT.RXNE",
    "maske  SPI.SR.BIT.TXE",
    "maske  SPI.SR.BIT.CHSIDE",
    "maske  SPI.SR.BIT.UDR",
    "maske  SPI.SR.BIT.CRCERR",
    "maske  SPI.SR.BIT.MODF",
    "maske  SPI.SR.BIT.OVR",
    "maske  SPI.SR.BIT.BSY",
    "maske  SPI.SR.BIT.FRE",
    "ofset  SPI.SR",
    "maske  SPI.DR.BIT.DR",
    "ofset  SPI.DR",
    "maske  SPI.CRCPR.BIT.CRCPOLY",
    "ofset  SPI.CRCPR",
    "maske  SPI.RXCRCR.BIT.RXCRC",
    "ofset  SPI.RXCRCR",
    "maske  SPI.TXCRCR.BIT.TXCRC",
    "ofset  SPI.TXCRCR",
    "maske  SPI.I2SCFGR.BIT.CHLEN",
    "maske  SPI.I2SCFGR.BIT.DATLEN",
    "maske  SPI.I2SCFGR.BIT.CKPOL",
    "maske  SPI.I2SCFGR.BIT.I2SSTD",
    "maske  SPI.I2SCFGR.BIT.PCMSYNC",
    "maske  SPI.I2SCFGR.BIT.I2SCFG",
    "maske  SPI.I2SCFGR.BIT.I2SE",
    "maske  SPI.I2SCFGR.BIT.I2SMOD",
    "ofset  SPI.I2SCFGR",
    "maske  SPI.I2SPR.BIT.I2SDIV",
    "maske  SPI.I2SPR.BIT.ODD",
    "maske  SPI.I2SPR.BIT.MCKOE",
    "ofset  SPI.I2SPR",
    "boyut  SPI",
    "adres  I2S2ext",
    "adres  SPI2",
    "adres  SPI3",
    "adres  I2S3ext",
    "adres  SPI1",
    "adres  SPI4",
    "adres  SPI5",
    "adres  SPI6",
    "maske  SYSCFG.MEMRMP.BIT.MEM_MODE",
    "maske  SYSCFG.MEMRMP.BIT.UFB_MODE",
    "maske  SYSCFG.MEMRMP.BIT.SWP_FMC",
    "ofset  SYSCFG.MEMRMP",
    "maske  SYSCFG.PMC.BIT.ADC1DC2",
    "maske  SYSCFG.PMC.BIT.ADC2DC2",
    "maske  SYSCFG.PMC.BIT.ADC3DC2",
    "maske  SYSCFG.PMC.BIT.MII_RMII_SEL",
    "ofset  SYSCFG.PMC",
    "maske  SYSCFG.EXTICR1.BIT.EXTI0",
    "maske  SYSCFG.EXTICR1.BIT.EXTI1",
    "maske  SYSCFG.EXTICR1.BIT.EXTI2",
    "maske  SYSCFG.EXTICR1.BIT.EXTI3",
    "ofset  SYSCFG.EXTICR1",
    "maske  SYSCFG.EXTICR2.BIT.EXTI4",
    "maske  SYSCFG.EXTICR2.BIT.EXTI5",
    "maske  SYSCFG.EXTICR2.BIT.EXTI6",
    "maske  SYSCFG.EXTICR2.BIT.EXTI7",
    "ofset  SYSCFG.EXTICR2",
    "maske  SYSCFG.EXTICR3.BIT.EXTI8",
    "maske  SYSCFG.EXTICR3.BIT.EXTI9",
    "maske  SYSCFG.EXTICR3.BIT.EXTI10",
    "maske  SYSCFG.EXTICR3.BIT.EXTI11",
    "ofset  SYSCFG.EXTICR3",
    "maske  SYSCFG.EXTICR4.BIT.EXTI12",
    "maske  SYSCFG.EXTICR4.BIT.EXTI13",
    "maske  SYSCFG.EXTICR4.BIT.EXTI14",
    "maske  SYSCFG.EXTICR4.BIT.EXTI15",
    "ofset  SYSCFG.EXTICR4",
    "maske  SYSCFG.CMPCR.BIT.CMP_PD",
    "maske  SYSCFG.CMPCR.BIT.READY",
    "ofset  SYSCFG.CMPCR",
    "boyut  SYSCFG",
    "adres  SYSCFG",
    "maske  TIM.CR1.BIT.CEN",
    "maske  TIM.CR1.BIT.UDIS",
    "maske  TIM.CR1.BIT.URS",
    "maske  TIM.CR1.BIT.OPM",
    "maske  TIM.CR1.BIT.DIR",
    "maske  TIM.CR1.BIT.CMS",
    "maske  TIM.CR1.BIT.ARPE",
    "maske  TIM.CR1.BIT.CKD",
    "ofset  TIM.CR1",
    "maske  TIM.CR2.BIT.CCPC",
    "maske  TIM.CR2.BIT.CCUS",
    "maske  TIM.CR2.BIT.CCDS",
    "maske  TIM.CR2.BIT.MMS",
    "maske  TIM.CR2.BIT.TI1S",
    "maske  TIM.CR2.BIT.OIS1",
    "maske  TIM.CR2.BIT.OIS1N",
    "maske  TIM.CR2.BIT.OIS2",
    "maske  TIM.CR2.BIT.OIS2N",
    "maske  TIM.CR2.BIT.OIS3",
    "maske  TIM.CR2.BIT.OIS3N",
    "maske  TIM.CR2.BIT.OIS4",
    "ofset  TIM.CR2",
    "maske  TIM.SMCR.BIT.SMS",
    "maske  TIM.SMCR.BIT.TS",
    "maske  TIM.SMCR.BIT.MSM",
    "maske  TIM.SMCR.BIT.ETF",
    "maske  TIM.SMCR.BIT.ETPS",
    "maske  TIM.SMCR.BIT.ECE",
    "maske  TIM.SMCR.BIT.ETP",
    "ofset  TIM.SMCR",
    "maske  TIM.DIER.BIT.UIE",
    "maske  TIM.DIER.BIT.CC1IE",
    "maske  TIM.DIER.BIT.CC2IE",
    "maske  TIM.DIER.BIT.CC3IE",
    "maske  TIM.DIER.BIT.CC4IE",
    "maske  TIM.DIER.BIT.COMIE",
    "maske  TIM.DIER.BIT.TIE",
    "maske  TIM.DIER.BIT.BIE",
    "maske  TIM.DIER.BIT.UDE",
    "maske  TIM.DIER.BIT.CC1DE",
    "maske  TIM.DIER.BIT.CC2DE",
    "maske  TIM.DIER.BIT.CC3DE",
    "maske  TIM.DIER.BIT.CC4DE",
    "maske  TIM.DIER.BIT.COMDE",
    "maske  TIM.DIER.BIT.TDE",
    "ofset  TIM.DIER",
    "maske  TIM.SR.BIT.UIF",
    "maske  TIM.SR.BIT.CC1IF",
    "maske  TIM.SR.BIT.CC2IF",
    "maske  TIM.SR.BIT.CC3IF",
    "maske  TIM.SR.BIT.CC4IF",
    "maske  TIM.SR.BIT.COMIF",
    "maske  TIM.SR.BIT.TIF",
    "maske  TIM.SR.BIT.BIF",
    "maske  TIM.SR.BIT.CC1OF",
    "maske  TIM.SR.BIT.CC2OF",
    "maske  TIM.SR.BIT.CC3OF",
    "maske  TIM.SR.BIT.CC4OF",
    "ofset  TIM.SR",
    "maske  TIM.EGR.BIT.UG",
    "maske  TIM.EGR.BIT.CC1G",
    "maske  TIM.EGR.BIT.CC2G",
    "maske  TIM.EGR.BIT.CC3G",
    "maske  TIM.EGR.BIT.CC4G",
    "maske  TIM.EGR.BIT.COMG",
    "maske  TIM.EGR.BIT.TG",
    "maske  TIM.EGR.BIT.BG",
    "ofset  TIM.EGR",
    "maske  TIM.CCMR1.BIT.CC1S",
    "maske  TIM.CCMR1.BIT.OC1FE",
    "maske  TIM.CCMR1.BIT.OC1PE",
    "maske  TIM.CCMR1.BIT.OC1M",
    "maske  TIM.CCMR1.BIT.OC1CE",
    "maske  TIM.CCMR1.BIT.CC2S",
    "maske  TIM.CCMR1.BIT.OC2FE",
    "maske  TIM.CCMR1.BIT.OC2PE",
    "maske  TIM.CCMR1.BIT.OC2M",
    "maske  TIM.CCMR1.BIT.OC2CE",
    "maske  TIM.CCMR1.BIT_GIRIS.CC1S",
    "maske  TIM.CCMR1.BIT_GIRIS.IC1PSC",
    "maske  TIM.CCMR1.BIT_GIRIS.IC1F",
    "maske  TIM.CCMR1.BIT_GIRIS.CC2S",
    "maske  TIM.CCMR1.BIT_GIRIS.IC2PSC",
    "maske  TIM.CCMR1.BIT_GIRIS.IC2F",
    "ofset  TIM.CCMR1",
    "maske  TIM.CCMR2.BIT.CC3S",
    "maske  TIM.CCMR2.BIT.OC3FE",
    "maske  TIM.CCMR2.BIT.OC3PE",
    "maske  TIM.CCMR2.BIT.OC3M",
    "maske  TIM.CCMR2.BIT.OC3CE",
    "maske  TIM.CCMR2.BIT.CC4S",
    "maske  TIM.CCMR2.BIT.OC4FE",
    "maske  TIM.CCMR2.BIT.OC4PE",
    "maske  TIM.CCMR2.BIT.OC4M",
    "maske  TIM.CCMR2.BIT.OC4CE",
    "maske  TIM.CCMR2.BIT_GIRIS.CC3S",
    "maske  TIM.CCMR2.BIT_GIRIS.IC3PSC",
    "maske  TIM.CCMR2.BIT_GIRIS.IC3F",
    "maske  TIM.CCMR2.BIT_GIRIS.CC4S",
    "maske  TIM.CCMR2.BIT_GIRIS.IC4PSC",
    "maske  TIM.CCMR2.BIT_GIRIS.IC4F",
    "ofset  TIM.CCMR2",
    "maske  TIM.CCER.BIT.CC1E",
    "maske  TIM.CCER.BIT.CC1P",
    "maske  TIM.CCER.BIT.CC1NE",
    "maske  TIM.CCER.BIT.CC1NP",
    "maske  TIM.CCER.BIT.CC2E",
    "maske  TIM.CCER.BIT.CC2P",
    "maske  TIM.CCER.BIT.CC2NE",
    "maske  TIM.CCER.BIT.CC2NP",
    "maske  TIM.CCER.BIT.CC3E",
    "maske  TIM.CCER.BIT.CC3P",
    "maske  TIM.CCER.BIT.CC3NE",
    "maske  TIM.CCER.BIT.CC3NP",
    "maske  TIM.CCER.BIT.CC4E",
    "maske  TIM.CCER.BIT.CC4P",
    "maske  TIM.CCER.BIT.CC4NP",
    "ofset  TIM.CCER",
    "maske  TIM.CNT.BIT.CNT",
    "ofset  TIM.CNT",
    "maske  TIM.PSC.BIT.PSC",
    "ofset  TIM.PSC",
    "maske  TIM.ARR.BIT.ARR",
    "ofset  TIM.ARR",
    "maske  TIM.RCR.BIT.REP",
    "ofset  TIM.RCR",
    "maske  TIM.CCR1.BIT.CCR1",
    "ofset  TIM.CCR1",
    "maske  TIM.CCR2.BIT.CCR2",
    "ofset  TIM.CCR2",
    "maske  TIM.CCR3.BIT.CCR3",
    "ofset  TIM.CCR3",
    "maske  TIM.CCR4.BIT.CCR4",
    "ofset  TIM.CCR4",
    "maske  TIM.BDTR.BIT.DTG",
    "maske  TIM.BDTR.BIT.LOCK",
    "maske  TIM.BDTR.BIT.OSSI",
    "maske  TIM.BDTR.BIT.OSSR",
    "maske  TIM.BDTR.BIT.BKE",
    "maske  TIM.BDTR.BIT.BKP",
    "maske  TIM.BDTR.BIT.AOE",
    "maske  TIM.BDTR.BIT.MOE",
    "ofset  TIM.BDTR",
    "maske  TIM.DCR.BIT.DBA",
    "maske  TIM.DCR.BIT.DBL",
    "ofset  TIM.DCR",
    "maske  TIM.DMAR.BIT.DMAB",
    "ofset  TIM.DMAR",
    "maske  TIM.OR.BIT.TI1_RMP",
    "maske  TIM.OR.BIT.TI4_RMP",
    "maske  TIM.OR.BIT.ITR1_RMP",
    "ofset  TIM.OR",
    "boyut  TIM",
    "adres  TIM2",
    "adres  TIM3",
    "adres  TIM4",
    "adres  TIM5",
    "adres  TIM6",
    "adres  TIM7",
    "adres  TIM12",
    "adres  TIM13",
    "adres  TIM14",
    "adres  TIM1",
    "adres  TIM8",
    "adres  TIM9",
    "adres  TIM10",
    "adres  TIM11",
    "maske  USART.SR.BIT.PE",
    "maske  USART.SR.BIT.FE",
    "maske  USART.SR.BIT.NE",
    "maske  USART.SR.BIT.ORE",
    "maske  USART.SR.BIT.IDLE",
    "maske  USART.SR.BIT.RXNE",
    "maske  USART.SR.BIT.TC",
    "maske  USART.SR.BIT.TXE",
    "maske  USART.SR.BIT.LBD",
    "maske  USART.SR.BIT.CTS",
    "ofset  USART.SR",
    "maske  USART.DR.BIT.DR",
    "ofset  USART.DR",
    "maske  USART.BRR.BIT.DIV_Fraction",
    "maske  USART.BRR.BIT.DIV_Mantissa",
    "ofset  USART.BRR",
    "maske  USART.CR1.BIT.SBK",
    "maske  USART.CR1.BIT.RWU",
    "maske  USART.CR1.BIT.RE",
    "maske  USART.CR1.BIT.TE",
    "maske  USART.CR1.BIT.IDLEIE",
    "maske  USART.CR1.BIT.RXNEIE",
    "maske  USART.CR1.BIT.TCIE",
    "maske  USART.CR1.BIT.TXEIE",
    "maske  USART.CR1.BIT.PEIE",
    "maske  USART.CR1.BIT.PS",
    "maske  USART.CR1.BIT.PCE",
    "maske  USART.CR1.BIT.WAKE",
    "maske  USART.CR1.BIT.M",
    "maske  USART.CR1.BIT.UE",
    "maske  USART.CR1.BIT.OVER8",
    "ofset  USART.CR1",
    "maske  USART.CR2.BIT.ADD",
    "maske  USART.CR2.BIT.LBDL",
    "maske  USART.CR2.BIT.LBDIE",
    "maske  USART.CR2.BIT.LBCL",
    "maske  USART.CR2.BIT.CPHA",
    "maske  USART.CR2.BIT.CPOL",
    "maske  USART.CR2.BIT.CLKEN",
    "maske  USART.CR2.BIT.STOP",
    "maske  USART.CR2.BIT.LINEN",
    "ofset  USART.CR2",
    "maske  USART.CR3.BIT.EIE",
    "maske  USART.CR3.BIT.IREN",
    "maske  USART.CR3.BIT.IRLP",
    "maske  USART.CR3.BIT.HDSEL",
    "maske  USART.CR3.BIT.NACK",
    "maske  USART.CR3.BIT.SCEN",
    "maske  USART.CR3.BIT.DMAR",
    "maske  USART.CR3.BIT.DMAT",
    "maske  USART.CR3.BIT.RTSE",
    "maske  USART.CR3.BIT.CTSE",
    "maske  USART.CR3.BIT.CTSIE",
    "maske  USART.CR3.BIT.ONEBIT",
    "ofset  USART.CR3",
    "maske  USART.GTPR.BIT.PSC",
    "maske  USART.GTPR.BIT.GT",
    "ofset  USART.GTPR",
    "boyut  USART",
    "adres  USART2",
    "adres  USART3",
    "adres  UART4",
    "adres  UART5",
    "adres  UART7",
    "adres  UART8",
    "adres  USART1",
    "adres  USART6",
    "maske  WWDG.CR.BIT.T",
    "maske  WWDG.CR.BIT.WDGA",
    "ofset  WWDG.CR",
    "maske  WWDG.CFR.BIT.W",
    "maske  WWDG.CFR.BIT.WDGTB",
    "maske  WWDG.CFR.BIT.EWI",
    "ofset  WWDG.CFR",
    "maske  WWDG.SR.BIT.EWIF",
    "ofset  WWDG.SR",
    "boyut  WWDG",
    "adres  WWDG",
    "maske  SysTick.CTRL.BIT.COUNTFLAG",
    "maske  SysTick.CTRL.BIT.CLKSOURCE",
    "maske  SysTick.CTRL.BIT.TICKINT",
    "maske  SysTick.CTRL.BIT.ENABLE",
    "ofset  SysTick.CTRL",
    "maske  SysTick.LOAD.BIT.RELOAD",
    "ofset  SysTick.LOAD",
    "maske  SysTick.VAL.BIT.CURRENT",
    "ofset  SysTick.VAL",
    "maske  SysTick.CALIB.BIT.NOREF",
    "maske  SysTick.CALIB.BIT.SKEW",
    "maske  SysTick.CALIB.BIT.TENMS",
    "ofset  SysTick.CALIB",
    "boyut  SysTick",
    "adres  SysTick",
    "maske  NVIC.ISER0.BIT.WWDG_IRQ",
    "ofset  NVIC.WWDG_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.PVD_IRQ",
    "ofset  NVIC.PVD_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TAMP_STAMP_IRQ",
    "ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.RTC_WKUP_IRQ",
    "ofset  NVIC.RTC_WKUP_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.FLASH_IRQ",
    "ofset  NVIC.FLASH_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.RCC_IRQ",
    "ofset  NVIC.RCC_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.EXTI0_IRQ",
    "ofset  NVIC.EXTI0_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.EXTI1_IRQ",
    "ofset  NVIC.EXTI1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.EXTI2_IRQ",
    "ofset  NVIC.EXTI2_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.EXTI3_IRQ",
    "ofset  NVIC.EXTI3_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.EXTI4_IRQ",
    "ofset  NVIC.EXTI4_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream0_IRQ",
    "ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream1_IRQ",
    "ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream2_IRQ",
    "ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream3_IRQ",
    "ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream4_IRQ",
    "ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream5_IRQ",
    "ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.DMA1_Stream6_IRQ",
    "ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.ADC_IRQ",
    "ofset  NVIC.ADC_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.CAN1_TX_IRQ",
    "ofset  NVIC.CAN1_TX_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.CAN1_RX0_IRQ",
    "ofset  NVIC.CAN1_RX0_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.CAN1_RX1_IRQ",
    "ofset  NVIC.CAN1_RX1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.CAN1_SCE_IRQ",
    "ofset  NVIC.CAN1_SCE_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.EXTI9_5_IRQ",
    "ofset  NVIC.EXTI9_5_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM1_BRK_TIM9_IRQ",
    "ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM1_UP_TIM10_IRQ",
    "ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM1_TRG_COM_TIM11_IRQ",
    "ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM1_CC_IRQ",
    "ofset  NVIC.TIM1_CC_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM2_IRQ",
    "ofset  NVIC.TIM2_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM3_IRQ",
    "ofset  NVIC.TIM3_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.TIM4_IRQ",
    "ofset  NVIC.TIM4_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER0.BIT.I2C1_EV_IRQ",
    "ofset  NVIC.I2C1_EV_IRQn kesmesinin ISER registeri",
    "ofset  NVIC.ISER0",
    "maske  NVIC.ISER1.BIT.I2C1_ER_IRQ",
    "ofset  NVIC.I2C1_ER_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.I2C2_EV_IRQ",
    "ofset  NVIC.I2C2_EV_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.I2C2_ER_IRQ",
    "ofset  NVIC.I2C2_ER_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.SPI1_IRQ",
    "ofset  NVIC.SPI1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.SPI2_IRQ",
    "ofset  NVIC.SPI2_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.USART1_IRQ",
    "ofset  NVIC.USART1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.USART2_IRQ",
    "ofset  NVIC.USART2_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.USART3_IRQ",
    "ofset  NVIC.USART3_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.EXTI15_10_IRQ",
    "ofset  NVIC.EXTI15_10_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.RTC_Alarm_IRQ",
    "ofset  NVIC.RTC_Alarm_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.OTG_FS_WKUP_IRQ",
    "ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM8_BRK_TIM12_IRQ",
    "ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM8_UP_TIM13_IRQ",
    "ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM8_TRG_COM_TIM14_IRQ",
    "ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM8_CC_IRQ",
    "ofset  NVIC.TIM8_CC_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.DMA1_Stream7_IRQ",
    "ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.FMC_IRQ",
    "ofset  NVIC.FMC_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.SDIO_IRQ",
    "ofset  NVIC.SDIO_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM5_IRQ",
    "ofset  NVIC.TIM5_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.SPI3_IRQ",
    "ofset  NVIC.SPI3_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.UART4_IRQ",
    "ofset  NVIC.UART4_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.UART5_IRQ",
    "ofset  NVIC.UART5_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM6_DAC_IRQ",
    "ofset  NVIC.TIM6_DAC_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.TIM7_IRQ",
    "ofset  NVIC.TIM7_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.DMA2_Stream0_IRQ",
    "ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.DMA2_Stream1_IRQ",
    "ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.DMA2_Stream2_IRQ",
    "ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.DMA2_Stream3_IRQ",
    "ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.DMA2_Stream4_IRQ",
    "ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.ETH_IRQ",
    "ofset  NVIC.ETH_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.ETH_WKUP_IRQ",
    "ofset  NVIC.ETH_WKUP_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER1.BIT.CAN2_TX_IRQ",
    "ofset  NVIC.CAN2_TX_IRQn kesmesinin ISER registeri",
    "ofset  NVIC.ISER1",
    "maske  NVIC.ISER2.BIT.CAN2_RX0_IRQ",
    "ofset  NVIC.CAN2_RX0_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.CAN2_RX1_IRQ",
    "ofset  NVIC.CAN2_RX1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.CAN2_SCE_IRQ",
    "ofset  NVIC.CAN2_SCE_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.OTG_FS_IRQ",
    "ofset  NVIC.OTG_FS_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.DMA2_Stream5_IRQ",
    "ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.DMA2_Stream6_IRQ",
    "ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.DMA2_Stream7_IRQ",
    "ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.USART6_IRQ",
    "ofset  NVIC.USART6_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.I2C3_EV_IRQ",
    "ofset  NVIC.I2C3_EV_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.I2C3_ER_IRQ",
    "ofset  NVIC.I2C3_ER_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.OTG_HS_EP1_OUT_IRQ",
    "ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.OTG_HS_EP1_IN_IRQ",
    "ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.OTG_HS_WKUP_IRQ",
    "ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.OTG_HS_IRQ",
    "ofset  NVIC.OTG_HS_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.DCMI_IRQ",
    "ofset  NVIC.DCMI_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.HASH_RNG_IRQ",
    "ofset  NVIC.HASH_RNG_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.FPU_IRQ",
    "ofset  NVIC.FPU_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.UART7_IRQ",
    "ofset  NVIC.UART7_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.UART8_IRQ",
    "ofset  NVIC.UART8_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.SPI4_IRQ",
    "ofset  NVIC.SPI4_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.SPI5_IRQ",
    "ofset  NVIC.SPI5_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.SPI6_IRQ",
    "ofset  NVIC.SPI6_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.SAI1_IRQ",
    "ofset  NVIC.SAI1_IRQn kesmesinin ISER registeri",
    "maske  NVIC.ISER2.BIT.DMA2D_IRQ",
    "ofset  NVIC.DMA2D_IRQn kesmesinin ISER registeri",
    "ofset  NVIC.ISER2",
    "maske  NVIC.ICER0.BIT.WWDG_IRQ",
    "ofset  NVIC.WWDG_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.PVD_IRQ",
    "ofset  NVIC.PVD_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TAMP_STAMP_IRQ",
    "ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.RTC_WKUP_IRQ",
    "ofset  NVIC.RTC_WKUP_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.FLASH_IRQ",
    "ofset  NVIC.FLASH_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.RCC_IRQ",
    "ofset  NVIC.RCC_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.EXTI0_IRQ",
    "ofset  NVIC.EXTI0_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.EXTI1_IRQ",
    "ofset  NVIC.EXTI1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.EXTI2_IRQ",
    "ofset  NVIC.EXTI2_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.EXTI3_IRQ",
    "ofset  NVIC.EXTI3_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.EXTI4_IRQ",
    "ofset  NVIC.EXTI4_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream0_IRQ",
    "ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream1_IRQ",
    "ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream2_IRQ",
    "ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream3_IRQ",
    "ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream4_IRQ",
    "ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream5_IRQ",
    "ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.DMA1_Stream6_IRQ",
    "ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.ADC_IRQ",
    "ofset  NVIC.ADC_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.CAN1_TX_IRQ",
    "ofset  NVIC.CAN1_TX_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.CAN1_RX0_IRQ",
    "ofset  NVIC.CAN1_RX0_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.CAN1_RX1_IRQ",
    "ofset  NVIC.CAN1_RX1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.CAN1_SCE_IRQ",
    "ofset  NVIC.CAN1_SCE_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.EXTI9_5_IRQ",
    "ofset  NVIC.EXTI9_5_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM1_BRK_TIM9_IRQ",
    "ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM1_UP_TIM10_IRQ",
    "ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM1_TRG_COM_TIM11_IRQ",
    "ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM1_CC_IRQ",
    "ofset  NVIC.TIM1_CC_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM2_IRQ",
    "ofset  NVIC.TIM2_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM3_IRQ",
    "ofset  NVIC.TIM3_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.TIM4_IRQ",
    "ofset  NVIC.TIM4_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER0.BIT.I2C1_EV_IRQ",
    "ofset  NVIC.I2C1_EV_IRQn kesmesinin ICER registeri",
    "ofset  NVIC.ICER0",
    "maske  NVIC.ICER1.BIT.I2C1_ER_IRQ",
    "ofset  NVIC.I2C1_ER_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.I2C2_EV_IRQ",
    "ofset  NVIC.I2C2_EV_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.I2C2_ER_IRQ",
    "ofset  NVIC.I2C2_ER_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.SPI1_IRQ",
    "ofset  NVIC.SPI1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.SPI2_IRQ",
    "ofset  NVIC.SPI2_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.USART1_IRQ",
    "ofset  NVIC.USART1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.USART2_IRQ",
    "ofset  NVIC.USART2_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.USART3_IRQ",
    "ofset  NVIC.USART3_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.EXTI15_10_IRQ",
    "ofset  NVIC.EXTI15_10_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.RTC_Alarm_IRQ",
    "ofset  NVIC.RTC_Alarm_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.OTG_FS_WKUP_IRQ",
    "ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM8_BRK_TIM12_IRQ",
    "ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM8_UP_TIM13_IRQ",
    "ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM8_TRG_COM_TIM14_IRQ",
    "ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM8_CC_IRQ",
    "ofset  NVIC.TIM8_CC_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.DMA1_Stream7_IRQ",
    "ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.FMC_IRQ",
    "ofset  NVIC.FMC_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.SDIO_IRQ",
    "ofset  NVIC.SDIO_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM5_IRQ",
    "ofset  NVIC.TIM5_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.SPI3_IRQ",
    "ofset  NVIC.SPI3_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.UART4_IRQ",
    "ofset  NVIC.UART4_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.UART5_IRQ",
    "ofset  NVIC.UART5_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM6_DAC_IRQ",
    "ofset  NVIC.TIM6_DAC_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.TIM7_IRQ",
    "ofset  NVIC.TIM7_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.DMA2_Stream0_IRQ",
    "ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.DMA2_Stream1_IRQ",
    "ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.DMA2_Stream2_IRQ",
    "ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.DMA2_Stream3_IRQ",
    "ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.DMA2_Stream4_IRQ",
    "ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.ETH_IRQ",
    "ofset  NVIC.ETH_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.ETH_WKUP_IRQ",
    "ofset  NVIC.ETH_WKUP_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER1.BIT.CAN2_TX_IRQ",
    "ofset  NVIC.CAN2_TX_IRQn kesmesinin ICER registeri",
    "ofset  NVIC.ICER1",
    "maske  NVIC.ICER2.BIT.CAN2_RX0_IRQ",
    "ofset  NVIC.CAN2_RX0_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.CAN2_RX1_IRQ",
    "ofset  NVIC.CAN2_RX1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.CAN2_SCE_IRQ",
    "ofset  NVIC.CAN2_SCE_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.OTG_FS_IRQ",
    "ofset  NVIC.OTG_FS_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.DMA2_Stream5_IRQ",
    "ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.DMA2_Stream6_IRQ",
    "ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.DMA2_Stream7_IRQ",
    "ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.USART6_IRQ",
    "ofset  NVIC.USART6_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.I2C3_EV_IRQ",
    "ofset  NVIC.I2C3_EV_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.I2C3_ER_IRQ",
    "ofset  NVIC.I2C3_ER_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.OTG_HS_EP1_OUT_IRQ",
    "ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.OTG_HS_EP1_IN_IRQ",
    "ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.OTG_HS_WKUP_IRQ",
    "ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.OTG_HS_IRQ",
    "ofset  NVIC.OTG_HS_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.DCMI_IRQ",
    "ofset  NVIC.DCMI_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.HASH_RNG_IRQ",
    "ofset  NVIC.HASH_RNG_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.FPU_IRQ",
    "ofset  NVIC.FPU_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.UART7_IRQ",
    "ofset  NVIC.UART7_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.UART8_IRQ",
    "ofset  NVIC.UART8_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.SPI4_IRQ",
    "ofset  NVIC.SPI4_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.SPI5_IRQ",
    "ofset  NVIC.SPI5_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.SPI6_IRQ",
    "ofset  NVIC.SPI6_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.SAI1_IRQ",
    "ofset  NVIC.SAI1_IRQn kesmesinin ICER registeri",
    "maske  NVIC.ICER2.BIT.DMA2D_IRQ",
    "ofset  NVIC.DMA2D_IRQn kesmesinin ICER registeri",
    "ofset  NVIC.ICER2",
    "maske  NVIC.ISPR0.BIT.WWDG_IRQ",
    "ofset  NVIC.WWDG_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.PVD_IRQ",
    "ofset  NVIC.PVD_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TAMP_STAMP_IRQ",
    "ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.RTC_WKUP_IRQ",
    "ofset  NVIC.RTC_WKUP_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.FLASH_IRQ",
    "ofset  NVIC.FLASH_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.RCC_IRQ",
    "ofset  NVIC.RCC_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.EXTI0_IRQ",
    "ofset  NVIC.EXTI0_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.EXTI1_IRQ",
    "ofset  NVIC.EXTI1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.EXTI2_IRQ",
    "ofset  NVIC.EXTI2_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.EXTI3_IRQ",
    "ofset  NVIC.EXTI3_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.EXTI4_IRQ",
    "ofset  NVIC.EXTI4_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream0_IRQ",
    "ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream1_IRQ",
    "ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream2_IRQ",
    "ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream3_IRQ",
    "ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream4_IRQ",
    "ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream5_IRQ",
    "ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.DMA1_Stream6_IRQ",
    "ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.ADC_IRQ",
    "ofset  NVIC.ADC_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.CAN1_TX_IRQ",
    "ofset  NVIC.CAN1_TX_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.CAN1_RX0_IRQ",
    "ofset  NVIC.CAN1_RX0_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.CAN1_RX1_IRQ",
    "ofset  NVIC.CAN1_RX1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.CAN1_SCE_IRQ",
    "ofset  NVIC.CAN1_SCE_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.EXTI9_5_IRQ",
    "ofset  NVIC.EXTI9_5_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM1_BRK_TIM9_IRQ",
    "ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM1_UP_TIM10_IRQ",
    "ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM1_TRG_COM_TIM11_IRQ",
    "ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM1_CC_IRQ",
    "ofset  NVIC.TIM1_CC_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM2_IRQ",
    "ofset  NVIC.TIM2_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM3_IRQ",
    "ofset  NVIC.TIM3_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.TIM4_IRQ",
    "ofset  NVIC.TIM4_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR0.BIT.I2C1_EV_IRQ",
    "ofset  NVIC.I2C1_EV_IRQn kesmesinin ISPR registeri",
    "ofset  NVIC.ISPR0",
    "maske  NVIC.ISPR1.BIT.I2C1_ER_IRQ",
    "ofset  NVIC.I2C1_ER_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.I2C2_EV_IRQ",
    "ofset  NVIC.I2C2_EV_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.I2C2_ER_IRQ",
    "ofset  NVIC.I2C2_ER_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.SPI1_IRQ",
    "ofset  NVIC.SPI1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.SPI2_IRQ",
    "ofset  NVIC.SPI2_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.USART1_IRQ",
    "ofset  NVIC.USART1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.USART2_IRQ",
    "ofset  NVIC.USART2_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.USART3_IRQ",
    "ofset  NVIC.USART3_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.EXTI15_10_IRQ",
    "ofset  NVIC.EXTI15_10_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.RTC_Alarm_IRQ",
    "ofset  NVIC.RTC_Alarm_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.OTG_FS_WKUP_IRQ",
    "ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM8_BRK_TIM12_IRQ",
    "ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM8_UP_TIM13_IRQ",
    "ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM8_TRG_COM_TIM14_IRQ",
    "ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM8_CC_IRQ",
    "ofset  NVIC.TIM8_CC_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.DMA1_Stream7_IRQ",
    "ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.FMC_IRQ",
    "ofset  NVIC.FMC_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.SDIO_IRQ",
    "ofset  NVIC.SDIO_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM5_IRQ",
    "ofset  NVIC.TIM5_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.SPI3_IRQ",
    "ofset  NVIC.SPI3_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.UART4_IRQ",
    "ofset  NVIC.UART4_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.UART5_IRQ",
    "ofset  NVIC.UART5_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM6_DAC_IRQ",
    "ofset  NVIC.TIM6_DAC_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.TIM7_IRQ",
    "ofset  NVIC.TIM7_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.DMA2_Stream0_IRQ",
    "ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.DMA2_Stream1_IRQ",
    "ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.DMA2_Stream2_IRQ",
    "ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.DMA2_Stream3_IRQ",
    "ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.DMA2_Stream4_IRQ",
    "ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.ETH_IRQ",
    "ofset  NVIC.ETH_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.ETH_WKUP_IRQ",
    "ofset  NVIC.ETH_WKUP_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR1.BIT.CAN2_TX_IRQ",
    "ofset  NVIC.CAN2_TX_IRQn kesmesinin ISPR registeri",
    "ofset  NVIC.ISPR1",
    "maske  NVIC.ISPR2.BIT.CAN2_RX0_IRQ",
    "ofset  NVIC.CAN2_RX0_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.CAN2_RX1_IRQ",
    "ofset  NVIC.CAN2_RX1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.CAN2_SCE_IRQ",
    "ofset  NVIC.CAN2_SCE_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.OTG_FS_IRQ",
    "ofset  NVIC.OTG_FS_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.DMA2_Stream5_IRQ",
    "ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.DMA2_Stream6_IRQ",
    "ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.DMA2_Stream7_IRQ",
    "ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.USART6_IRQ",
    "ofset  NVIC.USART6_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.I2C3_EV_IRQ",
    "ofset  NVIC.I2C3_EV_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.I2C3_ER_IRQ",
    "ofset  NVIC.I2C3_ER_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.OTG_HS_EP1_OUT_IRQ",
    "ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.OTG_HS_EP1_IN_IRQ",
    "ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.OTG_HS_WKUP_IRQ",
    "ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.OTG_HS_IRQ",
    "ofset  NVIC.OTG_HS_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.DCMI_IRQ",
    "ofset  NVIC.DCMI_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.HASH_RNG_IRQ",
    "ofset  NVIC.HASH_RNG_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.FPU_IRQ",
    "ofset  NVIC.FPU_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.UART7_IRQ",
    "ofset  NVIC.UART7_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.UART8_IRQ",
    "ofset  NVIC.UART8_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.SPI4_IRQ",
    "ofset  NVIC.SPI4_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.SPI5_IRQ",
    "ofset  NVIC.SPI5_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.SPI6_IRQ",
    "ofset  NVIC.SPI6_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.SAI1_IRQ",
    "ofset  NVIC.SAI1_IRQn kesmesinin ISPR registeri",
    "maske  NVIC.ISPR2.BIT.DMA2D_IRQ",
    "ofset  NVIC.DMA2D_IRQn kesmesinin ISPR registeri",
    "ofset  NVIC.ISPR2",
    "maske  NVIC.ICPR0.BIT.WWDG_IRQ",
    "ofset  NVIC.WWDG_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.PVD_IRQ",
    "ofset  NVIC.PVD_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TAMP_STAMP_IRQ",
    "ofset  NVIC.TAMP_STAMP_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.RTC_WKUP_IRQ",
    "ofset  NVIC.RTC_WKUP_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.FLASH_IRQ",
    "ofset  NVIC.FLASH_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.RCC_IRQ",
    "ofset  NVIC.RCC_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.EXTI0_IRQ",
    "ofset  NVIC.EXTI0_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.EXTI1_IRQ",
    "ofset  NVIC.EXTI1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.EXTI2_IRQ",
    "ofset  NVIC.EXTI2_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.EXTI3_IRQ",
    "ofset  NVIC.EXTI3_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.EXTI4_IRQ",
    "ofset  NVIC.EXTI4_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream0_IRQ",
    "ofset  NVIC.DMA1_Stream0_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream1_IRQ",
    "ofset  NVIC.DMA1_Stream1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream2_IRQ",
    "ofset  NVIC.DMA1_Stream2_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream3_IRQ",
    "ofset  NVIC.DMA1_Stream3_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream4_IRQ",
    "ofset  NVIC.DMA1_Stream4_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream5_IRQ",
    "ofset  NVIC.DMA1_Stream5_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.DMA1_Stream6_IRQ",
    "ofset  NVIC.DMA1_Stream6_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.ADC_IRQ",
    "ofset  NVIC.ADC_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.CAN1_TX_IRQ",
    "ofset  NVIC.CAN1_TX_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.CAN1_RX0_IRQ",
    "ofset  NVIC.CAN1_RX0_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.CAN1_RX1_IRQ",
    "ofset  NVIC.CAN1_RX1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.CAN1_SCE_IRQ",
    "ofset  NVIC.CAN1_SCE_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.EXTI9_5_IRQ",
    "ofset  NVIC.EXTI9_5_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM1_BRK_TIM9_IRQ",
    "ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM1_UP_TIM10_IRQ",
    "ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM1_TRG_COM_TIM11_IRQ",
    "ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM1_CC_IRQ",
    "ofset  NVIC.TIM1_CC_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM2_IRQ",
    "ofset  NVIC.TIM2_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM3_IRQ",
    "ofset  NVIC.TIM3_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.TIM4_IRQ",
    "ofset  NVIC.TIM4_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR0.BIT.I2C1_EV_IRQ",
    "ofset  NVIC.I2C1_EV_IRQn kesmesinin ICPR registeri",
    "ofset  NVIC.ICPR0",
    "maske  NVIC.ICPR1.BIT.I2C1_ER_IRQ",
    "ofset  NVIC.I2C1_ER_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.I2C2_EV_IRQ",
    "ofset  NVIC.I2C2_EV_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.I2C2_ER_IRQ",
    "ofset  NVIC.I2C2_ER_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.SPI1_IRQ",
    "ofset  NVIC.SPI1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.SPI2_IRQ",
    "ofset  NVIC.SPI2_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.USART1_IRQ",
    "ofset  NVIC.USART1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.USART2_IRQ",
    "ofset  NVIC.USART2_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.USART3_IRQ",
    "ofset  NVIC.USART3_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.EXTI15_10_IRQ",
    "ofset  NVIC.EXTI15_10_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.RTC_Alarm_IRQ",
    "ofset  NVIC.RTC_Alarm_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.OTG_FS_WKUP_IRQ",
    "ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM8_BRK_TIM12_IRQ",
    "ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM8_UP_TIM13_IRQ",
    "ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM8_TRG_COM_TIM14_IRQ",
    "ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM8_CC_IRQ",
    "ofset  NVIC.TIM8_CC_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.DMA1_Stream7_IRQ",
    "ofset  NVIC.DMA1_Stream7_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.FMC_IRQ",
    "ofset  NVIC.FMC_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.SDIO_IRQ",
    "ofset  NVIC.SDIO_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM5_IRQ",
    "ofset  NVIC.TIM5_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.SPI3_IRQ",
    "ofset  NVIC.SPI3_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.UART4_IRQ",
    "ofset  NVIC.UART4_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.UART5_IRQ",
    "ofset  NVIC.UART5_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM6_DAC_IRQ",
    "ofset  NVIC.TIM6_DAC_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.TIM7_IRQ",
    "ofset  NVIC.TIM7_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.DMA2_Stream0_IRQ",
    "ofset  NVIC.DMA2_Stream0_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.DMA2_Stream1_IRQ",
    "ofset  NVIC.DMA2_Stream1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.DMA2_Stream2_IRQ",
    "ofset  NVIC.DMA2_Stream2_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.DMA2_Stream3_IRQ",
    "ofset  NVIC.DMA2_Stream3_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.DMA2_Stream4_IRQ",
    "ofset  NVIC.DMA2_Stream4_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.ETH_IRQ",
    "ofset  NVIC.ETH_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.ETH_WKUP_IRQ",
    "ofset  NVIC.ETH_WKUP_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR1.BIT.CAN2_TX_IRQ",
    "ofset  NVIC.CAN2_TX_IRQn kesmesinin ICPR registeri",
    "ofset  NVIC.ICPR1",
    "maske  NVIC.ICPR2.BIT.CAN2_RX0_IRQ",
    "ofset  NVIC.CAN2_RX0_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.CAN2_RX1_IRQ",
    "ofset  NVIC.CAN2_RX1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.CAN2_SCE_IRQ",
    "ofset  NVIC.CAN2_SCE_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.OTG_FS_IRQ",
    "ofset  NVIC.OTG_FS_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.DMA2_Stream5_IRQ",
    "ofset  NVIC.DMA2_Stream5_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.DMA2_Stream6_IRQ",
    "ofset  NVIC.DMA2_Stream6_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.DMA2_Stream7_IRQ",
    "ofset  NVIC.DMA2_Stream7_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.USART6_IRQ",
    "ofset  NVIC.USART6_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.I2C3_EV_IRQ",
    "ofset  NVIC.I2C3_EV_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.I2C3_ER_IRQ",
    "ofset  NVIC.I2C3_ER_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.OTG_HS_EP1_OUT_IRQ",
    "ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.OTG_HS_EP1_IN_IRQ",
    "ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.OTG_HS_WKUP_IRQ",
    "ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.OTG_HS_IRQ",
    "ofset  NVIC.OTG_HS_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.DCMI_IRQ",
    "ofset  NVIC.DCMI_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.HASH_RNG_IRQ",
    "ofset  NVIC.HASH_RNG_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.FPU_IRQ",
    "ofset  NVIC.FPU_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.UART7_IRQ",
    "ofset  NVIC.UART7_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.UART8_IRQ",
    "ofset  NVIC.UART8_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.SPI4_IRQ",
    "ofset  NVIC.SPI4_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.SPI5_IRQ",
    "ofset  NVIC.SPI5_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.SPI6_IRQ",
    "ofset  NVIC.SPI6_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.SAI1_IRQ",
    "ofset  NVIC.SAI1_IRQn kesmesinin ICPR registeri",
    "maske  NVIC.ICPR2.BIT.DMA2D_IRQ",
    "ofset  NVIC.DMA2D_IRQn kesmesinin ICPR registeri",
    "ofset  NVIC.ICPR2",
    "maske  NVIC.IABR0.BIT.WWDG_IRQ",
    "ofset  NVIC.WWDG_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.PVD_IRQ",
    "ofset  NVIC.PVD_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TAMP_STAMP_IRQ",
    "ofset  NVIC.TAMP_STAMP_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.RTC_WKUP_IRQ",
    "ofset  NVIC.RTC_WKUP_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.FLASH_IRQ",
    "ofset  NVIC.FLASH_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.RCC_IRQ",
    "ofset  NVIC.RCC_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.EXTI0_IRQ",
    "ofset  NVIC.EXTI0_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.EXTI1_IRQ",
    "ofset  NVIC.EXTI1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.EXTI2_IRQ",
    "ofset  NVIC.EXTI2_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.EXTI3_IRQ",
    "ofset  NVIC.EXTI3_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.EXTI4_IRQ",
    "ofset  NVIC.EXTI4_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream0_IRQ",
    "ofset  NVIC.DMA1_Stream0_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream1_IRQ",
    "ofset  NVIC.DMA1_Stream1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream2_IRQ",
    "ofset  NVIC.DMA1_Stream2_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream3_IRQ",
    "ofset  NVIC.DMA1_Stream3_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream4_IRQ",
    "ofset  NVIC.DMA1_Stream4_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream5_IRQ",
    "ofset  NVIC.DMA1_Stream5_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.DMA1_Stream6_IRQ",
    "ofset  NVIC.DMA1_Stream6_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.ADC_IRQ",
    "ofset  NVIC.ADC_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.CAN1_TX_IRQ",
    "ofset  NVIC.CAN1_TX_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.CAN1_RX0_IRQ",
    "ofset  NVIC.CAN1_RX0_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.CAN1_RX1_IRQ",
    "ofset  NVIC.CAN1_RX1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.CAN1_SCE_IRQ",
    "ofset  NVIC.CAN1_SCE_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.EXTI9_5_IRQ",
    "ofset  NVIC.EXTI9_5_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM1_BRK_TIM9_IRQ",
    "ofset  NVIC.TIM1_BRK_TIM9_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM1_UP_TIM10_IRQ",
    "ofset  NVIC.TIM1_UP_TIM10_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM1_TRG_COM_TIM11_IRQ",
    "ofset  NVIC.TIM1_TRG_COM_TIM11_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM1_CC_IRQ",
    "ofset  NVIC.TIM1_CC_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM2_IRQ",
    "ofset  NVIC.TIM2_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM3_IRQ",
    "ofset  NVIC.TIM3_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.TIM4_IRQ",
    "ofset  NVIC.TIM4_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR0.BIT.I2C1_EV_IRQ",
    "ofset  NVIC.I2C1_EV_IRQn kesmesinin IABR registeri",
    "ofset  NVIC.IABR0",
    "maske  NVIC.IABR1.BIT.I2C1_ER_IRQ",
    "ofset  NVIC.I2C1_ER_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.I2C2_EV_IRQ",
    "ofset  NVIC.I2C2_EV_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.I2C2_ER_IRQ",
    "ofset  NVIC.I2C2_ER_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.SPI1_IRQ",
    "ofset  NVIC.SPI1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.SPI2_IRQ",
    "ofset  NVIC.SPI2_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.USART1_IRQ",
    "ofset  NVIC.USART1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.USART2_IRQ",
    "ofset  NVIC.USART2_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.USART3_IRQ",
    "ofset  NVIC.USART3_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.EXTI15_10_IRQ",
    "ofset  NVIC.EXTI15_10_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.RTC_Alarm_IRQ",
    "ofset  NVIC.RTC_Alarm_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.OTG_FS_WKUP_IRQ",
    "ofset  NVIC.OTG_FS_WKUP_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM8_BRK_TIM12_IRQ",
    "ofset  NVIC.TIM8_BRK_TIM12_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM8_UP_TIM13_IRQ",
    "ofset  NVIC.TIM8_UP_TIM13_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM8_TRG_COM_TIM14_IRQ",
    "ofset  NVIC.TIM8_TRG_COM_TIM14_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM8_CC_IRQ",
    "ofset  NVIC.TIM8_CC_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.DMA1_Stream7_IRQ",
    "ofset  NVIC.DMA1_Stream7_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.FMC_IRQ",
    "ofset  NVIC.FMC_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.SDIO_IRQ",
    "ofset  NVIC.SDIO_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM5_IRQ",
    "ofset  NVIC.TIM5_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.SPI3_IRQ",
    "ofset  NVIC.SPI3_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.UART4_IRQ",
    "ofset  NVIC.UART4_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.UART5_IRQ",
    "ofset  NVIC.UART5_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM6_DAC_IRQ",
    "ofset  NVIC.TIM6_DAC_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.TIM7_IRQ",
    "ofset  NVIC.TIM7_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.DMA2_Stream0_IRQ",
    "ofset  NVIC.DMA2_Stream0_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.DMA2_Stream1_IRQ",
    "ofset  NVIC.DMA2_Stream1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.DMA2_Stream2_IRQ",
    "ofset  NVIC.DMA2_Stream2_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.DMA2_Stream3_IRQ",
    "ofset  NVIC.DMA2_Stream3_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.DMA2_Stream4_IRQ",
    "ofset  NVIC.DMA2_Stream4_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.ETH_IRQ",
    "ofset  NVIC.ETH_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.ETH_WKUP_IRQ",
    "ofset  NVIC.ETH_WKUP_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR1.BIT.CAN2_TX_IRQ",
    "ofset  NVIC.CAN2_TX_IRQn kesmesinin IABR registeri",
    "ofset  NVIC.IABR1",
    "maske  NVIC.IABR2.BIT.CAN2_RX0_IRQ",
    "ofset  NVIC.CAN2_RX0_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.CAN2_RX1_IRQ",
    "ofset  NVIC.CAN2_RX1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.CAN2_SCE_IRQ",
    "ofset  NVIC.CAN2_SCE_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.OTG_FS_IRQ",
    "ofset  NVIC.OTG_FS_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.DMA2_Stream5_IRQ",
    "ofset  NVIC.DMA2_Stream5_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.DMA2_Stream6_IRQ",
    "ofset  NVIC.DMA2_Stream6_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.DMA2_Stream7_IRQ",
    "ofset  NVIC.DMA2_Stream7_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.USART6_IRQ",
    "ofset  NVIC.USART6_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.I2C3_EV_IRQ",
    "ofset  NVIC.I2C3_EV_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.I2C3_ER_IRQ",
    "ofset  NVIC.I2C3_ER_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.OTG_HS_EP1_OUT_IRQ",
    "ofset  NVIC.OTG_HS_EP1_OUT_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.OTG_HS_EP1_IN_IRQ",
    "ofset  NVIC.OTG_HS_EP1_IN_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.OTG_HS_WKUP_IRQ",
    "ofset  NVIC.OTG_HS_WKUP_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.OTG_HS_IRQ",
    "ofset  NVIC.OTG_HS_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.DCMI_IRQ",
    "ofset  NVIC.DCMI_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.HASH_RNG_IRQ",
    "ofset  NVIC.HASH_RNG_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.FPU_IRQ",
    "ofset  NVIC.FPU_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.UART7_IRQ",
    "ofset  NVIC.UART7_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.UART8_IRQ",
    "ofset  NVIC.UART8_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.SPI4_IRQ",
    "ofset  NVIC.SPI4_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.SPI5_IRQ",
    "ofset  NVIC.SPI5_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.SPI6_IRQ",
    "ofset  NVIC.SPI6_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.SAI1_IRQ",
    "ofset  NVIC.SAI1_IRQn kesmesinin IABR registeri",
    "maske  NVIC.IABR2.BIT.DMA2D_IRQ",
    "ofset  NVIC.DMA2D_IRQn kesmesinin IABR registeri",
    "ofset  NVIC.IABR2",
    "maske  NVIC.IP.BIT.ONCELIK",
    "ofset  NVIC.IP",
    "maske  NVIC.STIR.BIT.INTID",
    "ofset  NVIC.STIR",
    "boyut  NVIC",
    "adres  NVIC",
    "kesme  WWDG_IRQn",
    "kesme  PVD_IRQn",
    "kesme  TAMP_STAMP_IRQn",
    "kesme  RTC_WKUP_IRQn",
    "kesme  FLASH_IRQn",
    "kesme  RCC_IRQn",
    "kesme  EXTI0_IRQn",
    "kesme  EXTI1_IRQn",
    "kesme  EXTI2_IRQn",
    "kesme  EXTI3_IRQn",
    "kesme  EXTI4_IRQn",
    "kesme  DMA1_Stream0_IRQn",
    "kesme  DMA1_Stream1_IRQn",
    "kesme  DMA1_Stream2_IRQn",
    "kesme  DMA1_Stream3_IRQn",
    "kesme  DMA1_Stream4_IRQn",
    "kesme  DMA1_Stream5_IRQn",
    "kesme  DMA1_Stream6_IRQn",
    "kesme  ADC_IRQn",
    "kesme  CAN1_TX_IRQn",
    "kesme  CAN1_RX0_IRQn",
    "kesme  CAN1_RX1_IRQn",
    "kesme  CAN1_SCE_IRQn",
    "kesme  EXTI9_5_IRQn",
    "kesme  TIM1_BRK_TIM9_IRQn",
    "kesme  TIM1_UP_TIM10_IRQn",
    "kesme  TIM1_TRG_COM_TIM11_IRQn",
    "kesme  TIM1_CC_IRQn",
    "kesme  TIM2_IRQn",
    "kesme  TIM3_IRQn",
    "kesme  TIM4_IRQn",
    "kesme  I2C1_EV_IRQn",
    "kesme  I2C1_ER_IRQn",
    "kesme  I2C2_EV_IRQn",
    "kesme  I2C2_ER_IRQn",
    "kesme  SPI1_IRQn",
    "kesme  SPI2_IRQn",
    "kesme  USART1_IRQn",
    "kesme  USART2_IRQn",
    "kesme  USART3_IRQn",
    "kesme  EXTI15_10_IRQn",
    "kesme  RTC_Alarm_IRQn",
    "kesme  OTG_FS_WKUP_IRQn",
    "kesme  TIM8_BRK_TIM12_IRQn",
    "kesme  TIM8_UP_TIM13_IRQn",
    "kesme  TIM8_TRG_COM_TIM14_IRQn",
    "kesme  TIM8_CC_IRQn",
    "kesme  DMA1_Stream7_IRQn",
    "kesme  FMC_IRQn",
    "kesme  SDIO_IRQn",
    "kesme  TIM5_IRQn",
    "kesme  SPI3_IRQn",
    "kesme  UART4_IRQn",
    "kesme  UART5_IRQn",
    "kesme  TIM6_DAC_IRQn",
    "kesme  TIM7_IRQn",
    "kesme  DMA2_Stream0_IRQn",
    "kesme  DMA2_Stream1_IRQn",
    "kesme  DMA2_Stream2_IRQn",
    "kesme  DMA2_Stream3_IRQn",
    "kesme  DMA2_Stream4_IRQn",
    "kesme  ETH_IRQn",
    "kesme  ETH_WKUP_IRQn",
    "kesme  CAN2_TX_IRQn",
    "kesme  CAN2_RX0_IRQn",
    "kesme  CAN2_RX1_IRQn",
    "kesme  CAN2_SCE_IRQn",
    "kesme  OTG_FS_IRQn",
    "kesme  DMA2_Stream5_IRQn",
    "kesme  DMA2_Stream6_IRQn",
    "kesme  DMA2_Stream7_IRQn",
    "kesme  USART6_IRQn",
    "kesme  I2C3_EV_IRQn",
    "kesme  I2C3_ER_IRQn",
    "kesme  OTG_HS_EP1_OUT_IRQn",
    "kesme  OTG_HS_EP1_IN_IRQn",
    "kesme  OTG_HS_WKUP_IRQn",
    "kesme  OTG_HS_IRQn",
    "kesme  DCMI_IRQn",
    "kesme  HASH_RNG_IRQn",
    "kesme  FPU_IRQn",
    "kesme  UART7_IRQn",
    "kesme  UART8_IRQn",
    "kesme  SPI4_IRQn",
    "kesme  SPI5_IRQn",
    "kesme  SPI6_IRQn",
    "kesme  SAI1_IRQn",
    "kesme  DMA2D_IRQn",
};
