# AgriMind — A Mobile IoT Robotic System for Paddy Monitoring

AgriMind is an academic prototype project exploring a mobile field-monitoring platform for paddy cultivation. This repository has been rebuilt from the supplied AgriMind project archive. It retains the archive's firmware, dashboard files, schematics, bill of materials, reports, research paper, patent publication, prototype media, and result images.

> **Evidence boundary:** The firmware currently included here is a timed ESP32 demonstration sketch. The HTML dashboard generates simulated values in the browser and is not connected to the ESP32. Project presentations and papers describe a broader intended system; those descriptions should not be read as proof that every described feature is implemented or that performance claims were independently reproduced.

## Project at a glance

- **Project area:** Embedded systems, IoT prototyping, mobile robotics, paddy field monitoring
- **Firmware:** Arduino-style C++ for ESP32; GPIO motor/actuator control; ADC reads; UART2 GPS parsing with TinyGPS++
- **Web artifact:** Standalone HTML, CSS, and JavaScript dashboard mockup with generated sample readings
- **Evidence supplied:** Source sketch, wiring PDFs and schematic image, BOM spreadsheet, prototype images/videos, project report, research paper, presentation, and published patent application document
- **Current validation status:** Source and documentation are archived here. This repository update did not compile or run the firmware or validate the prototype hardware.

## What the included firmware does

The sketch at [CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino):

1. Includes `Wire.h` and `TinyGPS++.h`, and defines an ESP32 UART2 GPS serial interface at 9600 baud.
2. Defines GPIO assignments for motor-driver inputs, four enable/PWM channels, a linear actuator, soil-moisture and pH analog inputs, and GPS UART pins.
3. Initializes I2C on GPIO 21/22, but the included sketch contains no I2C transactions or OLED/BMP280 driver calls.
4. Runs a timed demonstration sequence: drive forward, stop, extend the actuator, stop, retract the actuator, then stop.
5. Reads and prints raw ADC values from the soil-moisture and pH input pins. The sketch does not convert these raw readings into calibrated engineering units.
6. Reads available GPS serial bytes through TinyGPS++ and prints latitude/longitude when a valid location is available.
7. Repeats the sequence after a delay.

The sketch uses fixed delays and commanded motor speed. It does not contain field navigation, obstacle avoidance, sensor-fusion logic, closed-loop irrigation, or autonomous decision-making.

### Pin assignments declared in the sketch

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
| I2C initialization | SDA 21, SCL 22 |

Use the supplied connection documents to understand the intended wiring. Check the exact board, driver, motor, actuator, power, and sensor specifications before wiring or powering a physical build. GPIO assignments in source code are not a substitute for electrical ratings or a verified wiring review.

## Dashboard status

Two dashboard source files are preserved:

- [dashboard/dashboard.html](dashboard/dashboard.html) — standalone HTML dashboard mockup.
- [CODE/index.html](CODE/index.html) — dashboard source as supplied in the archive; its first HTML declaration is malformed (it begins `!DOCTYPE` without the opening angle bracket).

The standalone dashboard uses browser-side JavaScript to generate changing example values for temperature, soil moisture, pH, and pressure. Its values are random demo data; the displayed status and recommendation are presentation logic. There is no ESP32 network client, backend, database, or live sensor link in these files. Do not cite dashboard readings as field measurements.

## What is documented versus implemented

The supplied presentation, report, paper, patent document, and BOM describe components and broader concepts such as field sensing, cloud/IoT monitoring, root-zone or bio-impedance sensing, sensor fusion, and irrigation/drainage support. These are documented project concepts and should be treated as implemented only where verifiable code or hardware evidence is available.

The supplied firmware does **not** currently show:

- Wi-Fi, cloud, MQTT, HTTP, or dashboard data transfer
- BMP280 or OLED sensor/display access
- Bio-impedance measurement or root-health classification
- GPS mapping, autonomous navigation, or obstacle avoidance
- Calibrated pH/moisture conversion or validated threshold logic
- Closed-loop irrigation or drainage actuation

### Hardware/document consistency notes

The supplied BOM marks an ESP32, GPS module, pH sensor, soil-moisture sensor, OLED display, BMP280, three L298N motor drivers, five BO motors, linear-actuator parts, batteries, and supporting components. The sketch declares control for two driver groups, four motor channels, and the actuator; it does not access the BMP280 or OLED. The BOM, source sketch, and broader descriptions therefore do not fully align. Confirm the as-built hardware and update the evidence before making stronger implementation claims.

The BOM spreadsheet reports **₹8,000 used**, **₹3,321 unused**, and **₹11,321 total**. These are values transcribed from the supplied BOM sheet, not independently verified expenses.

The supplied patent PDF identifies publication/application number **IN202641024913 A1**, publication date **13 March 2026**, and the title **“Root-zone bio-sensor and mobile field monitoring system for paddy cultivation.”** It is a published patent application document; this README does not describe it as a granted patent. Refer to the [published patent document](DOCUMENTS/Agrimind%20patent%20Published.pdf) for the source record and listed contributors/applicants.

## Repository contents

