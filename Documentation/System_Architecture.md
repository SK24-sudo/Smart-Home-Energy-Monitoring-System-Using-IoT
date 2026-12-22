# Smart Home Energy Monitoring System

## 1. Project Overview

The Smart Home Energy Monitoring System is an IoT-based solution designed to monitor electrical energy consumption across individual circuits or appliances.

It uses non-invasive current sensors connected to an ESP32 microcontroller to collect electrical measurements. The collected data is transmitted through MQTT and stored in a time-series database for visualization and analysis.

## 2. System Architecture

The system follows a modular IoT architecture:

**Sensors → ESP32 → MQTT Broker → InfluxDB → Grafana → Home Assistant**

### Architecture Components

| Component | Function |
|---|---|
| SCT-013 Current Sensor | Measures current without cutting electrical wires |
| ESP32 | Collects and processes sensor readings |
| MQTT | Transfers sensor data |
| Mosquitto | Acts as the MQTT broker |
| InfluxDB | Stores time-series energy data |
| Grafana | Displays real-time and historical consumption |
| Home Assistant | Handles automation and alerts |

## 3. Non-Invasive Sensor Approach

The system uses SCT-013-050 current transformer clamps.

These sensors measure alternating current by clamping around an insulated conductor without directly connecting to the electrical circuit.

The ESP32 receives the sensor signal through an analog front-end circuit.

A mid-bias reference of approximately 1.65 V is used to accommodate the AC waveform within the ESP32 ADC input range.

An RC filter helps reduce unwanted electrical noise.

## 4. Safety Considerations

- Use non-invasive current transformer clamps around insulated conductors.
- Never touch exposed electrical terminals or live mains wiring.
- Never open an electrical distribution board for student experimentation.
- Use appropriate enclosures and strain relief.
- Power the ESP32 using a regulated 5 V supply.
- Keep all student-accessible connections on the isolated, low-voltage side.
- Physical electrical installation must only be performed by qualified personnel.

## 5. Bill of Materials (BoM)

| Component | Quantity | Purpose |
|---|---:|---|
| ESP32-DevKitC | 1 | Main controller |
| SCT-013-050 | 1–4 | Current measurement |
| 10 kΩ resistors | 2 | Mid-bias circuit |
| 100 kΩ resistor | 1 | Analog circuit |
| 100 Ω resistor | 1 | Input protection |
| 10 µF capacitor | 1 | Signal conditioning |
| 0.1 µF capacitor | 1 | Noise filtering |
| Protoboard / PCB | 1 | Circuit assembly |
| 3.5 mm jacks | As required | Sensor connections |
| USB cable | 1 | ESP32 programming |
| 5 V power supply | 1 | Controller power |

### Optional Components

- ADS1115 16-bit ADC for improved measurement resolution.
- PZEM-004T-v3 for additional electrical measurements.
- DIN energy meter with RS-485 Modbus communication.

## 6. Expected System Capabilities

The completed system is intended to provide:

1. Electrical current monitoring.
2. Estimated power and energy consumption.
3. MQTT-based data communication.
4. Historical energy consumption storage.
5. Grafana-based visualization.
6. Automated alerts through Home Assistant.

## 7. Implementation Approach

The project will initially be developed and tested using software simulation and virtual IoT components wherever physical hardware is unavailable.

Each implementation stage will be tested independently before integration into the complete monitoring system.

## 8. Conclusion

The proposed architecture provides a modular, scalable and safety-conscious foundation for smart home energy monitoring. Its separation of sensing, communication, storage, visualization and automation allows individual components to be upgraded independently.