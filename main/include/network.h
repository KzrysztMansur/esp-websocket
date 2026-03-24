#ifndef NETWORK_H
#define NETWORK_H

#include "esp_err.h"
#include "esp_http_server.h"

void wifi_init(void);
esp_err_t connect_wifi(void);
void start_webserver(void);
void broadcast_json(const char *json_string);
extern httpd_handle_t server; // Global server handle for broadcasting

#endif