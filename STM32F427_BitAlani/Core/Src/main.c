/**
 * @file  main.c
 * @brief Bit alanı tabanlı register kütüphanesinin kart üzerinde kullanım örneği
 *        (STM32F427, doğrudan register erişimi, HAL yok).
 *
 * Ne yapar:
 *   - PG13'teki LED'i SysTick'in saydığı milisaniyelere göre yakıp söndürür.
 *   - PA0'daki butona her basışta EXTI0 kesmesi gelir ve yanıp sönme süresi yarıya iner
 *     (1000 -> 500 -> 250 -> 125 -> yeniden 1000 ms).
 *   - Her basışta USART1 üzerinden (PA9 = TX, 115200 baud, 8 veri biti, eşlik yok, 1 durma biti)
 *     "Buton: <sayı>, süre: <ms> ms" satırını gönderir.
 *
 * Pinler STM32F429I-DISCO gibi F427/F429 kartlarındaki yerleşime göre seçildi (PG13 yeşil LED,
 * PA0 mavi kullanıcı butonu). Başka bir kartta LED ya da buton başka pindeyse aşağıdaki alan
 * adlarını değiştirin (ör. MODER13 -> MODER14, OD13 -> OD14).
 *
 * Neyin nereye bağlandığı:
 *   PG13  çıkış, LED              GPIOG  0x40021800 (AHB1)
 *   PA0   giriş, buton            GPIOA  0x40020000 (AHB1) -> SYSCFG EXTICR1.EXTI0 -> EXTI hat 0
 *                                 -> NVIC kesme 6 (EXTI0_IRQn) -> EXTI0_IRQHandler
 *   PA9   AF7, USART1_TX          USART1 0x40011000 (APB2)
 *   SysTick 1 ms kesmesi          0xE000E010 (Cortex-M4 çekirdeği) -> SysTick_Handler
 *
 * Saat: reset sonrası sistem saati HSI = 16 MHz; AHB, APB1, APB2 bölücüleri 1 (sistem.c).
 */
#include "STM32F427.h"

#define SISTEM_SAATI_HZ  16000000u  /* HSI */
#define SICRAMA_MS       50u        /* buton sıçramasını (bounce) yok saymak için bekleme */

static volatile uint32_t milisaniye;              /* SysTick_Handler her 1 ms'de bir artırır */
static volatile uint32_t buton_sayaci;            /* EXTI0_IRQHandler her geçerli basışta artırır */
static volatile uint32_t yanip_sonme_ms = 1000u;  /* LED'in durum değiştirme aralığı */
static volatile uint32_t son_basis_ms;

/* --------------------------------------------------------------------------------------------
 * Kurulum
 * -------------------------------------------------------------------------------------------- */
static void saatleri_ac(void)
{
    RCC->AHB1ENR.BIT.GPIOAEN  = 1;  /* buton ve USART1 TX pini */
    RCC->AHB1ENR.BIT.GPIOGEN  = 1;  /* LED */
    RCC->APB2ENR.BIT.SYSCFGEN = 1;  /* EXTI hattına port seçmek için */
    RCC->APB2ENR.BIT.USART1EN = 1;

    /* Saati açılan birime hemen erişmeden önce yazmanın tamamlanmasını bekler: registeri bir kez
     * okumak yeterlidir (ST'nin kendi sürücüleri de aynı nedenle bu okumayı yapar). */
    (void)RCC->APB2ENR.REG;
}

static void pinleri_kur(void)
{
    /* PG13: genel amaçlı çıkış, push-pull, düşük hız, direnç yok */
    GPIOG->MODER.BIT.MODER13   = 1;  /* 01 = çıkış */
    GPIOG->OTYPER.BIT.OT13     = 0;  /* push-pull */
    GPIOG->OSPEEDR.BIT.OSPEED13 = 0; /* düşük hız: LED için yeterli */
    GPIOG->PUPDR.BIT.PUPD13    = 0;

    /* PA0: giriş. Kart üzerindeki butonun kendi aşağı çekme direnci olduğundan iç direnç kapalı. */
    GPIOA->MODER.BIT.MODER0 = 0;     /* 00 = giriş */
    GPIOA->PUPDR.BIT.PUPD0  = 0;

    /* PA9: alternatif işlev 7 = USART1_TX. Önce işlev seçilir, sonra pin alternatif işleve alınır;
     * böylece pin hiçbir an yanlış bir çevre birimine bağlı kalmaz. */
    GPIOA->AFRH.BIT.AFSEL9  = 7;
    GPIOA->MODER.BIT.MODER9 = 2;     /* 10 = alternatif işlev */
}

static void systick_kur(void)
{
    /* 16 MHz / 16000 = 1000 Hz: sayaç 15999'dan 0'a her 1 ms'de bir iner ve kesme üretir. */
    SysTick->LOAD.BIT.RELOAD = SISTEM_SAATI_HZ / 1000u - 1u;
    SysTick->VAL.REG = 0;            /* herhangi bir değer yazmak sayacı sıfırlar */

    /* Üç alanı yerel bir union'da hazırlayıp registere tek seferde yazmak: oku-değiştir-yaz yok,
     * sayaç ancak bütün ayarlar yerindeyken başlar. */
    union SysTick_CTRL ctrl = { .REG = 0 };
    ctrl.BIT.CLKSOURCE = 1;          /* işlemci saati (8'e bölünmüş değil) */
    ctrl.BIT.TICKINT   = 1;          /* sıfıra inince SysTick kesmesi */
    ctrl.BIT.ENABLE    = 1;
    SysTick->CTRL.REG = ctrl.REG;
}

