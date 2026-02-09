#include "stm32f4xx.h"

int main(void)
{
    /* 1. Enable clock for GPIOD */
    RCC->AHB1ENR |= RCC_AHB1ENR_GPIODEN;

    /* 2. Configure PD12, PD13, PD14, PD15 as output */
    GPIOD->MODER |= (1 << (12 * 2)) | (1 << (13 * 2)) |
                    (1 << (14 * 2)) | (1 << (15 * 2));

    /* 3. Turn ON all four LEDs using BSRR */
    GPIOD->BSRR |= (1 << 12);   // Green LED
    GPIOD->BSRR |= (1 << 13);   // Orange LED
    GPIOD->BSRR |= (1 << 14);   // Red LED
    GPIOD->BSRR |= (1 << 15);   // Blue LED

    /* 4. Infinite loop */
    while (1)
    {
        // LEDs remain ON
    }
}
