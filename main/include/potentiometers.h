#ifndef POTENTIOMETERS_H
#define POTENTIOMETERS_H

#include "esp_adc/adc_oneshot.h"

void init_potentiometers(void);
int read_pot(int channel);

#endif