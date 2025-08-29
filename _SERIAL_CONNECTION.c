#include <_SERIAL_CONNECTION.h>
//for asynchronous communication, will have different config for other modes
void init() {
    UBRR0H = UBRRH_VALUE;
    UBRR0L = UBRRL_VALUE;

    UCSR0B |= (1<< RXEN0) | (1 << TXEN0); //setting the receiver and transmitter to their active state
    UCSR0C |= (1 << UCSZ01) | (1 << UCSZ00);
}

void transmit_Byte(uint8_t data) {
    while(1) {
        if (UCSR0A & (1 << UDRE0))
        {
            UDR0 = data;
            return;
        }
        
    }
}

uint8_t receive_Byte() {
    while(1) {
        if (UCSR0A & (1 << RXC0))
        {
            return UDR0;
        }
    }
}

char * receiveText() {
    char text[10] = {0};
    uint8_t i = 0;
    while(receive_Byte() != '\r') {
        char buffer = receive_Byte();
        text[i] = buffer;
        i++; 
    }
    text[i] = '\r';
    text[++i] = '\n';
}

uint16_t getNumber16() {
    char * text = receiveText();
    printString(text);
    uint8_t i = 0;
    uint16_t number = 0;
    while(text[i] != '\r') {
        number = (number * 10) + (text[i] - '0');
    }
    return number;
}

void printString(const char string[]) {
    uint8_t i = 0;
    while(string[i]) {
        transmit_Byte(string[i]);
        i++;
    }
}