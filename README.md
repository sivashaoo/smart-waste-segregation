# Smart Waste Segregation
Arduino Uno prototype sorting one item at a time into metal, wet and dry bins.

![Wiring overview](hardware/circuit-diagram.svg)

## Components Required

| Quantity | Component | Purpose |
| --- | --- | --- |
| 1 | Arduino Uno | Controller |
| 1 | Active-LOW IR detection sensor | Item detection |
| 1 | Inductive metal sensor with suitable active-LOW 0–5 V interface | Metal detection |
| 1 | Moisture sensor, analog 0–5 V | Wet/dry proxy |
| 1 | 5 V positional servo | Sorting gate |
| 1 each | 5 V stepper motor and ULN2003 driver | Carousel movement |
| 1 | Passive piezo | Audible indicator |
| 1 | External regulated 5 V supply rated for both motors | Motor power |
| 1 | Tabletop sorting mechanism / three bins | Demonstration fixture |
| 1 | USB cable / suitable USB power supply | Board power and programming |
| As needed | Breadboard and jumper wires | Low-voltage bench connections |

## Setup
Install CheapStepper and Servo in Arduino IDE. Open [SmartWaste.ino](SmartWaste/SmartWaste.ino). Follow the [wiring guide](hardware/connections.md). Align the mechanism manually before starting. Serial Monitor: 9600 baud.

Metal takes priority over moisture. Ten readings are collected per item. Both detection sensors must clear for 500 ms before another cycle. Counters report completed commanded sorting cycles, not confirmed deposits.

## Limitations
Moisture is a proxy, not material identification. The system assumes one item at a time and a stationary item during sensing. Motor moves are blocking; no jam detection, homing or position feedback. Calibration, compilation and physical testing are pending.

Author: Sivasahoo
