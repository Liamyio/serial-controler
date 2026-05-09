#include<stdio.h>
#include"led.h"

static uint8_t virtual_gpio = 0x00; // Simulate a GPIO register with an 8-bit variable
void LED_ON_Handler(void)
{   SET_BIT(virtual_gpio, 0); // Set the least significant bit to turn on the LED
    printf("[LED] ON   (virtual GPIO: 0x%02X)\n", virtual_gpio);
}

void LED_OFF_Handler(void)
{
    CLEAR_BIT(virtual_gpio, 0); // Clear the least significant bit to turn off the LED
    printf("[LED] OFF  (virtual GPIO: 0x%02X)\n", virtual_gpio);
}


