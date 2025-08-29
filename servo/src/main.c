#define __AVR_ATmega328P__

#define PULSE_HIGH 4000
#define PULSE_LOW 2000
#define PULSE_MID 3000

#include <avr/io.h>
#include <util/delay.h>
#include <avr/interrupt.h>
#include "../_SERIAL_CONNECTION.c"

static inline void initTimer16(void) {
    TCCR1A |= (1 << WGM11 );
    TCCR1B |= (1 << WGM12) | (1 << WGM13);
    TCCR1B |= (1 << CS11);
    TCCR1A |= (1 << COM1A1);
    ICR1 = 40000;
    DDRB |= (1 << PB1);
}

static inline void showOff(void) {
    printString("Welcome to running a servo motor\r");
    OCR1A = PULSE_HIGH;
    _delay_ms(1500);
    OCR1A = PULSE_MID;
    _delay_ms(1500);
    OCR1A = PULSE_LOW;
    _delay_ms(1500);
    printString("enter values to adjust the movement\r");

}



int main(void) {
    init();
    initTimer16();
    showOff();
    while(1) {
        printString("ready\r");
        OCR1A = getNumber16();
        _delay_ms(2000);
    }
}