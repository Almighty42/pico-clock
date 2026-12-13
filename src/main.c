#include "pico/stdlib.h"
#include <stdio.h>

#define BUTTON_PIN 14
#define LED_PIN PICO_DEFAULT_LED_PIN

int main(void)
{
	stdio_init_all();

	// Initialize onboard LED
	gpio_init(LED_PIN);
	gpio_set_dir(LED_PIN, GPIO_OUT);

	// Initialize GP14 button as active-low input with internal pull-up
	gpio_init(BUTTON_PIN);
	gpio_set_dir(BUTTON_PIN, GPIO_IN);
	gpio_pull_up(BUTTON_PIN);

	while (true) {
		// Button pressed pulls GP14 to GND (false / 0)
		bool pressed = !gpio_get(BUTTON_PIN);

		gpio_put(LED_PIN, pressed);
		sleep_ms(10); // Simple debounce delay
	}
}
