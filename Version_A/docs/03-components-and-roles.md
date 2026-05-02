# Version A Components and Roles

| Component | Role in Version A |
|---|---|
| Arduino Uno | Main microcontroller |
| HC-SR04 Ultrasonic Sensor | Measures distance to user |
| RGB LED Module | Shows posture feedback (red/green) |
| SG90 Micro Servo | Physical alert movement |
| Buzzer | Audio alert |
| 3D Printed Cat Model | Enclosure and visual design |
| Jumper Wires + Breadboard | Wiring and prototyping |

## Feedback Behavior

- **Too close (< threshold)**: Red RGB light + servo moves + buzzer beeps
- **Good posture (> threshold)**: Green RGB light + servo rests + buzzer off
