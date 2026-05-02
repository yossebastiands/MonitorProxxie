# Version B Wiring Diagram

Document which Arduino pin each component connects to.

## Arduino Uno Pin Mapping (Version B)

| Module | Signal | Arduino Pin | Notes |
|---|---|---|---|
| HC-SR04 | VCC | 5V | Power |
| HC-SR04 | GND | GND | Ground |
| HC-SR04 | TRIG | D9 | Trigger pulse |
| HC-SR04 | ECHO | D10 | Echo input |
| 1088AS Matrix | Row 1 (R1) | D2 | Row select (cathode) |
| 1088AS Matrix | Row 2 (R2) | D3 | Row select (cathode) |
| 1088AS Matrix | Row 3 (R3) | D4 | Row select (cathode) |
| 1088AS Matrix | Row 4 (R4) | D5 | Row select (cathode) |
| 1088AS Matrix | Row 5 (R5) | D6 | Row select (cathode) |
| 1088AS Matrix | Row 6 (R6) | D7 | Row select (cathode) |
| 1088AS Matrix | Row 7 (R7) | D8 | Row select (cathode) |
| 1088AS Matrix | Row 8 (R8) | D11 | Row select (cathode) |
| 1088AS Matrix | Col 1 (C1) | A0 | Column select (anode) |
| 1088AS Matrix | Col 2 (C2) | A1 | Column select (anode) |
| 1088AS Matrix | Col 3 (C3) | A2 | Column select (anode) |
| 1088AS Matrix | Col 4 (C4) | A3 | Column select (anode) |
| 1088AS Matrix | Col 5 (C5) | A4 | Column select (anode) |
| 1088AS Matrix | Col 6 (C6) | A5 | Column select (anode) |
| 1088AS Matrix | Col 7 (C7) | D12 | Column select (anode) |
| 1088AS Matrix | Col 8 (C8) | D13 | Column select (anode) |
| SG90 Servo | VCC | 5V (or external 5V) | Power |
| SG90 Servo | GND | GND | Ground |
| SG90 Servo | Signal | D9 | PWM signal |
| Buzzer | + | D10 | Tone output |
| Buzzer | - | GND | Ground |

## 1088AS Pin Layout (16 pins total)

The 1088AS is a common cathode 8x8 LED matrix with:
- **8 Row pins (common cathode)**: R1-R8 (typically pins 1, 2, 3, 4, 5, 6, 7, 8 or 9, 10, 11, 12, 13, 14, 15, 16)
- **8 Column pins (anode)**: C1-C8 (the other 8 pins)

Check your specific module for exact pin numbering on the back or refer to Testing-8x8-Matrix-LED.md for detailed pin identification.

## Wiring Validation Checklist

- [ ] All 16 pins from matrix connected to correct Arduino pins
- [ ] Rows are connected to digital pins (common cathode)
- [ ] Columns are connected to analog pins or remaining digital pins (anode)
- [ ] All connections are secure and no loose wires
- [ ] Upload test sketch from TestLab/Testing-8x8-Matrix-LED.md
- [ ] Matrix lights up test pattern at startup
