# Step 8 — Alerts and Automations

## Objective
To implement automated energy monitoring rules that identify abnormal consumption patterns and generate alerts.

## Implementation
Node-RED was used to implement three automation rules:

1. **Standby Consumption Detection:** Detects Circuit 1 consumption above 120 VA for 30 minutes.
2. **Appliance Cycle Completion:** Detects when Circuit 1 consumption drops below 5 VA for 3 minutes after appliance operation.
3. **Peak Consumption Detection:** Generates an alert when total power consumption exceeds 300 VA.

The automation rules process incoming ESP32 energy readings. Alert messages are displayed on the FlowFuse Dashboard and configured for storage in Firebase Realtime Database.

## Results
The peak consumption alert was successfully triggered when total power exceeded the configured 300 VA threshold.

The standby consumption and appliance cycle-completion rules were implemented, but their triggering conditions were not demonstrated during the current simulation.

## Limitations
- Energy readings are simulated using Wokwi.
- Individual circuit readings are software-derived.
- Mobile notifications and direct appliance control are not implemented.
- Home Assistant integration remains a possible future extension.

## Conclusion
The prototype demonstrates automated energy-consumption monitoring, peak-load warning generation and an extensible framework for additional energy-management automations.