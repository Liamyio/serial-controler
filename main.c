#include <stdio.h>
#include <time.h>
#include "string.h"
#include <stdlib.h>

#include "led.h"
#include "delay.h"
#include "console.h"
#include "adc.h"

extern char buffer[100]; // Buffer to hold user input


int main()
{
    printf("Hello!\n");
    printf("This is a simple Serial Controler\n");

   srand((unsigned int)time(NULL)); // Seed the random number generator for ADC simulation

    while(1)
    {
        printf("Enter a command: \n");
        printf("> ");
        fgets(buffer, 100, stdin);
        
        if(buffer[0] == '\n')
        {
            continue; // Skip empty input
        }
      
        buffer[ strcspn(buffer, "\r\n") ] = '\0'; // Remove newline character from the end of the string
      
        int found = 0;// Flag to check if a command was found
        int len = 0;
       
        for(int i = 0; commands[i].command != NULL; i++)
        {   
            len = strlen(commands[i].command);// Get the length of the command string
            if(strncmp(buffer, commands[i].command, len) == 0)// Compare the input with the command string
            {   
                if(buffer[len] == '\0' || buffer[len] == ' ')// Check if the command is followed by a space or is the end of the string
               {commands[i].handler();
                found = 1;
                break;
               }

               
            }
        }
        if(!found)
        {
            printf("Unknown command: %s\n", buffer);
        }

    }   
    
    printf("Bye!\n");


    return 0;

}
