# Step 3 — Calibration Strategy & Test Plan

## 1. Objective

To establish a calibration constant that converts ESP32 ADC measurements into estimated RMS current values.

Calibration helps compensate for variations in sensor characteristics, analog circuitry and ADC measurements.

## 2. Calibration Methodology

The calibration process uses a known resistive electrical load as a reference.

The expected current is calculated using the nominal supply voltage.

I_expected = P / V_nominal

Where:

- P = Rated load power in watts.
- V_nominal = 230 V.
- I_expected = Expected current in amperes.

## 3. Reference Load Calculations

| Reference Load | Rated Power | Expected Current |
|---|---:|---:|
| LED Bulb | 60 W | 0.261 A |
| Laptop | 100 W | 0.435 A |
| Heater | 1000 W | 4.348 A |
| Electric Iron | 1500 W | 6.522 A |

These values are theoretical reference calculations.

## 4. ADC Sampling

The ESP32 collects thousands of ADC samples from the conditioned sensor signal.

The midpoint bias is removed from each sample before calculating the RMS value.

The RMS calculation is:

I_RMS = sqrt(sum(sample²) / N)

Where N represents the total number of samples.

## 5. Calibration Constant

The ADC-to-current conversion factor is calculated as:

CAL_IBIAS = I_expected / ADC_RMS

Where:

- I_expected = Reference current.
- ADC_RMS = Measured RMS ADC counts after bias removal.
- CAL_IBIAS = Amperes per ADC count.

The estimated current is subsequently calculated using:

I_measured = ADC_RMS × CAL_IBIAS

## 6. Calibration Storage

The calibration constant is stored in the ESP32 Non-Volatile Storage (NVS).

This allows the calibration value to persist even after the microcontroller restarts.

## 7. Test Plan

| Test | Input | Expected Result |
|---|---|---|
| Test 1 | No load | Approximately zero current |
| Test 2 | 60 W reference load | Approximately 0.261 A |
| Test 3 | 100 W reference load | Approximately 0.435 A |
| Test 4 | 1000 W reference load | Approximately 4.348 A |
| Test 5 | ESP32 restart | Calibration value retained |

## 8. Linearity Verification

Multiple reference loads are used to verify whether the measured current increases proportionally with the actual current.

The percentage error is calculated as:

Error (%) = |Measured - Expected| / Expected × 100

A lower percentage error indicates better calibration accuracy.

## 9. Implementation Approach

Since physical current sensors and reference electrical loads are not available, the initial calibration strategy will be demonstrated through theoretical calculations and simulated measurement values.

Actual sensor calibration and linearity verification will require physical testing.

## 10. Conclusion

The calibration strategy establishes a method for converting ADC readings into estimated current values.

Storing the calibration constant in ESP32 NVS supports consistent measurements across device restarts and provides a foundation for subsequent energy monitoring.