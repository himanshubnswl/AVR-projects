#define __AVR_ATmega328P__

#include <avr/io.h>
#include <util/delay.h>

uint16_t get_ADCvalue(uint8_t channel) {
    ADMUX = (ADMUX & 0b11110000) | channel;
    ADCSRA |= (1 << ADSC);
    loop_until_bit_is_clear(ADCSRA, ADSC);
    return ADC;
}

void main (void) {
    uint16_t sensor_value;
    uint16_t threshold;

    ADMUX |= (1 << REFS0);
    ADCSRA |= (1 << ADPS0) | (1 << ADPS1);
    ADCSRA |= (1 << ADEN);

    DDRD = 0xff;

    while(1) {
        sensor_value = get_ADCvalue(0);
        threshold = get_ADCvalue(1);

        if (threshold > sensor_value)
        {
            PORTD = 0xff;
        }
        else {
            PORTD = 0;
        }   
    }
    return 0;
}
