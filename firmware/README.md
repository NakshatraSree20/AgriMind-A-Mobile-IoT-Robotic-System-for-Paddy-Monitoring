# AgriMind ESP32 firmware

This folder contains the Arduino sketch used for the AgriMind prototype.

## Sketch

- AgriMind_Source_Code.ino — ESP32 DevKit V1 sketch.

## Implemented in this sketch

- Reads analog pH and soil-moisture inputs.
- Parses GPS data from UART1 with TinyGPS++.
- Drives motor and soil-probe output pins through a timed demonstration sequence.
- Hosts a local dashboard using ESP32 WiFi and WebServer.
- Classifies soil moisture into three display states and shows a text recommendation.

Temperature, humidity, and pressure are mentioned in broader project materials but are not acquired by this sketch. An OLED is listed in the project hardware materials but is not controlled by this source file.

## Build notes

Use Arduino IDE with an ESP32 Arduino core and the TinyGPS++ library. Check the GPIO mapping, sensor wiring, pH calibration constants, and moisture scaling for the actual hardware before use.

The sketch currently opens an unsecured local access point for controlled demonstration. Do not use it on a shared or production network, and do not commit real credentials or private keys.

See the [main project README](../README.md) and [hardware schematic](../hardware/AgriMind_System_Schematics.png).
