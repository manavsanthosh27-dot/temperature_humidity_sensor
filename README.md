# Temperature and Humidity Monitor

## Overview

An ESP32-based system that measures temperature and humidity using a DHT11 sensor and uploads readings to ThingSpeak.

## Objectives

- Build an ESP32-based IoT application.
- Interface the required sensor or control hardware.
- Connect the project to its respective cloud/mobile service.

## Hardware Requirements

ESP32 NodeMCU (ESP-WROOM-32), DHT11 sensor, jumper wires.

## Software and Services

- PlatformIO
- Visual Studio Code
- Arduino framework for ESP32

## Project Structure

```text
TemperatureHumidity_Monitor/
├── include/
│   ├── secrets.example.h
│   └── secrets.h          (private; not committed)
├── src/
│   └── main.cpp
├── platformio.ini
├── .gitignore
└── README.md
```

## Configuration

1. Open the project in VS Code with PlatformIO installed.
2. Copy `include/secrets.example.h` to `include/secrets.h`.
3. Enter your own credentials and service configuration in `secrets.h`.
4. Ensure the source code includes the private header.
5. Build and upload the firmware to the ESP32.

**Never publish `secrets.h` or share your API keys, tokens, or Wi-Fi credentials.**

## Working Principle

<!-- Add the project-specific working principle here. -->

## Circuit Connections

<!-- Add the verified GPIO pin assignments and wiring diagram here. -->

## Results

<!-- Add project screenshots, serial monitor output, and dashboard screenshots here. -->

## Author

<!-- Add your name and course details here. -->

<!-- MEDIA-SECTION-START -->## Project Images

### Hardware Setup
![Circuitry](media/circuitry.jpeg)

### Serial Monitor
![Serial Monitor](media/seraialMonitor.png)

### ThingSpeak Visualization
![ThingSpeak Graph](media/graph.png)
<!-- MEDIA-SECTION-END -->
