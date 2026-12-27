# Smart Waste Segregation
Arduino Uno prototype sorting one item at a time into metal, wet and dry bins.

![Wiring overview](hardware/circuit-diagram.svg)

## Setup
Install CheapStepper and Servo in Arduino IDE. Open [SmartWaste.ino](SmartWaste/SmartWaste.ino). Follow the [wiring guide](hardware/connections.md). Align the mechanism manually before starting. Serial Monitor: 9600 baud.

Metal takes priority over moisture. Ten readings are collected per item. Both detection sensors must clear for 500 ms before another cycle. Counters report completed commanded sorting cycles, not confirmed deposits.

## Limitations
Moisture is a proxy, not material identification. The system assumes one item at a time and a stationary item during sensing. Motor moves are blocking; no jam detection, homing or position feedback. Calibration, compilation and physical testing are pending.

Author: Sivasahoo
