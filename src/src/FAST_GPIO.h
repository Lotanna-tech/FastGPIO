#ifndef FAST_GPIO_H
#define FAST_GPIO_H

#include <Arduino.h>
#include <stdint.h>

typedef struct {
    volatile uint8_t *port;
    volatile uint8_t *ddr;
    volatile uint8_t *pin;
    uint8_t bit;
}GPIO;


void gpio_init(GPIO *g,uint8_t arduinoPin);



void gpio_output(GPIO *g);
void gpio_input(GPIO *g);
void gpio_input_pullup(GPIO *g);

void gpio_high(GPIO *g);
void gpio_low(GPIO *g);
void gpio_toggle(GPIO *g);
uint8_t gpio_read(GPIO *g);








#endif