# Step 9 — True Power, Voltage and Power Factor

## 1. Objective
To extend the Smart Home Energy Monitoring System by introducing voltage, total current, power factor, true power and energy monitoring.

## 2. Implementation

The existing ESP32-based Wokwi simulation was upgraded to calculate additional electrical parameters.

The ESP32 generates the following values:

- Voltage: 230 V (simulated)
- Current: Total current derived from four software-generated circuit readings.
- Power Factor: 0.85 (simulated)
- Apparent Power: Voltage × Total Current
- True Power: Apparent Power × Power Factor
- Energy: Accumulated using true power over time.

The readings are transmitted through MQTT using the EMQX broker.

Node-RED processes the incoming data and displays the readings through the dashboard. Firebase Realtime Database stores the energy monitoring records.

## 3. Expected Real-World Implementation

In a practical installation, simulated values would be replaced with actual electrical measurements.

- A PZEM-004T energy meter or SDM120 Modbus energy meter can measure voltage, current, true power, energy and power factor.
- The ESP32 can communicate with the metering module through UART or RS485, depending on the module.
- Actual readings can be transmitted through MQTT.
- Node-RED can process and visualize the readings.
- Firebase or another time-series database can store historical records.

Proper electrical isolation, protection and safe installation by a qualified person would be essential.

## 4. Outcome

The simulation successfully demonstrates integrated energy monitoring with four software-derived circuit readings, voltage, current, power factor, apparent power, true power and energy.

MQTT communication, Node-RED dashboard visualization and Firebase data storage were integrated.

**Note:** This is a software-based simulation. The four circuit readings, voltage and power factor are not independent physical measurements. Actual electrical metering requires suitable hardware sensors or energy-metering modules.