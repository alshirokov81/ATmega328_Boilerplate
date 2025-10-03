#define F_CPU 16000000UL //16MHz
#ifndef UART_H
#define UART_H

#include <stdio.h> //Required for File and stdout

//Initializes UART with the specified baud rate
void uart_init(unsigned int baud);

//Sends a single character over UART (used by printf)
int uart_putchar(char c, FILE *stream);

//Sets up UART as the output stream for printf
void init_console(void);

#endif