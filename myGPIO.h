#ifndef MYGPIO_H
#define MYGPIO_H

#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void led_aan(gpio_num_t LED_PIN);
void led_uit(gpio_num_t LED_PIN);

void teller(gpio_num_t BUTTON_PIN, gpio_num_t LED_PIN);

#endif
