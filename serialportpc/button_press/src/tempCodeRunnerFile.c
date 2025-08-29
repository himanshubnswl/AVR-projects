#define __AVR_ATmega328P__
#define BAUD 9600
#define F_CPU 1000000

#include <avr/io.h>
#include <util/delay.h>
#include <util/setbaud.h>
#include <string.h>
#include <avr/power.h>


static inline void init_USART() {
  UBRR0H = UBRRH_VALUE;
  UBRR0L = UBRRL_VALUE;

  UCSR0B |= (1 << RXEN0) | (1 << TXEN0);
  UCSR0C |= (1 << UCSZ01) | (1 << UCSZ00);
}

void send(uint8_t data)
{
    loop_until_bit_is_set(UCSR0A, UDRE0);
    UDR0 = data;
}

uint8_t read_data() 
{
    loop_until_bit_is_set(UCSR0A, RXC0);
    send(UDR0);
    send('\r');
    send('\n');
    return UDR0;
}

void printString(char * string)
{
    uint8_t i = 0;
    while(string[i]) {
        send(string[i]);
        i++;
    }
}

int main()
{
    clock_prescale_set(clock_div_8);
    init_USART();
    
    while(1)
    {  
        printString("starting comms\r\n");
       uint8_t value =  read_data();
       if (value == '1')
       {
            send('5');
            send('\r');
            send('\n');
       }
       else if (value == '2')
       {
            send('9');
            send('\r');
            send('\n');
       }
       else {
        send('0');
        send('\r');
        send('\n');
       }
       
        
    } 
}