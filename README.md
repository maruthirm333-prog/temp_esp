# ESP32 LM35 Temperature Sensor

Read ambient temperature using LM35 analog sensor and ESP32 ADC.

## How it works
Reads ADC value from LM35 on GPIO 34, converts to voltage (`V = ADC × 3.3 / 4095`), then to temperature (`Temp = V × 100`). Prints °C reading every second to Serial Monitor.

## Components
- ESP32 Dev Board
- LM35 temperature sensor

## Wiring
| Component | ESP32 Pin |
|-----------|-----------|
| LM35 OUT  | GPIO 34   |
| LM35 VCC  | 3.3V      |
| LM35 GND  | GND       |

## Formula
```
Voltage (V)      = ADC_value × (3.3 / 4095)
Temperature (°C) = Voltage × 100
```

## Part of
[EC Simplified](https://github.com/maruthirm333-prog/ec-simplified) — ESP32 Zero to Pro series
