# FastGPIO

**FastGPIO** is a lightweight and reusable GPIO library for Arduino using direct AVR register access.  
It allows high-performance digital I/O with a clean Arduino-style API using structs and pointers.

---

## Features

- Direct access to GPIO pins via AVR registers for speed.
- Arduino-style API: `gpio_init`, `gpio_output`, `gpio_input`, `gpio_high`, `gpio_low`, `gpio_toggle`, `gpio_read`.
- Supports input, output, and input with pull-up.
- Minimal memory footprint.
- Reusable struct-based design for multiple pins.

---

## Installation

### Using Library Manager (coming soon)

Once approved, you can install **FastGPIO** directly via Arduino IDE Library Manager.

### Using GitHub

1. Clone the repo into your Arduino libraries folder:

```bash
cd ~/Arduino/libraries
git clone https://github.com/Lotanna-tech/FastGPIO.git
