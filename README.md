# AgriMind: Mobile IoT Robotic System for Paddy Monitoring

An ESP32-based prototype combining a mobile platform, soil sensing, a probe mechanism, GPS, and a local Wi-Fi monitoring dashboard. The project brings together embedded firmware, electronics, and software for a paddy-field monitoring use case.

> **Project status:** Academic prototype. This repository documents the prototype and its source artifacts. Behaviors described under “Firmware currently in this repository” are based on the checked-in Arduino sketch; broader system and project claims are attributed to the project report/resume.

## What the prototype demonstrates

- ESP32-based embedded control and analog sensor acquisition.
- Soil moisture and pH readings in the current Arduino sketch.
- GPS parsing over UART using TinyGPS++.
- Motor output and soil-probe actuator control sequence.
- A local HTTP dashboard hosted by the ESP32 access point, with moisture classification and recommendations.
- Hardware schematic, prototype photographs, reports, presentation, research paper, and demonstration videos.

## Evidence and project files

| Evidence | Link |
|---|---|
| Firmware sketch | [firmware/AgriMind_Source_Code.ino](firmware/AgriMind_Source_Code.ino) |
| Firmware notes | [firmware/README.md](firmware/README.md) |
| System schematic | [hardware/AgriMind_System_Schematics.png](hardware/AgriMind_System_Schematics.png) |
| Prototype and dashboard images | [images/](images/) |
| Project report | [resources/AgriMind_Report.pdf](resources/AgriMind_Report.pdf) |
| Research paper | [resources/AgriMind_Research_Paper.pdf](resources/AgriMind_Research_Paper.pdf) |
| Presentation | [resources/AgriMind_PPT.pptx](resources/AgriMind_PPT.pptx) |
| Prototype demonstrations | [videos/](videos/) |

## Firmware currently in this repository

The Arduino sketch targets an ESP32 DevKit V1 and uses WiFi, WebServer, and TinyGPS++. It reads analog inputs for pH and soil moisture, parses GPS data over UART1, drives motor/probe output pins in a timed demo sequence, and serves a browser dashboard over Wi-Fi.

The sketch currently exposes only pH, moisture, GPS, moisture-based status, and a text recommendation in the dashboard. Temperature, humidity, and pressure appear in the broader project description/resume, but are not read by this sketch. Check wiring and calibration values for your own hardware before reuse.

### Important network note

The sketch starts a **password-free local access point for demonstration**. It is intended for a controlled prototype demonstration, not deployment on a shared or production network. Do not add real Wi-Fi credentials or private keys to source control.

## Hardware named in project materials

The project materials describe an ESP32 DevKit, capacitive soil-moisture sensor, analog pH sensor, GPS module, motor driver, DC geared motors, linear actuator, OLED, and battery pack. Refer to the schematic and report for the intended system. Validate pin mapping and component compatibility against the physical build before reproducing it.

## Repository layout

- docs/ — research paper and schematic copy
- firmware/ — ESP32 Arduino sketch and notes
- hardware/ — system schematic and hardware notes
- images/ — prototype and dashboard evidence
- resources/ — report, paper, and presentation
- software/ — duplicate sketch and software notes
- videos/ — prototype demonstration videos

Some artifacts are duplicated across folders (the schematic is in both docs/ and hardware/; the firmware sketch in both firmware/ and software/). They are retained for now to avoid removing existing project history. Consolidation should happen only after the canonical copy is confirmed.

## Recognition

The resume identifies this project with the published Indian patent application **IN202641024913A1**, titled *Root-Zone Bio-Sensor and Mobile Field Monitoring System for Paddy Cultivation*, and with technical presentations at ITDECC-2025. The application publication number is reported as provided; this repository does not independently establish grant status.

## Reproducing the firmware

1. Open firmware/AgriMind_Source_Code.ino in Arduino IDE.
2. Install the ESP32 Arduino core and TinyGPS++ library.
3. Connect the pins and peripherals according to the schematic and constants in the sketch.
4. Upload to an ESP32 DevKit V1 and connect to its local access point for a controlled demonstration.
5. Validate sensor calibration with known reference conditions before relying on readings.

## Scope and limitations

The current sketch uses a timed movement/probe demo rather than autonomous navigation. Moisture thresholds and pH calibration constants are example values in the code and should not be treated as agronomic recommendations or laboratory calibration. This is an academic prototype, not a field-certified measurement device.

## Author

Nakshatra Sree S · Electronics and Communication Engineering undergraduate
