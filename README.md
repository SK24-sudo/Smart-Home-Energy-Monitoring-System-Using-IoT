# 🌱 Smart Agriculture Monitoring & Automated Irrigation System Using IoT

## 📌 Project Overview

The **Smart Agriculture Monitoring & Automated Irrigation System** is an IoT-based project designed to improve agricultural monitoring and irrigation management through real-time sensor data collection, wireless communication, cloud integration and automation.

The system uses an ESP32 microcontroller to collect environmental parameters and transmit the data through MQTT communication. Node-RED provides an interactive dashboard for monitoring sensor readings and controlling irrigation operations.

Cloud-based data storage and visualization are implemented using ThingSpeak, while MATLAB supports data analysis and visualization.

The project demonstrates how IoT technologies can be integrated to develop smarter, more efficient and data-driven agricultural solutions.

---

## 🎯 Objectives

- Monitor soil moisture and environmental conditions in real time.
- Collect temperature, humidity and light intensity readings.
- Establish wireless communication using MQTT.
- Develop an interactive monitoring dashboard.
- Implement automated irrigation based on soil moisture conditions.
- Store and visualize sensor data using cloud-based services.
- Explore environmental data analysis for smarter agricultural decisions.

---

## ⚙️ Technologies & Tools Used

| Technology | Purpose |
|---|---|
| ESP32 | Microcontroller and sensor integration |
| Wokwi | Circuit simulation and testing |
| MQTT | Wireless messaging and communication |
| EMQX | MQTT broker |
| Node-RED | Dashboard development and automation |
| ThingSpeak | Cloud data storage and visualization |
| MATLAB | Data analysis and visualization |
| Open-Meteo API | Weather data integration |
| Relay Module | Irrigation control simulation |
| Ultrasonic / Environmental Sensors | Environmental monitoring, where applicable |

---

## 🏗️ System Architecture

The project follows an IoT-based data acquisition and automation architecture.

1. **Data Acquisition:** Sensors collect soil moisture and environmental readings.
2. **Microcontroller Processing:** ESP32 reads and processes sensor data.
3. **Communication:** MQTT transmits data through the EMQX broker.
4. **Dashboard:** Node-RED receives and displays the sensor readings.
5. **Cloud Integration:** ThingSpeak stores and visualizes collected data.
6. **Data Analysis:** MATLAB supports visualization and analysis of collected data.
7. **Automation:** Irrigation control is triggered based on soil moisture thresholds.

---

## ✨ Key Features

- Real-time environmental monitoring.
- Soil moisture-based irrigation automation.
- MQTT-based wireless communication.
- Interactive Node-RED dashboard.
- Cloud-based sensor data visualization.
- MATLAB-based data analysis.
- Weather data integration.
- Modular and expandable IoT architecture.

---

## 📂 Project Structure

```text
Smart_Agriculture/
│
├── Code/
│   └── ESP32 source code
│
├── NodeRedFlow/
│   └── smart_agriculture_flows.json
│
├── Evidence/
│   ├── Circuit Simulation/
│   ├── Sensor Readings/
│   ├── MQTT Communication/
│   ├── Dashboard/
│   ├── Automation/
│   └── Cloud Monitoring/
│
├── Demo/
│   └── Project demonstration link
│
└── README.md
```

*Note: The folder structure above represents the intended organization of the project. Refer to the actual repository folders for the implemented files.*

---

## 🧪 Implementation & Testing

The project was developed and tested through simulation and software integration.

The implementation covered:

- ESP32-based sensor data acquisition.
- Circuit simulation using Wokwi.
- MQTT communication using EMQX.
- Data processing and visualization using Node-RED.
- Dashboard development for monitoring.
- Automated irrigation logic using relay control.
- Cloud data integration using ThingSpeak.
- MATLAB-based data visualization and analysis.

---

## 📸 Project Evidence

Screenshots documenting the implementation and testing process are available in the `Evidence` directory.

These include:

- Circuit simulation.
- ESP32 serial monitor readings.
- MQTT communication.
- Node-RED dashboard.
- Irrigation automation.
- Cloud monitoring and data visualization.

---

## 🎥 Project Demonstration

**Watch the complete project demonstration here:**

[Insert Google Drive Demo Video Link]

---

## 🚀 Future Scope

The system can be extended with additional intelligent agricultural capabilities:

- AI-based crop monitoring and recommendations.
- Predictive irrigation using historical sensor data.
- Weather-aware irrigation scheduling.
- Integration of additional soil and environmental sensors.
- Remote monitoring through a mobile application.
- Data-driven water consumption optimization.
- Scalable multi-field agricultural monitoring.

---

## 🎓 Learning Outcomes

Through this project, I gained practical experience in:

- IoT architecture and system integration.
- ESP32 microcontroller programming.
- Sensor interfacing and data acquisition.
- MQTT communication protocols.
- Node-RED dashboard development.
- Cloud integration and data visualization.
- Automation logic and debugging.
- MATLAB-based data analysis.

---

## 🙏 Acknowledgement

I would like to sincerely thank my mentor **Umesh Yadav** for his valuable guidance and for providing me with the opportunity to work on this meaningful project.

This experience helped me strengthen my technical skills, improve my problem-solving abilities and gain confidence in implementing IoT concepts practically.

---

## 👩‍💻 Project Information

**Project Title:** Smart Agriculture Monitoring & Automated Irrigation System Using IoT

**Domain:** Internet of Things (IoT) | Smart Agriculture | Automation

**Controller:** ESP32

**Development Approach:** Simulation and Software Integration

---

⭐ If you find this project interesting, feel free to explore the repository!