#define __AVR_ATmega328P__

#include <avr/io.h>
#include <util/delay.h>
#include <USART.h>

int main() {
    TCCR1B |= (1 << CS12) | (1 << CS10);
    DDRD = 0xff;
    PORTD = 0;
    DDRC &= ~(1 << 0);
    PORTC |= (1 << 0);
    initUSART();
    uint16_t reaction;

    while(1) {
    
        _delay_ms(2000);
        for (uint8_t i = 7; i < 255; i--)
        {
            PORTD = (1 << i);
            _delay_ms(100);
        }
        
        PORTD = 0xff;
        TCNT1 = 0;

        if (bit_is_clear(PINC, PINC0))
        {
            transmitByte('f');
            transmitByte('\r');
            transmitByte('\n');
        }
        loop_until_bit_is_clear(PINC, PINC0);
        reaction = TCNT1 / 15;
        printWord(reaction);
        transmitByte('m');
        transmitByte('s');
        transmitByte('\r');
        transmitByte('\n');
        PORTD = 0;
    }
}