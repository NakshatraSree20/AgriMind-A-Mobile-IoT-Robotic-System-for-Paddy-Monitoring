# 🌱 AgriMind – Autonomous IoT Robotic System for Smart Paddy Field Monitoring

> An ESP32-based autonomous robotic platform for real-time paddy field monitoring using embedded systems, IoT, robotics, and environmental sensing.

![Platform](https://img.shields.io/badge/Platform-ESP32-blue)
![Language](https://img.shields.io/badge/Language-Embedded%20C-orange)
![IoT](https://img.shields.io/badge/IoT-WiFi-success)
![Status](https://img.shields.io/badge/Status-Prototype-brightgreen)
![License](https://img.shields.io/badge/License-MIT-green)

---

# 📖 Project Overview

AgriMind is an embedded IoT project that demonstrates an autonomous robotic platform for smart agriculture.

The rover moves through agricultural fields, inserts soil sensors using a linear actuator mechanism, collects environmental data, processes it using an ESP32 microcontroller, and displays real-time field health through a Wi-Fi-based monitoring dashboard.

The project combines embedded firmware development, sensor interfacing, robotics, IoT communication, and hardware prototyping into a functional proof-of-concept for precision farming applications.

---

# 🎯 Objectives

- Develop an autonomous agricultural monitoring rover
- Automate soil data collection
- Reduce manual soil testing effort
- Monitor field health in real time
- Demonstrate embedded IoT integration for smart farming

---

# ✨ Features

✅ ESP32-based embedded control

✅ Autonomous mobile robotic platform

✅ Automated soil probe mechanism

✅ Soil Moisture Monitoring

✅ Soil pH Measurement

✅ Temperature Monitoring

✅ Atmospheric Pressure Monitoring

✅ Wi-Fi Dashboard

✅ Real-Time Sensor Visualization

✅ Field Health Classification

✅ Recommendation Engine

✅ OLED Status Display

---

# 🏗️ System Architecture

```
                Sensors
        ┌──────────────────────┐
        │ Soil Moisture Sensor │
        │ Soil pH Sensor       │
        │ BMP280               │
        │ GPS Module           │
        └──────────┬───────────┘
                   │
                   ▼
              ESP32 Controller
                   │
      ┌────────────┼────────────┐
      │            │            │
      ▼            ▼            ▼
 Motor Driver  Linear Actuator OLED
      │
      ▼
 Autonomous Rover

                   │
                   ▼
          Wi-Fi Dashboard
```

---

# 🛠 Hardware Components

| Component | Description |
|-----------|-------------|
| ESP32 DevKit | Main Controller |
| Capacitive Soil Moisture Sensor | Soil Moisture Measurement |
| Analog pH Sensor | Soil pH Detection |
| BMP280 | Temperature & Pressure Sensor |
| NEO-6M GPS | Location Tracking |
| L298N Motor Driver | Motor Control |
| DC Geared Motors | Rover Movement |
| Linear Actuator | Automatic Soil Probe |
| OLED Display | Local Data Display |
| Li-ion Battery Pack | Power Source |

---

# 💻 Software Stack

- Embedded C
- Arduino IDE
- ESP32 Framework
- HTML
- CSS
- JavaScript
- Wi-Fi Communication

---

# 📊 Dashboard Features

The web dashboard displays:

- 🌡 Temperature
- 💧 Soil Moisture
- 🧪 Soil pH
- 🌍 Atmospheric Pressure
- 🌱 Root Health
- 🤖 Robot Status
- 💡 Intelligent Recommendation
- 🚨 Overall Field Health

---

# 🚦 Health Classification

The system categorizes field conditions into three states.

### 🟢 Healthy

- Parameters within optimal range
- Robot functioning normally
- No corrective action required

---

### 🟠 Moderate

- Slight environmental deviation
- Continuous monitoring recommended
- Preventive action suggested

---

### 🔴 Critical

- Unsafe field condition detected
- Immediate corrective action required
- Critical warning generated

---

# 📂 Repository Structure

```
AgriMind
│
├── docs/           → Documentation
├── firmware/       → ESP32 Firmware
├── hardware/       → Circuit Design
├── images/         → Prototype & Dashboard Images
├── resources/      → Reports, Papers & PPT
├── software/       → Source Code
├── videos/         → Demonstration Videos
├── LICENSE
└── README.md
```

---

# 📸 Project Gallery

## Prototype

- Front View
- Rear View
- Top View
- Soil Probe Mechanism

---

## Dashboard

The repository includes dashboard screenshots demonstrating:

- Healthy Condition
- Moderate Condition
- Critical Condition

---

# 🔌 Hardware Design

The repository includes

- KiCad Schematic
- Sensor Connections
- Power Distribution
- Motor Driver Layout

Located in:

```
hardware/
```

---

# 📁 Documentation

Project documentation includes

- Technical Report
- Research Paper
- Presentation Slides
- Circuit Schematic
- Implementation Notes

Located in:

```
docs/
resources/
```

---

# 🧪 Firmware

The embedded firmware performs

- Sensor Data Acquisition
- ADC Reading
- Motor Control
- OLED Updates
- Wi-Fi Communication
- Dashboard Data Transmission
- Health Evaluation

Source code is available inside

```
firmware/
software/
```

---

# 🔬 Applications

- Smart Agriculture
- Precision Farming
- Soil Monitoring
- IoT Research
- Embedded Systems Education
- Autonomous Field Robotics

---

# 🚀 Future Improvements

- Autonomous Navigation
- Obstacle Avoidance
- AI-Based Crop Disease Detection
- Cloud Database Integration
- Mobile Application
- Solar Charging System
- LoRa Communication
- Automatic Irrigation Control

---

# 📄 Publications

This project is supported by

- Technical Project Report
- Research Paper
- Presentation Slides

Available in the **resources/** directory.

---

# 👨‍💻 Developer

**NakshatraSree20**

ECE Undergraduate | Embedded Systems | IoT | Robotics | Embedded Firmware Development

This repository showcases an embedded systems project that integrates electronics, firmware development, sensor interfacing, robotics, and IoT technologies to build a functional precision agriculture prototype.

---

# 🤝 Contributions

Suggestions, improvements, and discussions are always welcome.

Feel free to open an Issue or submit a Pull Request.

---

# 📜 License

This project is licensed under the MIT License.

See the LICENSE file for more information.