#ifndef CONSOLE_H
#define CONSOLE_H




typedef void (*CommandHandler)(void);

typedef struct// Command structure to hold command strings and their corresponding handlers
{
   const char *command;
    CommandHandler handler;
} Command;
extern char buffer[];// Buffer to hold user input
extern Command commands[];
void Help_Handler(void);
void Exit_Handler(void);


#endif