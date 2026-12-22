# Automatic Plant Irrigation System using Arduino UNO

## Project Overview
The Automatic Plant Irrigation System is an embedded systems project designed to automate plant watering based on soil moisture levels.

The system reads an analog input and determines whether the soil is dry or wet. When the soil is dry, the Arduino activates the relay and LED to indicate that the water pump should turn ON. When the soil is sufficiently wet, the system turns them OFF.

## Wokwi Simulation

The project was developed and simulated using Wokwi.

Live Simulation: https://wokwi.com/projects/484084141870396417

### Simulation Features
- Arduino UNO microcontroller
- Potentiometer to simulate soil moisture readings
- Relay module for pump control
- LED to indicate pump status
- ADC-based sensor input
- Automatic ON/OFF control based on moisture threshold

**Note:** The potentiometer and LED are simulation substitutes for the physical soil moisture sensor and water pump.
## Components Used
- Arduino UNO
- Potentiometer (simulates soil moisture sensor)
- Relay module
- LED
- 220Ω resistor
- Jumper wires
- Wokwi simulator

## Pin Connections

| Component | Arduino Pin |
|---|---|
| Potentiometer VCC | 5V |
| Potentiometer GND | GND |
| Potentiometer SIG | A0 |
| Relay IN | D7 |
| Relay VCC | 5V |
| Relay GND | GND |
| LED Anode | D8 through resistor |
| LED Cathode | GND |

## Working Principle
1. The potentiometer simulates the soil moisture sensor.
2. Arduino reads the analog value using ADC.
3. The program compares the reading with a threshold value of 500.
4. If the reading is above 500, the soil is considered dry and the relay and LED turn ON.
5. If the reading is 500 or below, the soil is considered wet and the relay and LED turn OFF.

## Programming
- Arduino C/C++ (Embedded Programming)
- ADC
- GPIO
- Conditional statements
- Functions
- UART Serial Communication

## Simulation
Developed and tested using Wokwi online simulator.

**Wokwi Simulation Link:** Add your project link here.

## Expected Results

| Analog Reading | Soil Condition | Pump Status |
|---|---|---|
| 800 | Dry | ON |
| 600 | Dry | ON |
| 300 | Wet | OFF |
| 100 | Wet | OFF |

## Learning Outcomes
- Analog sensor interfacing
- GPIO programming
- ADC conversion
- Relay control
- Embedded programming
- Basic automation concepts

## Future Improvements
- Use a real capacitive soil moisture sensor.
- Integrate a physical water pump.
- Add timer-based sensor sampling.
- Implement automatic irrigation with an ESP32 or STM32.

## Author
Keshava Murthy H N
