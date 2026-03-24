# ESP32 Potentiometer JSON Streamer

This project demonstrates real-time JSON streaming from an ESP32 using **WebSockets**. It reads three potentiometers, broadcasts their values as JSON, and can be consumed by a web dashboard, Postman, or any WebSocket client.

---

## Features

- Connects ESP32 to Wi-Fi (WPA2)
- Streams potentiometer data as JSON via WebSockets
- Simple, minimalistic web server for testing
- Designed for quick prototyping of IoT dashboards

---

## Hardware

- ESP32 Dev Board
- Three potentiometers connected to ADC channels
- (Optional) Breadboard + wires

---

## Getting Started

### 1️⃣ Install ESP-IDF

Follow the official [ESP-IDF setup guide](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/get-started/index.html).

---

### 2️⃣ Set up Wi-Fi credentials

This project uses a separate `wifi_config.h` file for security.  

1. Copy the template:

```bash
cp main/include/wifi_config.h.txt main/include/wifi_config.h
```

2. Build the project:

```
idf.py build
```

3. Flash the project into the esp32:

```
idf.py flash
```
check that you have given access to your computer to pass code through the USB port

4. Monitor the output of the Esp32 into your terminal:

```
idf.py monitor
```
