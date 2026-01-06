#include <FAST_GPIO.h>  // Include your library

GPIO led;     // GPIO struct for LED
GPIO button;  // GPIO struct for button

void setup() {
    gpio_init(&led, 13);          // Map Arduino pin 13 → struct
    gpio_output(&led);            // Set as OUTPUT

    gpio_init(&button, 2);        // Map Arduino pin 2 → struct
    gpio_input_pullup(&button);   // Set as INPUT with pull-up
}

void loop() {
    if (!gpio_read(&button)) {    // Button pressed (LOW because pull-up)
        gpio_high(&led);          // Turn LED ON
    } else {
        gpio_low(&led);           // Turn LED OFF
    }
}
