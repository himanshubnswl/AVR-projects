#define __AVR_ATmega328P__
#define F_CPU 16000000UL

#include <avr/io.h>
#include <util/delay.h>
#include "../../_SERIAL_CONNECTION.h"

#define echo PB5
#define trigger PB4

inline void printFloat(double number) {
    uint16_t intNum = (uint16_t)number;
    transmit_Byte((intNum/10000) + '0');
    transmit_Byte((intNum/1000 % 10) + '0');
    transmit_Byte((intNum/100 % 10) + '0');
    transmit_Byte((intNum/10 % 10) + '0');
    transmit_Byte((intNum % 10) + '0');
    transmit_Byte('.');
    number = number - (uint16_t)number;
    intNum = number * 1000;
    transmit_Byte((intNum/100) + '0');
    transmit_Byte((intNum/10 % 10) + '0');
    transmit_Byte((intNum % 10) + '0');
    transmit_Byte('\r');
    transmit_Byte('\n');
}

inline void initUltrasonic() {
    DDRB |= (1 << trigger);
    PORTB |= (1 << echo); //activating the pull up resistor 
}

inline void initTimer(void) {
    TCCR1B |= (1 << CS12);
}


int main() {
    initUltrasonic();
    initTimer();
    init();
    double distance;
    double time;
    printString("welcome to running sensor\r\n");
    while(1) {
        PORTB |= (1 << trigger);
        _delay_ms(1);
        PORTB &= ~(1 << trigger);
        loop_until_bit_is_set(PINB,echo);
        
        TCNT1 = 0;
        loop_until_bit_is_clear(PINB, echo);
        time = TCNT1;
        
        // printFloat((double)19992.321);
        printFloat(time);
        time = time / 62.5;
        printFloat(time);
        distance = ((34.3) * time) /2;
        printFloat(distance);
        _delay_ms(1000);
    }
}