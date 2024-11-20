#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void led_aan(LED_PIN);
void led_uit(LED_PIN);

void teller(BUTTON_PIN, LED_PIN);