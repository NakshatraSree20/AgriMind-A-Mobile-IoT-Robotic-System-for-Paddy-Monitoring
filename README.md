# AgriMind: ESP32 Mobile IoT Robot for Paddy Monitoring

AgriMind is a team-built academic prototype exploring mobile field monitoring for paddy cultivation. The project brings together ESP32 embedded firmware, GPS, analog soil-sensor inputs, motor and actuator control, a browser dashboard mockup, and supporting hardware documentation.

## Technologies used

### Embedded firmware
- **ESP32** microcontroller
- **Arduino IDE** and Arduino-style **C/C++**
- **TinyGPS++** library for parsing GPS data
- **UART2 serial communication** for the GPS module at 9600 baud
- **GPIO** for motor-driver and actuator control
- **PWM/LEDC setup** for motor-driver enable channels
- **ADC** inputs for soil-moisture and pH sensor readings
- **Wire/I²C initialization** on GPIO 21 (SDA) and GPIO 22 (SCL)

### Dashboard mockup
- **HTML, CSS, and JavaScript**
- Browser-side sample data and status presentation

The dashboard is a frontend demonstration. Its temperature, moisture, pH, and pressure values are generated in the browser; the supplied dashboard files do not connect to the ESP32.

## How the prototype firmware works

The source sketch is [CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino). It configures motor-driver pins and GPS serial, runs a timed movement and linear-actuator sequence, reads raw analog values from the soil-moisture and pH inputs, and prints sensor and valid GPS location data to the serial monitor.

The cycle commands forward motion, stops the motors, extends and retracts the actuator, reports readings, then repeats after a delay. Sensor values are printed as raw ADC readings; the sketch contains no calibration conversion. GPS coordinates are parsed and displayed, while the motion routine itself uses timed commands.

### Pin assignments in the sketch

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

The code initializes the I²C bus but contains no OLED or BMP280 read/display routine. It also does not include Wi-Fi, cloud messaging, live dashboard communication, autonomous navigation, sensor fusion, or closed-loop irrigation logic.

## Hardware listed in the supplied BOM

The project bill of materials lists an ESP32, GPS module, pH sensor, soil-moisture sensor, OLED display, BMP280, L298N motor drivers, BO motors, a linear actuator mechanism, chassis, batteries, buck converters, wheels, and supporting components.

The sketch defines two motor-driver control groups and four motor channels. The BOM lists three L298N drivers and five BO motors; it also lists an OLED and BMP280 that are not accessed by this firmware. The supplied connection documents and BOM are included below for reference to the documented build.

The BOM spreadsheet totals are **₹8,000 used**, **₹3,321 unused**, and **₹11,321 overall**.

## Dashboard

The standalone page is [dashboard/dashboard.html](dashboard/dashboard.html). It uses JavaScript to generate changing example readings for temperature, soil moisture, pH, and pressure, then displays a status and recommendation. These are simulated browser values.

The archive also includes [CODE/index.html](CODE/index.html). The standalone page is the cleaner dashboard copy; the CODE copy retains the opening declaration as it appeared in the supplied project archive.

## Project documents and recognition

The archive includes the project report, presentation, research paper, connection guide, schematic, prototype media, and patent publication document. The patent PDF identifies **IN202641024913 A1**, published **13 March 2026**, titled **“Root-zone bio-sensor and mobile field monitoring system for paddy cultivation.”** It is a published patent application.

- [Project report](DOCUMENTS/AgriMind_Report.pdf)
- [Research paper](DOCUMENTS/AgriMind_Research_Paper.pdf)
- [Project presentation](DOCUMENTS/AgriMind_PPT.pptx)
- [Published patent application](DOCUMENTS/Agrimind%20patent%20Published.pdf)
- [Project overview PDF](DOCUMENTS/AgriMind%20A%20Mobile%20IoT-Robotic%20System%20for%20Paddy%20Monitoring.pdf)
- [Connection guide](CONNECTIONS/AGRIMIND%20CONNECTIONS.pdf)
- [System schematic](CONNECTIONS/AgriMind_System_Schematics.png)
- [Bill of materials](DOCUMENTS/AgriMind_BOM.xlsx)

## Prototype media

- [Front view](PROTOTYPE/AgriMind_Front_View_Image.jpeg)
- [Top view](PROTOTYPE/AgriMind_Prototype_Top_View.jpeg)
- [Prototype photo](PROTOTYPE/AgriMind_Protype.jpeg)
- [Rear view](PROTOTYPE/AgriMind_Rear_View%20Image.jpeg)
- [Prototype video](PROTOTYPE/AgriMind_Prototype.mp4)
- [Working video](PROTOTYPE/AgrMind_Prototype_Working.mp4)
- [Linear actuator video](RESULTS/Agrimind_Linear_Actuator_Working.mp4)
- [Dashboard screenshots: critical](RESULTS/AgriMind_Dashboard_Critical%20Condition.jpeg), [healthy](RESULTS/AgriMind_Dashboard_Healthy%20Condition.jpeg), [moderate](RESULTS/AgriMind_Dashboard_Moderate%20Condition.jpeg)
- [Serial output image](RESULTS/ARDUNIO%20OUTPUT.jpeg)

## Set up the firmware

