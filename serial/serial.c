#include <avr/io.h>
#include <util/delay.h>
#include "pinDefines.h"
#include "USART.h"

int main(void) {
    char serialCharacter;
    // -------- Inits --------- //
    LED_DDR = 0xff;
    initUSART();
    // ------ Event loop ------ //
    while (1) {
        /* set up LEDs for output */
        /* to test */
        printString("Hello World!\r\n");
    serialCharacter = receiveByte();
    transmitByte(serialCharacter);
    LED_PORT = serialCharacter;
/* display ascii/numeric value of character */
    } 
return(0);
}