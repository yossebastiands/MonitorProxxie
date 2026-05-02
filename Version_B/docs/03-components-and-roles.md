# Version B Components and Roles

| Component | Role in Version B |
|---|---|
| Arduino Uno | Main microcontroller |
| HC-SR04 Ultrasonic Sensor | Measures distance to user |
| 1088AS 8x8 LED Matrix | Shows facial expression feedback (16-pin direct matrix) |
| SG90 Micro Servo | Physical alert movement |
| Buzzer | Audio alert |
| Jumper Wires + Breadboard | Wiring and prototyping |
| 3D Printed Enclosure (optional) | Housing and mounting |

## Feedback Behavior

- **Too close (< threshold)**: Angry face + servo moves + buzzer beeps
- **Good posture (> threshold)**: Happy face + servo rests + buzzer off
