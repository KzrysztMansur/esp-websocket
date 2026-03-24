#include "potentiometers.h"

static adc_oneshot_unit_handle_t adc1_handle;

void init_potentiometers() {
    adc_oneshot_unit_init_cfg_t init_config1 = { .unit_id = ADC_UNIT_1 };
    adc_oneshot_new_unit(&init_config1, &adc1_handle);

    adc_oneshot_chan_cfg_t config = { .bitwidth = ADC_BITWIDTH_DEFAULT, .atten = ADC_ATTEN_DB_12 };
    
    // Configure your specific channels
    adc_oneshot_config_channel(adc1_handle, ADC_CHANNEL_6, &config);
    adc_oneshot_config_channel(adc1_handle, ADC_CHANNEL_7, &config);
    adc_oneshot_config_channel(adc1_handle, ADC_CHANNEL_4, &config);
}

    int read_pot(int channel) {
    int raw, sum = 0;
    for (int s = 0; s < 64; s++) {
        adc_oneshot_read(adc1_handle, channel, &raw);
        sum += raw;
    }
    return sum / 64;
}