# ⚡ Smart Home Energy Monitoring & Intelligent Automation System

## 📌 Project Overview

The **Smart Home Energy Monitoring & Intelligent Automation System** is an IoT-based project designed to monitor household electricity consumption, analyze power usage and support intelligent energy management.

The system uses an ESP32-based architecture to collect electrical parameters and communicate through the MQTT protocol. Sensor data is processed using Node-RED and visualized through an interactive FlowFuse Dashboard.

The project explores appliance-level energy monitoring, electrical parameter calculations, consumption tracking and automated alerts to identify unusual energy usage and reduce unnecessary power consumption.

Firebase Realtime Database is incorporated for cloud-based data integration, while Home Assistant is used to explore intelligent monitoring and automation.

The objective is to demonstrate how IoT, cloud connectivity and automation can contribute to smarter and more energy-efficient homes.

---

## 🎯 Project Objectives

- Monitor electricity consumption across multiple household appliances.
- Track voltage and current readings.
- Calculate apparent power, true power and power factor.
- Estimate electrical energy consumption over time.
- Visualize electrical parameters through an interactive dashboard.
- Establish real-time communication using MQTT.
- Identify standby power consumption and unusual energy usage.
- Explore intelligent alerts and home automation.
- Support better energy awareness and efficient electricity management.

---

## ⚙️ Technologies & Tools Used

| Technology | Purpose |
|---|---|
| ESP32 | Microcontroller and data acquisition |
| Wokwi | ESP32 circuit simulation |
| MQTT | Real-time messaging and communication |
| EMQX | MQTT broker |
| Node-RED | Data processing and automation flows |
| FlowFuse Dashboard 2.0 | Interactive energy monitoring dashboard |
| Firebase Realtime Database | Cloud-based data integration |
| Home Assistant | Intelligent alerts and automation |
| JavaScript | Node-RED function logic |

---

## 🔌 Electrical Parameters Monitored

The project focuses on the following electrical parameters:

| Parameter | Description | Unit |
|---|---|---|
| Voltage | Electrical potential difference | V |
| Current | Electrical current consumed | A |
| Apparent Power | Product of RMS voltage and RMS current | VA |
| True Power | Actual electrical power consumed | W |
| Power Factor | Ratio of true power to apparent power | PF |
| Energy | Accumulated electrical consumption | Wh / kWh |

---

## 🧮 Important Calculations

### 1. Apparent Power

Apparent power represents the product of RMS voltage and RMS current.

**Formula:**

S = Vrms × Irms

Unit: Volt-Ampere (VA)

### 2. True Power

True power represents the actual electrical power consumed by an appliance.

**Formula:**

P = Vrms × Irms × PF

Unit: Watts (W)

### 3. Power Factor

Power factor indicates how effectively electrical power is being utilized.

**Formula:**

PF = P / S

### 4. Energy Consumption

Energy consumption is calculated by accumulating power usage over time.

**Formula:**

E = P × t

For power measured in watts and time in hours:

E (Wh) = P (W) × Time (hours)

Conversion:

1 kWh = 1000 Wh

*Note: The calculations depend on the electrical measurements and simulation values available in the implementation.*

---

## 🏗️ System Architecture

The project follows an IoT-based monitoring and communication architecture.

**Data Flow:**

1. ESP32 acquires electrical parameter readings through the simulated monitoring setup.
2. MQTT publishes the collected data.
3. EMQX acts as the MQTT broker.
4. Node-RED subscribes to MQTT topics and processes incoming data.
5. FlowFuse Dashboard displays energy-related parameters.
6. Firebase Realtime Database is integrated for cloud data handling.
7. Home Assistant supports alert and automation workflows.

**Architecture:**

ESP32 (Wokwi Simulation)

↓

EMQX MQTT Broker

↓

Node-RED Processing

↓

FlowFuse Dashboard 2.0

↓

Energy Monitoring & Visualization

↓

Firebase / Home Assistant Integration

---

## ✨ Key Features

- Multi-appliance energy monitoring architecture.
- Electrical parameter monitoring.
- Apparent and true power calculations.
- Power factor analysis.
- Energy consumption estimation.
- MQTT-based communication.
- Interactive dashboard with gauges and monitoring widgets.
- Cloud database integration.
- Standby power detection logic.
- Peak power monitoring logic.
- Appliance cycle completion detection logic.
- Intelligent energy management and automation workflows.

---

## 🚨 Intelligent Alert Mechanisms

The project incorporates alert logic designed to identify potentially inefficient energy usage.

The planned monitoring conditions include:

**1. Standby Power Detection**

Identifies appliances consuming power unnecessarily during standby conditions.

**2. Appliance Cycle Completion**

Detects a significant reduction in appliance power consumption after an active operating cycle.

**3. Peak Power Detection**

Identifies situations where total power consumption exceeds a configured threshold.

These mechanisms demonstrate how energy monitoring can be extended beyond displaying readings to supporting intelligent energy management.

---

## 📂 Project Structure

```text
Smart-Home-Energy-Monitoring/
│
├── Code/
│
├── NodeRedFlow/
│   └── Smart Home Energy Monitoring flows
│
├── Evidence/
│   ├── Circuit_Simulation/
│   ├── Serial_Monitor/
│   ├── MQTT_Communication/
│   ├── Dashboard/
│   ├── Energy_Calculations/
│   ├── Firebase/
│   └── Automation/
│
├── Demo/
│   └── Demonstration video link
│
└── README.md
```

---

## 🧪 Implementation & Testing

The project was developed through simulation, communication integration and dashboard development.

The implementation involved:

- ESP32 circuit simulation using Wokwi.
- MQTT communication through EMQX.
- Node-RED flow development.
- Electrical parameter processing and calculations.
- FlowFuse Dashboard development.
- Firebase Realtime Database integration.
- Alert and automation logic development.
- Testing and debugging of the complete monitoring workflow.

---

## 🎥 Project Demonstration

Watch the project demonstration:

**[Insert Demo Video Link Here]**

---

## 🚀 Future Scope

The system can be extended with several advanced capabilities:

- Integration of physical energy metering hardware.
- Real-time monitoring of actual household appliances.
- AI-based electricity consumption prediction.
- Personalized energy-saving recommendations.
- Advanced anomaly detection.
- Dynamic electricity tariff analysis.
- Mobile application integration.
- Automated appliance control.
- Integration with smart meters and renewable energy systems.

---

## 🎓 Learning Outcomes

This project provided practical exposure to:

- Internet of Things architecture.
- ESP32 microcontroller programming.
- MQTT communication protocols.
- Node-RED flow development.
- Dashboard design and data visualization.
- Electrical power and energy calculations.
- Cloud database integration.
- Automation logic and alert mechanisms.
- System integration, debugging and testing.

---

## 🙏 Acknowledgement

I would like to sincerely thank my mentor **Umesh Yadav** for his valuable guidance and for providing me with such a meaningful project opportunity.

This experience helped me strengthen my technical skills and build confidence in applying IoT concepts practically.

I look forward to exploring more advanced AI-driven systems and contributing to innovative technological