All files from the supplied archive are retained under their original relative paths, including repeated copies in the archive’s `CODE`, `PROTOTYPE`, and `RESULTS` folders.

### Source and dashboard

- [ESP32 source sketch](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino)
- [Arduino serial-output image](CODE/AgriMind_Source_Code/ARDUNIO%20OUTPUT.jpeg)
- [Dashboard source from CODE](CODE/index.html)
- [Standalone dashboard](dashboard/dashboard.html)

### Connections and hardware

- [Connection PDF](CONNECTIONS/AGRIMIND%20CONNECTIONS.pdf)
- [System schematic image](CONNECTIONS/AgriMind_System_Schematics.png)
- [Prototype-folder schematic copy](PROTOTYPE/AgriMind_System_Schematics.png)
- [Bill of materials spreadsheet](DOCUMENTS/AgriMind_BOM.xlsx)

### Project documents

- [Project title/summary PDF](DOCUMENTS/AgriMind%20A%20Mobile%20IoT-Robotic%20System%20for%20Paddy%20Monitoring.pdf)
- [Project report](DOCUMENTS/AgriMind_Report.pdf)
- [Research paper](DOCUMENTS/AgriMind_Research_Paper.pdf)
- [Presentation](DOCUMENTS/AgriMind_PPT.pptx)
- [Published patent application PDF](DOCUMENTS/Agrimind%20patent%20Published.pdf)
- [Research paper page image](DOCUMENTS/paper-page-01.png)
- [Patent page images](DOCUMENTS/patent-page-1.png), [page 2](DOCUMENTS/patent-page-2.png)
- [Report page image](DOCUMENTS/report-page-01.png)

### Prototype and result evidence

- [Front view](PROTOTYPE/AgriMind_Front_View_Image.jpeg)
- [Top view](PROTOTYPE/AgriMind_Prototype_Top_View.jpeg)
- [Prototype image](PROTOTYPE/AgriMind_Protype.jpeg)
- [Rear view](PROTOTYPE/AgriMind_Rear_View%20Image.jpeg)
- [Prototype video](PROTOTYPE/AgriMind_Prototype.mp4)
- [Working video](PROTOTYPE/AgrMind_Prototype_Working.mp4)
- [Linear actuator video](RESULTS/Agrimind_Linear_Actuator_Working.mp4)
- [Dashboard screenshots: critical](RESULTS/AgriMind_Dashboard_Critical%20Condition.jpeg), [healthy](RESULTS/AgriMind_Dashboard_Healthy%20Condition.jpeg), [moderate](RESULTS/AgriMind_Dashboard_Moderate_Condition.jpeg)
- [Serial output image](RESULTS/ARDUNIO%20OUTPUT.jpeg)
- Additional copies of prototype photos/videos and dashboard screenshots are preserved in `RESULTS/` and `PROTOTYPE/` exactly as supplied.

## Reproducing the firmware setup

The archive identifies Arduino IDE and Embedded C/C++ in its project materials. The sketch includes the TinyGPS++ library.

1. Install Arduino IDE and configure the ESP32 board support package appropriate to the actual board used. The archive does not identify a board-core version.
2. Install the TinyGPS++ library in the Arduino IDE library manager.
3. Open [AgriMind_Source_Code.ino](CODE/AgriMind_Source_Code/AgriMind_Source_Code.ino).
4. Select the matching ESP32 board and serial port.
5. Wire the system using the supplied schematic and connection PDF, after checking component voltage/current limits and the actual hardware revision.
6. Review the pin map above against the physical assembly before uploading.
7. Build/upload and inspect the serial output only after checking the power and wiring safely.

No compilation result, calibration procedure, sensor validation dataset, or reproducible test log is included in this repository snapshot. Add those records when they are available; do not label a build, reading, or result as verified until it has been reproduced and documented.

## Skills evidenced by the supplied artifacts

The repository supports a reviewer checking the following artifact-backed areas:

- Arduino-style C++ firmware structure for ESP32
- GPIO assignment and timed motor/actuator control
- Analog input acquisition for soil-moisture and pH sensor inputs
- UART serial setup and GPS parsing with TinyGPS++
- Embedded prototyping and hardware documentation through schematics, connection material, BOM, and prototype media
- HTML/CSS/JavaScript browser dashboard mockup and presentation of simulated data

These are descriptions of visible artifacts, not a claim of professional proficiency or end-to-end validation. Additional technologies should be added only when source files, wiring, test records, or other primary evidence support them.

## Suggested next evidence to add

To make this project easier to evaluate, add dated, reproducible evidence as it is produced:

1. Confirmed board and component part numbers, wiring table, and power design.
2. A tested firmware build record including board-core and library versions.
3. Sensor calibration steps and raw-versus-calibrated sample data with units.
4. A clearly labeled live-data architecture and implementation, if developed.
5. A test log for motor, actuator, GPS, sensor, and dashboard behavior.
6. Original prototype photos with captions identifying what each photo demonstrates.

Do not replace simulated dashboard values with implied field results. Keep any future measured data accompanied by its method and conditions.


## Complete archive file index

Every file in the supplied archive is retained at its original relative path:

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
