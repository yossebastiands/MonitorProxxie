# Version A Wiring Diagram

Document which Arduino pin each component connects to.

## Arduino Uno Pin Mapping (Version A)

| Module | Signal | Arduino Pin | Notes |
|---|---|---|---|
| HC-SR04 | VCC | 5V | Power |
| HC-SR04 | GND | GND | Ground |
| HC-SR04 | TRIG | D9 | Trigger pulse |
| HC-SR04 | ECHO | D10 | Echo input |
| RGB LED | Red | D3 | Red channel |
| RGB LED | Green | D4 | Green channel |
| RGB LED | Blue | D5 | Blue channel (optional) |
| RGB LED | GND | GND | Common ground |
| SG90 Servo | VCC | 5V (or external 5V) | Power |
| SG90 Servo | GND | GND | Ground |
| SG90 Servo | Signal | D6 | PWM signal |
| Buzzer | + | D7 | Tone output |
| Buzzer | - | GND | Ground |

## Wiring Validation Checklist

- [ ] No pin conflicts
- [ ] RGB LED shows correct colors at startup
- [ ] Distance sensor outputs values in Serial Monitor
- [ ] Servo moves only on alert
- [ ] Buzzer makes sound only when too close
