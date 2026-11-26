#include <avr/io.h>
#define F_CPU 16000000UL
#include <avr/interrupt.h>
volatile uint8_t timer_tick = 0;
ISR(TIMER1_COMPA_vect){
    timer_tick=1;
}
int main(void){
    DDRB |= (1<<DDB5);
    DDRB &= ~(1<<DDB0);
    PORTB |= (1<<PORTB0);
    TCNT1=0;
    TCCR1A=0;
    TCCR1B=0;
    OCR1A = (F_CPU / 256UL / 2UL)-1;
    TCCR1B |= (1 << WGM12); 
    TCCR1B |= (1 << CS12);
    TIMSK1 |= (1 << OCIE1A);
    sei(); 
    while (1)
{
    if ((PINB & (1 << PINB0)) == 0)
    {
       if (timer_tick)
{
    timer_tick = 0;
    PORTB ^= (1 << PORTB5);
}
    }
    else
    {
    PORTB &= ~(1 << PORTB5);
    }
}
   
}