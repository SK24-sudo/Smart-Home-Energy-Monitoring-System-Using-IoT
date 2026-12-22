# Step 5 — MQTT Integration and Node-RED Monitoring

## 1. Objective

To establish communication between the ESP32-based energy monitoring system and a centralized monitoring dashboard using MQTT and Node-RED.

This step enables real-time visualization of current, power and energy readings, along with a high-consumption alert mechanism.

## 2. Technologies Used

- ESP32 — Sensor data processing and MQTT publishing.
- EMQX — MQTT message broker.
- MQTT — Lightweight messaging protocol.
- Node-RED — Data processing, visualization and automation.
- Node-RED Dashboard — Real-time monitoring interface.

## 3. System Implementation

The ESP32 publishes energy monitoring data to the EMQX MQTT broker.

Node-RED subscribes to the configured MQTT topic and receives the incoming JSON payload.

**MQTT Topic:**
`home/energy/node1/c1`

The received data is processed using Node-RED function nodes to extract:

- RMS Current (A)
- Apparent Power (VA)
- Cumulative Energy (Wh)

The processed values are displayed through dashboard widgets.

## 4. Data Processing and Visualization

The Node-RED flow performs the following operations:

1. Receives MQTT messages from EMQX.
2. Converts incoming JSON payloads into usable data.
3. Extracts current, power and energy values.
4. Updates dashboard indicators and monitoring charts.
5. Displays changing readings over time.

The dashboard provides a centralized view of the simulated energy monitoring system.

## 5. High-Consumption Alert Mechanism

A conditional alert mechanism was implemented using a Node-RED Function node.

The configured demonstration condition is:

`Power > 65 VA`

When the incoming power reading exceeds this threshold, Node-RED generates a warning message:

`WARNING: High energy consumption detected!`

The warning is displayed on the dashboard and verified through the Debug panel.

The threshold is used for demonstration with simulated readings and is not a validated household safety limit.

## 6. Change in Monitoring Platform

The initial system architecture proposed **Home Assistant** as the smart home monitoring and automation platform.

However, during implementation, Home Assistant OS initialization in VirtualBox did not complete successfully within the available project development time.

To ensure a functional prototype, **Node-RED was adopted as the primary monitoring and automation platform**.

Node-RED provides the required MQTT integration, real-time dashboard visualization, data processing and conditional alert functionality.

### Planned Role of Home Assistant

Home Assistant remains a planned extension of the original system architecture. It can be integrated in future development to provide:

- Centralized smart home device management.
- Integration of multiple household appliances and IoT devices.
- Advanced home automation routines.
- Energy monitoring and historical consumption analysis.
- Mobile-based notifications and remote smart home control.

Home Assistant was not operational in the current prototype and is therefore documented as a future enhancement rather than a completed implementation.

## 7. Implementation Results

The following functionalities were successfully demonstrated:

- MQTT communication between ESP32 and EMQX.
- Successful MQTT subscription through Node-RED.
- JSON payload processing.
- Live current, power and energy readings.
- Graphical visualization of changing readings.
- High-consumption warning generation.
- Dashboard display of monitoring information and alerts.

## 8. Limitations

- Sensor readings are generated using a synthetic waveform in simulation.
- Physical SCT-013 sensor measurements have not been performed.
- The alert threshold is a demonstration value.
- Home Assistant integration remains a future enhancement.
- The prototype demonstrates the monitoring workflow rather than a complete physical household energy installation.

## 9. Conclusion

The MQTT-based monitoring pipeline was successfully implemented using ESP32, EMQX and Node-RED.

The system receives simulated energy readings, processes the incoming data, visualizes current and power variations, tracks cumulative energy and generates high-consumption alerts.

Node-RED serves as the working monitoring platform in the current prototype, while Home Assistant is retained as a planned extension for broader smart home integration.