#include<avr/io.h>
#define F_CPU 16000000UL
#include<util/delay.h>
int main(void){
    DDRB |= (1<<DDB5);
    DDRB &= ~(1<<DDB0);
    PORTB |= (1<<PORTB0);
    while(1){
    if ((PINB & (1<<PINB0))==0){
        PORTB ^= (1 << PORTB5);
        _delay_ms(500);
         }
    else{PORTB &= ~(1<<PORTB5);
    }   
   
    }
}