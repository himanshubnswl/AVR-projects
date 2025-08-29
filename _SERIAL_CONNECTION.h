#define __AVR_ATmega328P__
#define BAUD 9600

#include <avr/io.h>
#include <util/delay.h>
#include <util/setbaud.h>

void init();
void transmit_Byte(uint8_t data);
uint8_t receive_Byte();
void printString(const char string[]);
char * receiveText();
uint16_t getNumber16();
