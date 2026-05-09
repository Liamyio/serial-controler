#include    "adc.h"
#include    <stdio.h>
#include    <stdlib.h>
#include    <stdint.h>

void ADC_Read_Handler(void)
{
    uint16_t adc_value = 0; // Simulate an ADC value with a static variable
    adc_value = (uint16_t)(rand() % 4096); // Generate a random ADC value between 0 and 4095
    float voltage = adc_value * 3.3f / 4095.0f;
    printf("[ADC] Read value: %d\n", adc_value);
    printf("[ADC] Voltage: %.2f V\n", voltage);
}
