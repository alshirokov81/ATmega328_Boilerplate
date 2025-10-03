#include "config.h"
#include "console.h"

#include <avr/io.h>
#include <util/delay.h>
#include <xc.h>

int main(void)
{
    // set PB5 (Pin 13) as output
    DDRB |= (1 << PORTB5);
	init_console();

    while (1) {
	    // LED on
	    PORTB |= (1 << PORTB5);
		for (int i = 0; i < 10; i++){
			_delay_ms(100);
		}
		printf("Licht an\n");
	    // LED off
	    PORTB &= ~(1 << PORTB5);
	    	for (int i = 0; i < 50; i++){
		    	_delay_ms(100);
	    	}
		printf("Hallo von Atmega328p!!!\n");
    }

}