/* Bu dosya araclar/kutuphane_uret.py ile üretilmiştir; elle değiştirmeyin. */
/* Başlıklardaki "Kullanım" örneklerinin gerçekten derlendiğini denetler (yalnızca derlenir, çalıştırılmaz). */
#include <stdint.h>
#include "STM32F427.h"

void ornek_ADC(void)
{
    RCC->APB2ENR.BIT.ADC1EN = 1;          // ADC1 saatini aç
    ADC->CCR.BIT.ADCPRE = 1;              // ortak ADC saati: PCLK2 / 4
    ADC1->SQR3.BIT.SQ1 = 5;               // ilk dönüşüm kanal 5 (PA5)
    ADC1->CR2.BIT.ADON = 1;               // ADC1'i aç
    ADC1->CR2.BIT.SWSTART = 1;            // dönüşümü başlat
    while (!ADC1->SR.BIT.EOC) { }         // dönüşümün bitmesini bekle
    uint32_t olcum = ADC1->DR.BIT.DATA;   // 12 bitlik sonuç
}

void ornek_DAC(void)
{
    RCC->APB1ENR.BIT.DACEN = 1;           // DAC saatini aç
    DAC->CR.BIT.EN1 = 1;                  // 1. kanal (PA4) açık
    DAC->DHR12R1.BIT.DACC1DHR = 2048;     // çıkış yaklaşık VREF+ / 2
}

void ornek_DMA(void)
{
    RCC->AHB1ENR.BIT.DMA2EN = 1;                           // DMA2 saatini aç
    DMA2_Stream0->CR.BIT.EN = 0;                           // ayar öncesi akışı durdur
    while (DMA2_Stream0->CR.BIT.EN) { }
    DMA2_Stream0->PAR.REG = (uint32_t)(uintptr_t)&ADC1->DR; // kaynak: ADC1 veri registeri
    DMA2_Stream0->NDTR.BIT.NDT = 16;                       // 16 aktarım
    DMA2_Stream0->CR.BIT.CHSEL = 0;                        // kanal 0 = ADC1
    DMA2_Stream0->CR.BIT.MINC = 1;                         // bellek adresi artsın
    DMA2->LIFCR.BIT.CTCIF0 = 1;                            // akış 0'ın 'bitti' bayrağını sil
}

void ornek_EXTI(void)
{
    EXTI->IMR.BIT.MR0 = 1;                // EXTI0 hattının kesmesi açık
    EXTI->RTSR.BIT.TR0 = 1;               // yükselen kenarda tetiklensin
    if (EXTI->PR.BIT.PR0) {               // hat 0 bekliyor mu?
        EXTI->PR.REG = (1u << 0);         // yalnızca hat 0'ı sil (1 yazarak)
    }
}

void ornek_FLASH(void)
{
    FLASH->ACR.BIT.LATENCY = 5;           // 168 MHz ve 3,3 V için 5 bekleme durumu
    FLASH->ACR.BIT.PRFTEN = 1;            // ön getirme
    FLASH->ACR.BIT.ICEN = 1;              // komut önbelleği
    FLASH->ACR.BIT.DCEN = 1;              // veri önbelleği
    if (FLASH->CR.BIT.LOCK) {             // FLASH_CR kilidini aç
        FLASH->KEYR.REG = 0x45670123u;
        FLASH->KEYR.REG = 0xCDEF89ABu;
    }
}

void ornek_GPIO(void)
{
    RCC->AHB1ENR.BIT.GPIOGEN = 1;         // G portunun saatini aç
    GPIOG->MODER.BIT.MODER13 = 1;         // PG13 çıkış (01)
    GPIOG->OTYPER.BIT.OT13 = 0;           // push-pull
    GPIOG->ODR.BIT.OD13 ^= 1;             // PG13'ü tersle (oku-değiştir-yaz)
    GPIOG->BSRR.BIT.BS13 = 1;             // PG13 = 1, tek yazmada
    GPIOG->BSRR.REG = (1u << (13 + 16));  // PG13 = 0 (BR13)
    uint32_t dugme = GPIOA->IDR.BIT.ID0;  // PA0'ı oku
    GPIOA->AFRL.BIT.AFSEL2 = 7;           // PA2 -> AF7 (USART2_TX)
}

