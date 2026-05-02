# HC-SR501 PIR + Active Buzzer + 1602A LCD

Derived from the LCD-only test. This version adds an active buzzer: when motion is detected the buzzer beeps once (short pulse), the LCD shows the state live, and the Serial Monitor logs everything every second.

---

## 1) What is an active buzzer

Your buzzer has only 2 wires:
- Red wire = positive (VCC / signal)
- Black wire = negative (GND)

An **active** buzzer contains its own oscillator. It makes sound the moment voltage is applied - no tone frequency needed from code. Driving the pin HIGH = beep. Driving it LOW = silent.

---

## 2) Breadboard layout

This is the full physical layout for all three components.

```
Arduino Uno
│
├── 5V  ──────────────────────── (+) rail  [bridge the mid-rail gap with a jumper!]
├── GND ──────────────────────── (−) rail  [bridge the mid-rail gap with a jumper!]
│
├── A4  ── LCD SDA
├── A5  ── LCD SCL
│
├── D2  ── PIR OUT
│
└── D8  ── Buzzer red wire (+)
```

Power connections from rail:
```
(+) rail ──> LCD VCC
(+) rail ──> PIR VCC
(−) rail ──> LCD GND
(−) rail ──> PIR GND
(−) rail ──> Buzzer black wire (−)
```

---

## 3) Full wiring table

| Component | Component Pin | Arduino / Rail |
|---|---|---|
| LCD 1602A I2C | GND | (−) rail |
| LCD 1602A I2C | VCC | (+) rail |
| LCD 1602A I2C | SDA | A4 |
| LCD 1602A I2C | SCL | A5 |
| HC-SR501 PIR | VCC | (+) rail |
| HC-SR501 PIR | OUT | D2 |
| HC-SR501 PIR | GND | (−) rail |
| Active Buzzer | Red (+) | D8 |
| Active Buzzer | Black (−) | (−) rail |

Notes:
- D8 drives the buzzer directly. The current draw of a small active buzzer (~30 mA) is within the Arduino pin limit, so no transistor is needed.
- The buzzer black wire goes to the GND rail, not to a separate Arduino GND pin (the shared rail is fine as long as the GND rail is connected back to Arduino GND).

---

## 4) How the beep works

When the PIR output goes from LOW to HIGH (motion starts):
- D8 goes HIGH for **100 ms** — one short beep
- D8 goes LOW again immediately

It does not beep continuously while motion is held. It fires once per new detection event. If you want a longer or repeated beep, change `BEEP_DURATION` in the sketch.

---

## 5) Upload and open Serial Monitor

1. Open `Test_HC-SR501_Buzzer_LCD/Test_HC-SR501_Buzzer_LCD.ino` in Arduino IDE
2. Tools -> Board -> Arduino Uno
3. Tools -> Port -> your COM port
4. Upload
5. Open Serial Monitor: Ctrl + Shift + M
6. Set baud rate to **9600**

---

## 6) What to expect

### LCD

Line 1:
```
MOTION DETECTED!
```
or
```
No motion
```

Line 2:
```
T:8s Det:2
```
(elapsed seconds and total detection count)

### Serial Monitor

```
=== HC-SR501 + Buzzer Test ===
Time(s) | State           | Change | Detections | Beep
--------|-----------------|--------|------------|------
1s      | No motion       | no     | 0          | -
2s      | MOTION DETECTED | YES    | 1          | BEEP
3s      | MOTION DETECTED | no     | 1          | -
4s      | No motion       | YES    | 1          | -
```

The `Beep` column marks exactly when the buzzer fired.

---

## 7) Warm-up reminder

The HC-SR501 needs 30–60 seconds after power-on to stabilise. False triggers in the first minute are normal. Wait for it to settle before evaluating results.

---

## 8) Troubleshooting

| Symptom | Likely cause | Fix |
|---|---|---|
| No beep on motion | Buzzer wired backwards | Swap red and black; active buzzers are polarity sensitive |
| Constant buzzing | D8 stuck HIGH | Check sketch uploaded correctly; verify pin number |
| LCD blank | Power rail gap not bridged | Add jumper across the mid-rail gap on + and − rails |
| No Serial output | Wrong baud rate | Set Serial Monitor to 9600 |
| Sensor never triggers | Sensitivity pot too low | Turn Sx pot clockwise |

---

## 9) Sketch file in this folder

- `Test_HC-SR501_Buzzer_LCD/Test_HC-SR501_Buzzer_LCD.ino`
