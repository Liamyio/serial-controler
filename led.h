#ifndef LED_H_
#define LED_H_

#include<stdint.h>


void LED_ON_Handler(void);
void LED_OFF_Handler(void);
#define SET_BIT(reg, bit) ((reg) |= (1U << (bit)))// Macro to set a specific bit in a register
#define CLEAR_BIT(reg, bit) ((reg) &= ~(1U << (bit)))// Macro to clear a specific bit in a register
#define GET_BIT(reg, bit) (((reg) >> (bit)) & 1)// Macro to get the value of a specific bit in a register
#define TOGGLE_BIT(reg,bit) ((reg) ^= (1U << (bit)))// Macro to toggle a specific bit in a register

#endif

