#include "config.h"

#include <avr/io.h>
#include <util/delay.h>
#include <stdio.h>


//init UART with 9600 Baud
void uart_init(unsigned int baud) {
	unsigned int ubrr = F_CPU/16/baud - 1 ;
	UBRR0H = (unsigned char)(ubrr >> 8);
	UBRR0L = (unsigned char)ubrr;
	UCSR0B = (1 << TXEN0); //Transmitter activate
	UCSR0C = (1 << UCSZ01) | (1 << UCSZ00); //8 databits, 1 Stopbit
}

//Send a sign
int uart_putchar(char c, FILE *stream) {
	if (c == '\n') {
		while (!(UCSR0A & (1 << UDRE0))); // Wait before ready
		UDR0 = '\r';
	}
	while (!(UCSR0A & (1 << UDRE0))); // Wait before ready
	UDR0 = c;
	return 0;
}

void init_console(){
	static FILE uart_output = FDEV_SETUP_STREAM(uart_putchar, NULL, _FDEV_SETUP_WRITE);
	uart_init(BAUDRATE);
	stdout = &uart_output; //prinf now above UART
}


