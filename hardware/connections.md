# Wiring and setup
Arduino Uno; keep original pin assignments.

| Module | Signal |
|---|---|
| IR active LOW | D5 |
| Metal active LOW, conditioned 0–5 V | D7 |
| Moisture analog output 0–5 V | A0 |
| Servo | D6 |
| ULN2003 IN1–IN4 | D8–D11 |
| Passive piezo | D4 |

Power the 5 V servo and 5 V stepper driver from an adequately rated external regulated 5 V supply. Join grounds; do not power motors from Arduino GPIO or connect the external positive rail to USB-powered Uno 5 V. Use a sensor interface matched to the exact inductive sensor model and supply voltage; never connect an unknown industrial sensor output directly to D7. The diagram assumes a verified active-low 5 V logic output. Power IR and moisture modules according to their ratings. Use a driver for a buzzer that exceeds GPIO current limits.

Align the carousel manually to the dry bin before power-up, with the gate closed. Verify travel and servo endpoints without waste first. No homing or jam feedback is fitted. The 240-degree moves and moisture calibration are inherited starting values, not validated settings.
