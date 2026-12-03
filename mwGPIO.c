
#include "myGPIO.h"

void led_aan(gpio_num_t LED_PIN)
{
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);
    gpio_set_level(LED_PIN, 1);
}

void led_uit(gpio_num_t LED_PIN)
{
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);
    gpio_set_level(LED_PIN, 0);
}
void teller(gpio_num_t BUTTON_PIN, gpio_num_t LED_PIN)
{
    
    //___SETUP__________________________________________________
    //setup voor de knop
    gpio_reset_pin(BUTTON_PIN);
    gpio_set_direction(BUTTON_PIN,GPIO_MODE_INPUT);
    gpio_pullup_en(BUTTON_PIN);
    // setup voor de led
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_INPUT_OUTPUT);
    //_________________________________________________________
    int vroeger, nu=1;
    int teller=0;
    while(pdTRUE)
    {
        //haal nieuwe input en onthoud oude input
    vroeger = nu;
    nu = gpio_get_level(BUTTON_PIN);
    //test of er een flank is
    if(vroeger != nu)
    {
        vTaskDelay(1);
        if(nu == 0)
    {
        gpio_set_level(LED_PIN,
        !gpio_get_level(LED_PIN));
        printf("je drukte %d keer\n\r", ++teller);
    }
    }
    vTaskDelay(10);
}

}
