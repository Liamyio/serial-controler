#include "delay.h"
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <stdlib.h>
extern char buffer[100]; // Declare the buffer variable defined in main.c
void Delay_Handler(void)
{   char *space = strchr(buffer, ' '); // Find the space character to separate the command from the argument
    if(space == NULL)
    {
        printf("Error: Missing argument for delay command\n");
        return;
    }
    space++; // Move past the space character
    int ms;
    ms = atoi(space); // Convert the argument to an integer
    if(ms <= 0)
    {
        printf("Error: Invalid argument for delay command\n");
        return;
    }
    if(sscanf(space, "%d", &ms) != 1)
    {
        printf("Error: Invalid2 argument for delay command\n");
        return;
    }
   
    printf("[DELAY] Delaying for %d ms\n", ms);
    Sleep(ms); // Windows-specific function to delay execution
}