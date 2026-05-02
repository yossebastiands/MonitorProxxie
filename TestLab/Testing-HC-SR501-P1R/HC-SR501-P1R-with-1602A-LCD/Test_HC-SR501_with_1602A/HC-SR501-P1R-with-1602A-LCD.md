# Testing HC-SR501 PIR Sensor with 1602A LCD (I2C)

This guide tests your HC-SR501 passive infrared motion sensor paired with the 1602A LCD already in use. Every second, the sensor state is logged to the Serial Monitor and the LCD shows live readouts.

---

## 1) Identify your sensor pins

The HC-SR501 has 3 pins on one end (opposite side from the dome lens).

When you face the dome lens away from you and look at the 3 pins:

```
  [ dome faces away ]

  Left pin   Middle pin   Right pin
  ---------- ------------ ----------
     VCC         OUT          GND
    (5V)      (signal)      (GND)
```

Note: A small number of clone modules have GND and VCC swapped. Always double-check the label printed on the PCB near the pins. The labels are small but present.

The two orange potentiometers on the board:
- Left pot (Sx): Sensitivity - controls detection range (~3m to ~7m)
- Right pot (Tx): Time delay - how long OUT stays HIGH after motion stops (~5s to ~300s)

For a fast-response test, turn both pots fully counter-clockwise (minimum delay, minimum sensitivity) before wiring.

---

## 2) Wiring

Your LCD is already connected. Only add the 3 PIR wires.

### LCD (already done - kept here for reference)

| LCD I2C Pin | Arduino Uno Pin |
|---|---|
| GND | GND |
| VCC | 5V |
| SDA | A4 |
| SCL | A5 |

### HC-SR501 PIR sensor (add now)

| HC-SR501 Pin | Arduino Uno Pin |
|---|---|
| VCC | 5V |
| OUT | D2 |
| GND | GND |

Notes:
- VCC must be 5V, not 3.3V - the sensor requires 5V to operate
- D2 is a digital input pin; the sensor outputs either HIGH or LOW
- GND must share the same ground rail as your LCD and Arduino

---

## 3) Library check

No new library is needed for the PIR sensor - it is a plain digital signal. You only need the library already installed for the LCD:

- LiquidCrystal I2C (Frank de Brabander or equivalent)

---

## 4) What the sketch does

- Reads the PIR sensor output once per second
- Updates the LCD with the current state and a running count of detections
- Logs a formatted table row to the Serial Monitor every second showing:
  - Elapsed time in seconds
  - Current sensor state (MOTION DETECTED or No motion)
  - Whether the state changed from the previous second
  - Total number of motion detections so far

---

## 5) Upload and open Serial Monitor

1. Open `Test_HC-SR501_with_1602A.ino` in Arduino IDE
2. Select your board: Tools -> Board -> Arduino Uno
3. Select the correct port: Tools -> Port
4. Upload the sketch
5. Open Serial Monitor: Tools -> Serial Monitor (or Ctrl + Shift + M)
6. Set baud rate to **9600**

---

## 6) What to expect

### LCD

Line 1 shows the current sensor state:
```
MOTION DETECTED!
```
or
```
No motion
```

Line 2 shows elapsed time and total detections:
```
T:14s Det:3
```

### Serial Monitor

A table prints one row every second:

```
=== HC-SR501 PIR Sensor Test ===
Time(s) | State           | Change | Detections
--------|-----------------|--------|------------
1s      | No motion       | no     | 0
2s      | No motion       | no     | 0
3s      | MOTION DETECTED | YES    | 1
4s      | MOTION DETECTED | no     | 1
5s      | No motion       | YES    | 1
6s      | No motion       | no     | 1
```

The `Change` column makes it easy to spot the exact second the sensor trips or clears.

---

## 7) Warm-up period

The HC-SR501 needs approximately 30 to 60 seconds after power-on to stabilize its baseline reading. During this period it may trigger false positives. This is normal. Once the warm-up is done the readings become reliable.

The sketch starts logging immediately. If you see spurious detections in the first minute, wait for the sensor to settle.

---

## 8) Troubleshooting

| Symptom | Likely cause | Fix |
|---|---|---|
| LCD blank / no backlight | LCD not powered or contrast too low | Check VCC/GND and adjust the blue trimmer on the I2C backpack |
| LCD shows garbage | Wrong I2C address | Run I2C_Address_Scanner.ino in Testing-1602A-Display; change 0x27 to whatever it reports |
| Serial Monitor shows only No motion even when you walk past | Time delay pot at maximum (Tx fully clockwise) | Turn Tx pot fully counter-clockwise for minimum delay |
| Sensor never triggers | Sensitivity pot at minimum or wiring wrong | Turn Sx pot clockwise; verify OUT goes to D2, VCC to 5V |
| Sensor stays HIGH permanently | Wiring short or damaged sensor | Disconnect OUT from D2, read voltage on OUT pin with a multimeter - should toggle near 0V/5V on motion |
| No Serial output | Wrong baud rate | Confirm Serial Monitor is set to 9600 |

---

## 9) Sketch file in this folder

- `Test_HC-SR501_with_1602A/Test_HC-SR501_with_1602A.ino`
  - Reads PIR sensor every second, logs to Serial Monitor, shows live state on LCD
