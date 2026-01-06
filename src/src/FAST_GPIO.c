#include "FAST_GPIO.h"
#include <avr/io.h>


void gpio_init(GPIO *g,uint8_t arduinoPin){
    uint8_t pinPort=digitalPinTOPort(arduinoPin);
    g->bit=digitalPinToBitMask(arduinoPin);

    g->port=portOutputRegister(pinPort);
    g->pin=portInputRegister(pinPort);
    g->ddr=portModeRegister(pinPort);
}


void gpio_output(GPIO *g){
    *(g->ddr)|=g->bit;
}


void gpio_input(GPIO *g){
    *(g->ddr) &= ~(g->bit);
}

void gpio_input_pullup(GPIO *g){
    *(g->ddr) &= ~(g->bit);

    *(g->port) |= g->bit;    // Enable internal pull-up
}



void gpio_high(GPIO *g){
    *(g->port)|=g->bit;
}

void gpio_low(GPIO *g){
    *(g->port) &= ~(g->bit);
}


void gpio_toggle(GPIO *g) {
    *(g->pin) |= g->bit;  // Writing 1 to PINx toggles the pin
}

// Read pin state
uint8_t gpio_read(GPIO *g) {
    return (*(g->pin) & g->bit) ? 1 : 0; // Return 1 if HIGH, 0 if LOW
}
