#define __AVR_ATmega328P__

#include <avr/io.h>
#include <util/delay.h>
#define _INPUT_PIN PORTD7
#define _OUTPUT_PIN PORTD0

int main() {
    DDRD |= (1 << _OUTPUT_PIN);
    PORTD |= (1 << _INPUT_PIN);

    int button_state = 0;
    while (1)
    {
        if(!(PIND & (1 << PIND7))) {
            if(button_state == 0) {
                PORTD ^= (1 << _OUTPUT_PIN);
                button_state = 1;
            }
        }
        else button_state = 0;
    }
    
}