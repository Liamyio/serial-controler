#include "console.h"
#include "led.h"
#include "delay.h"
#include "adc.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

char buffer[100] = {0};// Buffer to hold user input

Command commands[] = {
    {"help", Help_Handler},
    {"led on", LED_ON_Handler},
    {"led off", LED_OFF_Handler},
    {"exit", Exit_Handler},
    {"delay", Delay_Handler},
    {"adc read", ADC_Read_Handler},
    {NULL, NULL}
};// Command list terminated with a NULL entry

void Help_Handler(void)
{
    printf("Available commands:\n");
    printf("help - show this message\n");
    printf("exit - exit the program\n");
    printf("led on - turn on the led\n");
    printf("led off - turn off the led\n");
    printf("delay - delay for the specified milliseconds\n");
    printf("adc read - read a value from the ADC\n");

}// Command handlers


void Exit_Handler(void)
{
    printf("Goodbye!\n");
    exit(0);
}