void ornek_I2C(void)
{
    RCC->APB1ENR.BIT.I2C1EN = 1;          // I2C1 saatini aç
    I2C1->CR1.BIT.PE = 0;                 // ayar öncesi kapat
    I2C1->CR2.BIT.FREQ = 42;              // APB1 = 42 MHz
    I2C1->CCR.BIT.CCR = 210;              // 100 kHz: 42 MHz / (2 x 100 kHz)
    I2C1->TRISE.BIT.TRISE = 43;           // 1000 ns / 23,8 ns + 1
    I2C1->CR1.BIT.PE = 1;                 // aç
    I2C1->CR1.BIT.START = 1;              // başlangıç koşulu
    while (!I2C1->SR1.BIT.SB) { }         // başlangıç gönderildi mi?
}

void ornek_IWDG(void)
{
    IWDG->KR.REG = 0x5555u;               // PR ve RLR yazma korumasını kaldır
    IWDG->PR.BIT.PR = 4;                  // LSI / 64
    IWDG->RLR.BIT.RL = 500;               // 32 kHz / 64 = 500 Hz -> yaklaşık 1 s
    IWDG->KR.REG = 0xCCCCu;               // başlat
    IWDG->KR.REG = 0xAAAAu;               // sayacı yenile
}

void ornek_NVIC(void)
{
    NVIC->IP[TIM2_IRQn].BIT.ONCELIK = 5;  // TIM2 önceliği 5 (0 en yüksek)
    NVIC->ISER0.BIT.TIM2_IRQ = 1;         // TIM2 kesmesini aç (28 -> ISER0)
    NVIC->ISER1.BIT.USART1_IRQ = 1;       // USART1 kesmesini aç (37 -> ISER1)
    NVIC->ICER0.REG = (1u << TIM2_IRQn);  // TIM2'yi kapat: yalnızca bu bit (bkz. ICER notu)
    NVIC->STIR.BIT.INTID = EXTI0_IRQn;    // EXTI0 kesmesini yazılımla tetikle
}

void ornek_PWR(void)
{
    RCC->APB1ENR.BIT.PWREN = 1;           // PWR saatini aç
    PWR->CR.BIT.VOS = 3;                  // gerilim ölçeği 1 (yüksek hız için)
    PWR->CR.BIT.DBP = 1;                  // RTC ve yedek alanına yazma izni
}

void ornek_RCC(void)
{
    RCC->CR.BIT.HSEON = 1;                // dış kristali aç
    while (!RCC->CR.BIT.HSERDY) { }
    RCC->PLLCFGR.BIT.PLLSRC = 1;          // PLL kaynağı HSE
    RCC->PLLCFGR.BIT.PLLM = 8;            // 8 MHz / 8 = 1 MHz
    RCC->PLLCFGR.BIT.PLLN = 336;          // x 336 = 336 MHz VCO
    RCC->PLLCFGR.BIT.PLLP = 0;            // / 2 = 168 MHz
    RCC->CR.BIT.PLLON = 1;
    while (!RCC->CR.BIT.PLLRDY) { }
    RCC->CFGR.BIT.PPRE1 = 5;              // APB1 = HCLK / 4
    RCC->CFGR.BIT.PPRE2 = 4;              // APB2 = HCLK / 2
    RCC->CFGR.BIT.SW = 2;                 // sistem saati = PLL
    while (RCC->CFGR.BIT.SWS != 2) { }
}

void ornek_RTC(void)
{
    RCC->APB1ENR.BIT.PWREN = 1;
    PWR->CR.BIT.DBP = 1;                  // yedek alanına yazma izni
    RTC->WPR.REG = 0xCA;                  // yazma korumasını kaldır
    RTC->WPR.REG = 0x53;
    RTC->ISR.BIT.INIT = 1;                // başlatma moduna gir
    while (!RTC->ISR.BIT.INITF) { }
    RTC->TR.BIT.HT = 1;                   // saat 12 (BCD: onlar 1, birler 2)
    RTC->TR.BIT.HU = 2;
    RTC->ISR.BIT.INIT = 0;                // saat işlemeye başlar
    uint32_t saniye = RTC->TR.BIT.ST * 10 + RTC->TR.BIT.SU;
}

