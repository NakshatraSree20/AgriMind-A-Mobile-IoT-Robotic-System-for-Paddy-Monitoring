# AgriMind: Mobile IoT Robotic System for Paddy Monitoring

> **ESP32 · Arduino C++ · TinyGPS++ · UART · GPIO · ADC · PWM/LEDC · I²C · GPS · Sensor Interfacing · Motor Control · Linear Actuator · HTML · CSS · JavaScript · Wi-Fi**

![ESP32](https://img.shields.io/badge/ESP32-Embedded%20controller-E7352C?style=flat-square) ![Arduino C++](https://img.shields.io/badge/Arduino-C%2B%2B-00979D?style=flat-square) ![TinyGPS++](https://img.shields.io/badge/TinyGPS%2B%2B-GPS%20parsing-2E7D32?style=flat-square) ![Embedded interfaces](https://img.shields.io/badge/UART2%20%7C%20GPIO%20%7C%20PWM%20%7C%20ADC-ESP32%20interfaces-315A9B?style=flat-square) ![Web dashboard](https://img.shields.io/badge/HTML%20%7C%20CSS%20%7C%20JavaScript-Dashboard-F0C420?style=flat-square)

AgriMind is a mobile field-monitoring prototype developed for paddy cultivation. It brings together an ESP32-controlled rover, GPS location parsing, analog soil-sensor inputs, motor and actuator control, a browser dashboard, and supporting hardware documentation.


## Project overview

The AgriMind concept uses a mobile platform to collect field information from multiple points rather than relying only on fixed-position inspection. The project documents describe a broader precision-agriculture system for monitoring soil and environmental conditions, locating readings with GPS, and supporting data-informed field management.

The prototype firmware in this repository demonstrates the rover’s timed movement and actuator sequence, soil-moisture and pH input acquisition, GPS parsing, and serial reporting. The project presentation and report describe the wider system design, including sensor fusion, root-zone bio-impedance sensing, cloud monitoring, and stage-based irrigation and drainage support.

## Technology Stack

**Embedded firmware:** ESP32, Arduino C++, TinyGPS++, UART2, GPIO, LEDC/PWM, ADC, and Wire/I²C.  
**Dashboard:** HTML, CSS, and JavaScript.

The firmware uses TinyGPS++ to parse GPS serial data, GPIO and PWM outputs for rover and actuator control, and ADC inputs for soil-moisture and pH sensors. The dashboard is built with HTML, CSS, and JavaScript. The serial-output image shows Arduino IDE 2.3.8 with the ESP32 Dev Module selected. The sketch initializes I²C on SDA 21 and SCL 22.

## Prototype operation

The firmware source is [AgriMind_Source_Code.ino](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino). Its loop runs a timed demonstration cycle:

1. Drives the rover forward using the motor-driver control pins.
2. Stops the motors, then extends the linear actuator.
3. Pauses, retracts the actuator, and stops it.
4. Reads the soil-moisture and pH inputs as raw ADC values and prints them to the serial monitor.
5. Reads GPS data from UART2 through TinyGPS++ and prints latitude and longitude when a valid location is available.
6. Waits, then repeats the cycle.

The pin assignments below are those declared in the sketch.

| Function | ESP32 GPIO |
|---|---:|
| Motor driver 1 inputs | IN1 14, IN2 27, IN3 26, IN4 25 |
| Motor driver 1 enable channels | ENA 33, ENB 32 |
| Motor driver 2 inputs | IN5 12, IN6 13, IN7 18, IN8 4 |
| Motor driver 2 enable channels | ENA2 16, ENB2 17 |
| Linear actuator control | ACT1 19, ACT2 23 |
| Soil-moisture analog input | 36 |
| pH analog input | 39 |
| GPS UART2 RX/TX | RX 2, TX 5 |
| I²C initialization | SDA 21, SCL 22 |

The sketch prints raw sensor counts; calibrated moisture or pH units are not calculated in this source. Motor and actuator timing is controlled by fixed delays.

## Hardware

The supplied BOM lists an ESP32, GPS module, pH sensor, soil-moisture sensor, OLED display, BMP280, L298N motor drivers, BO motors, linear-actuator parts, chassis, batteries, buck converters, wheels, and supporting materials.

The firmware declares two motor-driver control groups and four motor channels. The BOM lists three L298N drivers and five BO motors. The firmware does not access the listed OLED or BMP280. The BOM spreadsheet totals are **₹8,000 used**, **₹3,321 unused**, and **₹11,321 overall**.

- [Connection guide](CONNECTIONS/AGRIMIND%20CONNECTIONS.pdf)
- [System schematic](CONNECTIONS/AgriMind_System_Schematics.png)
- [Bill of materials](DOCUMENTS/AgriMind_BOM.xlsx)

## Results and project outputs

The project produced a mobile robotic prototype with motor control, a linear-actuator mechanism, GPS integration, and soil-moisture and pH inputs. The repository includes prototype photos and videos, an actuator demonstration video, serial-monitor output showing soil and pH readings, and dashboard views displaying healthy, moderate, and critical status states.

The project presentation reports estimated outcomes of **up to 42% water savings**, **about 28% yield improvement**, and **32 hours per month of labor reduction**. The supplied project files do not include the trial dataset or calculation method behind these estimates, so they are presented here as figures reported in the project presentation.

The project materials also include a research paper, project report, and presentation. The patent document identifies published application **IN202641024913 A1**, dated **13 March 2026**, titled *“Root-zone bio-sensor and mobile field monitoring system for paddy cultivation.”*

## Project link

[AgriMind on LinkedIn](https://lnkd.in/p/dtM4-MNF)

## Project documents

- [Project report](DOCUMENTS/AgriMind_Report.pdf)
- [Research paper](DOCUMENTS/AgriMind_Research_Paper.pdf)
- [Project presentation](DOCUMENTS/AgriMind_PPT.pptx)
- [Published patent application](DOCUMENTS/Agrimind%20patent%20Published.pdf)
- [Project overview PDF](DOCUMENTS/AgriMind%20A%20Mobile%20IoT-Robotic%20System%20for%20Paddy%20Monitoring.pdf)
- [Research paper page image](DOCUMENTS/paper-page-01.png)
- [Patent page images](DOCUMENTS/patent-page-1.png), [page 2](DOCUMENTS/patent-page-2.png)
- [Report page image](DOCUMENTS/report-page-01.png)

## Dashboard

The dashboard is implemented as a browser interface using HTML, CSS, and JavaScript. It displays temperature, soil-moisture, pH, and pressure indicators together with status and recommendation panels.

- [Dashboard page](dashboard/dashboard.html)
- [Dashboard source in CODE](CODE/index.html)
- [Healthy condition view](RESULTS/AgriMind_Dashboard_Healthy%20Condition.jpeg)
- [Moderate condition view](RESULTS/AgriMind_Dashboard_Moderate_Condition.jpeg)
- [Critical condition view](RESULTS/AgriMind_Dashboard_Critical%20Condition.jpeg)

## Prototype media

- [Front view](PROTOTYPE/AgriMind_Front_View_Image.jpeg)
- [Top view](PROTOTYPE/AgriMind_Prototype_Top_View.jpeg)
- [Prototype photo](PROTOTYPE/AgriMind_Protype.jpeg)
- [Rear view](PROTOTYPE/AgriMind_Rear_View%20Image.jpeg)
- [Prototype video](PROTOTYPE/AgriMind_Prototype.mp4)
- [Working video](PROTOTYPE/AgrMind_Prototype_Working.mp4)
- [Linear actuator video](RESULTS/Agrimind_Linear_Actuator_Working.mp4)
- [Arduino serial output image](RESULTS/ARDUNIO%20OUTPUT.jpeg)

## Set up the firmware

1. Install Arduino IDE and ESP32 board support.
2. Install the TinyGPS++ library.
3. Open [AgriMind_Source_Code.ino](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino).
4. Select the ESP32 board and serial port used for the prototype.
5. Refer to the supplied connection guide and schematic when assembling the hardware.
6. Upload the sketch and open the serial monitor to view sensor readings and GPS output.

The project materials identify Arduino IDE 2.3.8; they do not specify the ESP32 board-core or TinyGPS++ library versions.
