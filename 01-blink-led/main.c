#include <avr/io.h> // Let this file use the AVR chip's hardware register definitions.
#define F_CPU 16000000UL // Tell AVR delay calculations that the Uno runs at 16 MHz.
#include<util/delay.h> //provides _delay_ms()
int main(void){
DDRB |= (1<<DDB5); // Set PB5 as an output by setting bit 5 in Port B's Data Direction Register.
while (1){
PORTB |= (1<<PORTB5);  // Drive PB5 high to turn on the Uno's built-in LED.
_delay_ms(500);  // Wait 500 milliseconds (half a second).
PORTB &= ~(1 << PORTB5);  // Clear bit 5 to drive PB5 low and turn off the LED.
_delay_ms(500);
}

}