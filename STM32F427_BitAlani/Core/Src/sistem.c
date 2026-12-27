/**
 * @file  sistem.c
 * @brief Başlangıç dosyasının (startup_stm32f427xx.s) main()'den önce çağırdığı SystemInit.
 *
 * Reset_Handler sırasıyla şunları yapar: yığın işaretçisini (_estack) kurar, SystemInit()'i çağırır,
 * .data bölümünü FLASH'tan RAM'e kopyalar, .bss'i sıfırlar, C kütüphanesini başlatır ve main()'e atlar.
 *
 * Saat ayarı yapılmaz: reset sonrası sistem saati iç RC osilatörü HSI'dır (16 MHz), AHB/APB1/APB2
 * bölücüleri 1'dir. main.c'deki SysTick ve USART hesapları bu 16 MHz'e göredir.
 */
#include <stdint.h>

/* Kayan nokta birimi (FPU) erişim registeri. SCB çevre birimi kütüphanede olmadığından adresle yazılır.
 * CPACR — Coprocessor Access Control Register, adres 0xE000ED88 (Cortex-M4 sistem denetim bloğu).
 * Bit 23..20 = CP10 ve CP11 alanları; 0b11 = tam erişim. Derleyici -mfloat-abi=hard ile FPU komutları
 * ürettiği için bu bitler açılmadan bir kayan nokta komutu çalışırsa işlemci UsageFault'a düşer. */
#define CPACR (*(volatile uint32_t *) 0xE000ED88UL)

void SystemInit(void)
{
    CPACR |= (0xFu << 20);  /* CP10 ve CP11: tam erişim */
}
