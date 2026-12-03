# ESP32 GPIO: LED en drukknop (ESP-IDF)

Kleine C-bibliotheek voor de ESP32 met ESP-IDF en FreeRTOS, gemaakt als schooloefening embedded programmeren.

## Functies

| Functie | Wat ze doet |
|---|---|
| `led_aan(pin)` | Zet een GPIO-pin als uitgang en zet de LED aan |
| `led_uit(pin)` | Zet de LED uit |
| `teller(knop, led)` | Leest een drukknop met interne pull-up, detecteert de flank, wisselt de LED bij elke druk en telt het aantal keer via de seriële monitor |

## Bestanden

- `myGPIO.h`: declaraties van de functies
- `mwGPIO.c`: implementatie

## Gebruik

Voeg beide bestanden toe aan een ESP-IDF-project en roep de functies op vanuit `app_main`:

```c
#include "myGPIO.h"

void app_main(void)
{
    teller(GPIO_NUM_0, GPIO_NUM_2);
}
```

## Technologie

C, ESP-IDF, FreeRTOS, ESP32
