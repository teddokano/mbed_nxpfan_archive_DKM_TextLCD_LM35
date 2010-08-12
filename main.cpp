//  A simple sample to use TextLCD and LM35 temeperature sensor

#include "mbed.h"
#include "TextLCD.h"

TextLCD     lcd(p24, p25, p26, p27, p28, p29); // rs, e, d0-d3
AnalogIn    a_in(p20);

int main() {
    lcd.printf("Hello World!\n");

    while (1) {
        lcd.locate( 0, 1 );
        lcd.printf( "%f", a_in * 3.3 * 100 );
        wait( 1.0 );
    }
}
