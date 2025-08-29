#define __AVR_ATmega328P__

#include <avr/io.h>
#include <util/delay.h>

#define LIGHTS PORTD

void initADC(void) {
    ADMUX |= (1 << REFS0);
    ADCSRA |= (1 << ADPS2);
    ADCSRA |= (1 << ADEN);
}

int main(void) {
    uint16_t adcvalue;
    uint8_t ledvalue;
    uint8_t i;

    initADC();
    DDRD = 0xff;

    while(1) {
        ADCSRA |= (1 << ADSC);
        while(!(ADCSRA & (1 << ADSC))) {
            break;
        }
            adcvalue = ADC;

            ledvalue = (adcvalue >> 7);
            LIGHTS = 0;
            for ( i = 0; i <= ledvalue; i++)
            {
                LIGHTS |= (1 << i);

            }
            _delay_ms(50);
    }
    return 0;
}