void ornek_SPI(void)
{
    RCC->APB2ENR.BIT.SPI1EN = 1;          // SPI1 saatini aç
    SPI1->CR1.BIT.MSTR = 1;               // ana (master) mod
    SPI1->CR1.BIT.BR = 3;                 // fPCLK / 16
    SPI1->CR1.BIT.SSM = 1;                // NSS yazılımla
    SPI1->CR1.BIT.SSI = 1;
    SPI1->CR1.BIT.SPE = 1;                // SPI'yi aç
    while (!SPI1->SR.BIT.TXE) { }         // gönderme tamponu boş mu?
    SPI1->DR.REG = 0x55;                  // bayt gönder
}

void ornek_SYSCFG(void)
{
    RCC->APB2ENR.BIT.SYSCFGEN = 1;        // SYSCFG saatini aç
    SYSCFG->EXTICR1.BIT.EXTI0 = 0;        // EXTI0 hattı PA0'dan (0 = A portu)
    SYSCFG->EXTICR4.BIT.EXTI13 = 2;       // EXTI13 hattı PC13'ten (2 = C portu)
}

void ornek_SysTick(void)
{
    SysTick->LOAD.BIT.RELOAD = 16000 - 1; // 16 MHz'te 1 ms
    SysTick->VAL.REG = 0;                 // sayacı sıfırla
    SysTick->CTRL.BIT.CLKSOURCE = 1;      // işlemci saatiyle say
    SysTick->CTRL.BIT.TICKINT = 1;        // her sıfırda kesme
    SysTick->CTRL.BIT.ENABLE = 1;         // saymaya başla
    while (!SysTick->CTRL.BIT.COUNTFLAG) { }
}

void ornek_TIM(void)
{
    RCC->APB1ENR.BIT.TIM2EN = 1;          // TIM2 saatini aç
    TIM2->PSC.BIT.PSC = 16000 - 1;        // 16 MHz / 16000 = 1 kHz
    TIM2->ARR.BIT.ARR = 1000 - 1;         // 1000 sayımda (1 s) bir taşma
    TIM2->DIER.BIT.UIE = 1;               // güncelleme kesmesi
    TIM2->CR1.BIT.CEN = 1;                // saymaya başla
    TIM2->SR.REG = ~(1u << 0);            // yalnızca UIF bayrağını sil
    TIM3->CCMR1.BIT.OC1M = 6;             // TIM3 kanal 1: PWM mod 1 (çıkış görünümü)
    TIM4->CCMR1.BIT_GIRIS.CC1S = 1;       // TIM4 kanal 1: giriş yakalama, TI1
    TIM4->CCMR1.BIT_GIRIS.IC1F = 3;       // aynı register, giriş görünümü: filtre
}

void ornek_USART(void)
{
    RCC->APB2ENR.BIT.USART1EN = 1;        // USART1 saatini aç
    USART1->BRR.BIT.DIV_Mantissa = 8;     // 16 MHz / (16 x 115200) = 8,68
    USART1->BRR.BIT.DIV_Fraction = 11;    // 0,68 x 16 = 11
    USART1->CR1.BIT.TE = 1;               // verici açık
    USART1->CR1.BIT.UE = 1;               // USART açık
    while (!USART1->SR.BIT.TXE) { }       // gönderme registeri boş mu?
    USART1->DR.REG = 'A';                 // karakter gönder (BIT değil REG: DR notuna bakın)
    char gelen = (char)USART1->DR.BIT.DR; // gelen karakteri oku (okumak RXNE'yi siler)
}

void ornek_WWDG(void)
{
    RCC->APB1ENR.BIT.WWDGEN = 1;          // WWDG saatini aç
    WWDG->CFR.BIT.WDGTB = 3;              // PCLK1 / 4096 / 8
    WWDG->CFR.BIT.W = 0x50;               // pencerenin üst sınırı
    WWDG->CR.REG = 0x80 | 0x7F;           // WDGA = 1, T = 0x7F: başlat
}

