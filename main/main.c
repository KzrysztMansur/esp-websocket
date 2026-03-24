#include "esp_err.h"
#include "esp_log.h"
#include "nvs_flash.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "potentiometers.h"
#include "network.h"
#include "esp_http_server.h"

static const char *TAG = "MAIN";

esp_err_t status = ESP_ERR_INVALID_STATE;  

#define MAX_CLIENTS 5

extern httpd_handle_t server; // Make sure your server handle is global or extern

void app_main(void) {
    esp_err_t ret = nvs_flash_init();
    if (ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND) {
        ESP_ERROR_CHECK(nvs_flash_erase());
        ret = nvs_flash_init();
    }
    ESP_ERROR_CHECK(ret);

    
    status = connect_wifi();
    if (status != ESP_OK) {
        ESP_LOGE(TAG, "Failed to associate Wi-Fi, aborting...");
        return; // stop execution
    }

    start_webserver();      // Make sure this sets 'server' handle
    init_potentiometers();

    int fds[CONFIG_LWIP_MAX_SOCKETS]; // Only declare once

    while (1) {
        char json_string[128];
        int val1 = read_pot(ADC_CHANNEL_6);
        int val2 = read_pot(ADC_CHANNEL_7);
        int val3 = read_pot(ADC_CHANNEL_4);

        snprintf(json_string, sizeof(json_string),
                 "{\"p34\": %d, \"p35\": %d, \"p32\": %d}",
                 val1, val2, val3);

        broadcast_json(json_string); // <- send it to all connected WebSocket clients

        vTaskDelay(pdMS_TO_TICKS(100)); // 10Hz
    }
}