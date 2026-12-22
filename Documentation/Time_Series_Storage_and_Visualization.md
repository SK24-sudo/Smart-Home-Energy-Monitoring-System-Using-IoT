# Step 6 — Time-Series Storage and Visualization

## 1. Objective
To store energy monitoring readings in a cloud database and visualize historical power consumption trends for analysis.

## 2. Technologies Used
- ESP32 (Wokwi Simulation)
- EMQX MQTT Broker
- Node-RED
- Firebase Realtime Database
- Node-RED Dashboard

## 3. System Architecture

```text
ESP32 (Wokwi Simulation)
          |
          v
      EMQX MQTT
          |
          v
       Node-RED
          |
          v
  Data Processing
          |
          v
Firebase Realtime Database
          |
          v
 Historical Data Storage

Node-RED Dashboard
          |
          v
 Power Consumption Chart
```

## 4. Data Storage Implementation

Node-RED receives energy readings from the ESP32 through the EMQX MQTT broker.

The incoming JSON payload contains:
- `Irms` — RMS current (A)
- `apparent_w` — Apparent power (VA)
- `wh_total` — Cumulative energy (Wh)
- `ts` — Device uptime timestamp

The Energy Data Processor extracts these values and prepares them for database storage.

A separate Function node formats the processed readings into a JSON object. An HTTP Request node sends the data to Firebase Realtime Database using its REST API.

The records are stored under:

`energy_monitoring`

Each HTTP POST request creates a new record with a unique database key.

## 5. Historical Data Visualization

A Node-RED Dashboard chart was configured to display changing power readings over time.

The chart uses:
- X-axis: Time
- Y-axis: Power (VA)
- Visualization: Line chart

This allows the user to observe variations in power consumption during the simulation.

## 6. Implementation Results

The following functionalities were successfully demonstrated:

1. Reception of MQTT energy readings through Node-RED.
2. Processing of current, power and cumulative energy values.
3. Successful storage of multiple readings in Firebase Realtime Database.
4. Historical power consumption visualization through Node-RED Dashboard.

## 7. Technology Selection and Limitations

InfluxDB and Grafana were part of the original proposed implementation. However, Firebase Realtime Database was selected as the storage alternative to simplify cloud data persistence and avoid additional local installations.

Node-RED Dashboard was used instead of Grafana for visualization.

The implementation uses simulated sensor readings from Wokwi rather than measurements from a physical SCT-013 sensor. Therefore, the displayed readings demonstrate the data pipeline and visualization workflow, not actual household electricity consumption.

Firebase database rules were configured for the prototype demonstration. Public read/write access is not suitable for production deployment and should be replaced with authenticated access.

## 8. Conclusion

The project successfully demonstrates cloud-based storage and historical visualization of energy monitoring data. Firebase provides persistent storage, while Node-RED Dashboard enables monitoring of changing power consumption readings. This creates a foundation for future energy analysis, optimization and automated alerts.