static void buton_kesmesini_kur(void)
{
    SYSCFG->EXTICR1.BIT.EXTI0 = 0;   /* 0000 = PA0, EXTI hat 0'a bağlanır (0001 olsaydı PB0) */
    EXTI->RTSR.BIT.TR0 = 1;          /* yükselen kenar: butona basılınca PA0 0 -> 1 olur */
    EXTI->FTSR.BIT.TR0 = 0;
    EXTI->IMR.BIT.MR0  = 1;          /* hat 0 kesmesi maskelenmiyor */

    NVIC->IP[EXTI0_IRQn].BIT.ONCELIK = 5;  /* 0 en yüksek öncelik, 15 en düşük */

    /* ISER'e 1 yazılan kesme açılır, 0 yazılanlar değişmez. Değer yerel union'da hazırlanır ve
     * REG ile yazılır: yalnızca EXTI0 açılır. */
    union NVIC_ISER0 iser = { .REG = 0 };
    iser.BIT.EXTI0_IRQ = 1;
    NVIC->ISER0.REG = iser.REG;
}

static void usart1_kur(void)
{
    /* 16 kat örnekleme ile USARTDIV = 16 MHz / (16 x 115200) = 8,6806
     *   tam kısım  = 8
     *   kesir      = 0,6806 x 16 = 10,9 -> 11
     * Gerçek hız 16 MHz / (16 x 8,6875) = 115108 baud, hata yaklaşık %0,08. */
    USART1->BRR.BIT.DIV_Mantissa = 8;
    USART1->BRR.BIT.DIV_Fraction = 11;

    union USART_CR1 cr1 = { .REG = 0 };  /* M = 0: 8 veri biti, PCE = 0: eşlik yok */
    cr1.BIT.TE = 1;                      /* verici açık */
    cr1.BIT.UE = 1;                      /* USART açık */
    USART1->CR1.REG = cr1.REG;
}

/* --------------------------------------------------------------------------------------------
 * Seri port
 * -------------------------------------------------------------------------------------------- */
static void karakter_gonder(char c)
{
    while (!USART1->SR.BIT.TXE) { }      /* gönderme registeri boşalana kadar bekle */
    /* BIT ile değil REG ile yazılır: DR.BIT.DR = c önce DR'yi okurdu ve okuma, gelmiş bir baytı
     * siler (USART.h'deki DR notu). */
    USART1->DR.REG = (uint8_t)c;
}

static void yazi_gonder(const char *s)
{
    while (*s != '\0') {
        karakter_gonder(*s++);
    }
}

static void sayi_gonder(uint32_t n)
{
    char tampon[10];                     /* 32 bitlik en büyük sayı 10 basamaklıdır */
    unsigned i = 0;
    do {
        tampon[i++] = (char)('0' + n % 10u);
        n /= 10u;
    } while (n != 0u);
    while (i > 0u) {
        karakter_gonder(tampon[--i]);
    }
}

/* --------------------------------------------------------------------------------------------
 * Kesme işleyicileri: adları startup_stm32f427xx.s'deki kesme vektör tablosundakilerle aynıdır.
 * -------------------------------------------------------------------------------------------- */
void SysTick_Handler(void)
{
    milisaniye++;
}

void EXTI0_IRQHandler(void)
{
    /* Bekleyen bit 1 yazılarak silinir. EXTI->PR.BIT.PR0 = 1 oku-değiştir-yaz yapardı ve o an
     * bekleyen BÜTÜN hatlara 1 yazıp onları da silerdi; bu yüzden değer REG ile yazılır. */
    union EXTI_PR pr = { .REG = 0 };
    pr.BIT.PR0 = 1;
    EXTI->PR.REG = pr.REG;

    uint32_t simdi = milisaniye;
    if (simdi - son_basis_ms < SICRAMA_MS) {
        return;                          /* butonun mekanik sıçraması: aynı basış sayılmaz */
    }
    son_basis_ms = simdi;

    buton_sayaci++;
    yanip_sonme_ms = (yanip_sonme_ms <= 125u) ? 1000u : yanip_sonme_ms / 2u;
}

/* --------------------------------------------------------------------------------------------
 * Ana döngü
 * -------------------------------------------------------------------------------------------- */
int main(void)
{
    saatleri_ac();
    pinleri_kur();
    usart1_kur();
    systick_kur();
    buton_kesmesini_kur();

    yazi_gonder("STM32F427 bit alani kutuphanesi ornegi\r\n");

    uint32_t son_degisim = milisaniye;
    uint32_t yazilan_basis = 0;

    for (;;) {
        if (milisaniye - son_degisim >= yanip_sonme_ms) {
            son_degisim = milisaniye;    /* süre kısalınca birikmiş gecikme art arda tersleme yapmasın */
            GPIOG->ODR.BIT.OD13 ^= 1;    /* LED'i tersle (ODR'yi yalnızca bu döngü değiştirir) */
        }

        uint32_t basis = buton_sayaci;
        if (basis != yazilan_basis) {    /* uzun süren seri gönderim kesmede değil burada yapılır */
            yazilan_basis = basis;
            yazi_gonder("Buton: ");
            sayi_gonder(basis);
            yazi_gonder(", sure: ");
            sayi_gonder(yanip_sonme_ms);
            yazi_gonder(" ms\r\n");
        }
    }
}
