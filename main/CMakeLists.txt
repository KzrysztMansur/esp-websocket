idf_component_register(SRCS "main.c"
                            "src/potentiometers.c"
                            "src/network.c"
                       INCLUDE_DIRS "include"
                       REQUIRES esp_http_server esp_adc nvs_flash esp_wifi esp_netif esp_event)