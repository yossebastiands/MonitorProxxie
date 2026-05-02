# Testing 1602A LCD Display with Arduino Uno (I2C 4-Pin Version)

This guide matches your module in the photo: 1602A with an I2C backpack and only 4 pins.

You only need these pins:
- GND
- VCC
- SDA
- SCL

---

## 1) Confirm your module type

Your module is the I2C version because:
- It has a small board attached on the back
- It has a blue contrast trimmer
- Only 4 pins stick out

Important:
- You do NOT wire RS/E/D4/D5/D6/D7 manually on this version
- The backpack does that internally

---

## 2) Wiring to Arduino Uno

Use exactly this mapping:

| LCD I2C Pin | Arduino Uno Pin |
|---|---|
| GND | GND |
| VCC | 5V |
| SDA | A4 |
| SCL | A5 |

Notes:
- On Uno, SDA is A4 and SCL is A5
- Keep wires short and firm

---

## 3) Arduino IDE library setup

You need:
- LiquidCrystal I2C library

Steps:
1. Open Arduino IDE
2. Go to Sketch -> Include Library -> Manage Libraries
3. Search for LiquidCrystal I2C
4. Install one common version (for example Frank de Brabander)

---

## 4) First test order (do this exactly)

1. Upload I2C scanner sketch first: I2C_Address_Scanner.ino
2. Open Serial Monitor at 9600 baud
3. Read detected address (usually 0x27 or 0x3F)
4. Open Test_1602A_I2C.ino
5. If scanner found 0x3F, change the constructor from 0x27 to 0x3F
6. Upload test sketch
7. Adjust blue trimmer slowly until text appears

---

## 5) Sketch files in this folder

- I2C_Address_Scanner.ino
	- Finds your display address

- Test_1602A_I2C.ino
	- Basic display test for this 4-pin module

- Test_1602A_Parallel_4bit.ino
	- Optional reference only (not for your current module)

---

## 6) What success looks like

After uploading Test_1602A_I2C.ino:
- LCD backlight is on
- Line 1 shows startup text and uptime
- Line 2 shows status text
- Text updates every second without flicker

---

## 7) Common problems and fixes

### Backlight on, no text
Most common cause:
- Contrast not tuned

Fix:
- Turn blue trimmer slowly with a small screwdriver until characters appear

### Scanner finds nothing
Possible causes:
- SDA/SCL swapped
- No power to display
- Loose jumpers

Fix:
- Verify GND->GND, VCC->5V, SDA->A4, SCL->A5
- Reseat wires
- Try another USB cable/port

### Scanner finds address but test sketch shows nothing
Possible causes:
- Wrong address in code
- Wrong I2C library behavior

Fix:
- Set LiquidCrystal_I2C lcd(address, 16, 2); to scanner result
- Try 0x27 and 0x3F explicitly

### LCD resets when other parts run (servo/buzzer)
Cause:
- Power dip

Fix:
- Use external 5V supply for servo/high-current devices
- Keep all grounds common with Arduino GND

---

## 8) One-Uno pin strategy for your full project

Good news: this LCD uses only 4 wires and only 2 signal lines.

I2C bus sharing:
- LCD uses A4/A5
- Other I2C sensors can share A4/A5 at the same time

This saves digital pins for:
- HC-SR04
- Servo
- Buzzer
- Matrix driver (if used)

---

## 9) Quick simulator test

### Wokwi (recommended)
- https://wokwi.com
- Build Arduino Uno + I2C LCD project
- Use same wiring: GND, 5V, SDA(A4), SCL(A5)
- Paste I2C scanner first, then I2C test sketch

---

## 10) Validation checklist

- [ ] 4 pins connected correctly (GND, VCC, SDA, SCL)
- [ ] Scanner detects one I2C address
- [ ] Address in Test_1602A_I2C.ino matches scanner output
- [ ] Contrast adjusted and text visible
- [ ] Display stable for 2+ minutes

---

## 11) Next integration step for MonitorProxxie

After the LCD test passes:
1. Show distance in cm on line 1
2. Show posture state on line 2 (GOOD / TOO CLOSE)
3. Keep LCD on I2C while adding other sensors on free pins