1. Install Arduino IDE and ESP32 board support for the board used in the prototype.
2. Install the TinyGPS++ library.
3. Open [AgriMind_Source_Code.ino](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino).
4. Select the matching ESP32 board and serial port.
5. Refer to the supplied connection guide and schematic when assembling the hardware.
6. Upload the sketch and open the serial monitor to view the printed readings and GPS coordinates.

The archive does not specify the ESP32 board-core or TinyGPS++ library versions.

## Archive file index

All 36 files from the supplied archive are retained at their original relative paths:

- [`CODE/AgriMind_Dashboard_Critical Condition.jpeg`](CODE/AgriMind_Dashboard_Critical%20Condition.jpeg)
- [`CODE/AgriMind_Dashboard_Healthy Condition.jpeg`](CODE/AgriMind_Dashboard_Healthy%20Condition.jpeg)
- [`CODE/AgriMind_Dashboard_Moderate_Condition.jpeg`](CODE/AgriMind_Dashboard_Moderate_Condition.jpeg)
- [`CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino`](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino)
- [`CODE/AgriMind_Source_Code/ARDUNIO OUTPUT.jpeg`](CODE/AgriMind_Source_Code/ARDUNIO%20OUTPUT.jpeg)
- [`CODE/index.html`](CODE/index.html)
- [`CONNECTIONS/AGRIMIND CONNECTIONS.pdf`](CONNECTIONS/AGRIMIND%20CONNECTIONS.pdf)
- [`CONNECTIONS/AgriMind_System_Schematics.png`](CONNECTIONS/AgriMind_System_Schematics.png)
- [`dashboard/dashboard.html`](dashboard/dashboard.html)
- [`DOCUMENTS/AgriMind A Mobile IoT-Robotic System for Paddy Monitoring.pdf`](DOCUMENTS/AgriMind%20A%20Mobile%20IoT-Robotic%20System%20for%20Paddy%20Monitoring.pdf)
- [`DOCUMENTS/Agrimind patent Published.pdf`](DOCUMENTS/Agrimind%20patent%20Published.pdf)
- [`DOCUMENTS/AgriMind_BOM.xlsx`](DOCUMENTS/AgriMind_BOM.xlsx)
- [`DOCUMENTS/AgriMind_PPT.pptx`](DOCUMENTS/AgriMind_PPT.pptx)
- [`DOCUMENTS/AgriMind_Report.pdf`](DOCUMENTS/AgriMind_Report.pdf)
- [`DOCUMENTS/AgriMind_Research_Paper.pdf`](DOCUMENTS/AgriMind_Research_Paper.pdf)
- [`DOCUMENTS/paper-page-01.png`](DOCUMENTS/paper-page-01.png)
- [`DOCUMENTS/patent-page-1.png`](DOCUMENTS/patent-page-1.png)
- [`DOCUMENTS/patent-page-2.png`](DOCUMENTS/patent-page-2.png)
- [`DOCUMENTS/report-page-01.png`](DOCUMENTS/report-page-01.png)
- [`PROTOTYPE/AgriMind_Front_View_Image.jpeg`](PROTOTYPE/AgriMind_Front_View_Image.jpeg)
- [`PROTOTYPE/AgriMind_Prototype.mp4`](PROTOTYPE/AgriMind_Prototype.mp4)
- [`PROTOTYPE/AgriMind_Prototype_Top_View.jpeg`](PROTOTYPE/AgriMind_Prototype_Top_View.jpeg)
- [`PROTOTYPE/AgriMind_Protype.jpeg`](PROTOTYPE/AgriMind_Protype.jpeg)
- [`PROTOTYPE/AgriMind_Rear_View Image.jpeg`](PROTOTYPE/AgriMind_Rear_View%20Image.jpeg)
- [`PROTOTYPE/AgriMind_System_Schematics.png`](PROTOTYPE/AgriMind_System_Schematics.png)
- [`PROTOTYPE/AgrMind_Prototype_Working.mp4`](PROTOTYPE/AgrMind_Prototype_Working.mp4)
- [`RESULTS/AgriMind_Dashboard_Critical Condition.jpeg`](RESULTS/AgriMind_Dashboard_Critical%20Condition.jpeg)
- [`RESULTS/AgriMind_Dashboard_Healthy Condition.jpeg`](RESULTS/AgriMind_Dashboard_Healthy%20Condition.jpeg)
- [`RESULTS/AgriMind_Dashboard_Moderate_Condition.jpeg`](RESULTS/AgriMind_Dashboard_Moderate_Condition.jpeg)
- [`RESULTS/Agrimind_Linear_Actuator_Working.mp4`](RESULTS/Agrimind_Linear_Actuator_Working.mp4)
- [`RESULTS/AgriMind_Prototype.mp4`](RESULTS/AgriMind_Prototype.mp4)
- [`RESULTS/AgriMind_Prototype_Top_View.jpeg`](RESULTS/AgriMind_Prototype_Top_View.jpeg)
- [`RESULTS/AgriMind_Protype.jpeg`](RESULTS/AgriMind_Protype.jpeg)
- [`RESULTS/AgriMind_Rear_View Image.jpeg`](RESULTS/AgriMind_Rear_View%20Image.jpeg)
- [`RESULTS/AgrMind_Prototype_Working.mp4`](RESULTS/AgrMind_Prototype_Working.mp4)
- [`RESULTS/ARDUNIO OUTPUT.jpeg`](RESULTS/ARDUNIO%20OUTPUT.jpeg)
