# Testing the 1088AS 8x8 LED Matrix with Arduino Uno

You have the physical module on the breadboard. This guide walks you through the exact wiring, the code to upload, and what to expect.

---

## Step 1 - Find Pin 1 on Your Module

### There is NO 5V or GND pin on this module

The 1088AS is a bare LED matrix. Every one of the 16 pins is either a Row or Column connection. There is no VCC, no GND. Power comes entirely through the Arduino pins. Do not look for a power pin - it does not exist.

### How to find Pin 1

Your module has 1088AS printed as text on one side. That text tells you the orientation:

1. Hold the module so the 1088AS text is facing you and readable left to right (not upside down)
2. The side the text is on = Pins 1 through 8 (left side)
3. Pin 1 is the top-left leg - the leg closest to the top on the text side

```
  1088AS text faces you (readable left to right)

  Pin 1 is here (top of text side)
    |
    |   [text side]                         [opposite side]
    o   o   o   o   o   o   o   o       o   o   o   o   o   o   o   o
    1   2   3   4   5   6   7   8       9  10  11  12  13  14  15  16
                                       (9 is at bottom, 16 is at top)
```

When the module sits on the breadboard:
- Left 8 legs = Pins 1-8, top to bottom
- Right 8 legs = Pins 9-16, bottom to top (Pin 9 at bottom, Pin 16 at top)

```
     Pin 1  ---- left top          right top  ---- Pin 16
     Pin 2  ----                              ---- Pin 15
     Pin 3  ----                              ---- Pin 14
     Pin 4  ----    [ LED MATRIX ]            ---- Pin 13
     Pin 5  ----                              ---- Pin 12
     Pin 6  ----                              ---- Pin 11
     Pin 7  ----                              ---- Pin 10
     Pin 8  ---- left bottom      right bottom ---- Pin 9
```

### What each pin does

| Physical Pin | Function | | Physical Pin | Function |
|---|---|---|---|---|
| 1 | Column 4 | | 9 | Column 8 |
| 2 | Column 2 | | 10 | Row 4 |
| 3 | Row 2 | | 11 | Row 6 |
| 4 | Row 3 | | 12 | Column 5 |
| 5 | Column 1 | | 13 | Row 1 |
| 6 | Row 5 | | 14 | Column 7 |
| 7 | Column 3 | | 15 | Row 7 |
| 8 | Column 6 | | 16 | Row 8 |

How LEDs are addressed:
- Row pin LOW  -> selects that horizontal row
- Column pin HIGH -> selects that vertical column
- The LED at the crossing of selected row + selected column lights up

---

## Step 2 - Wire from Breadboard to Arduino

The module is already on your breadboard. Now run jumper wires from each module pin to the Arduino Uno.

Recommended wiring table (sorted by physical pin number):

| Module Physical Pin | Function | Wire to Arduino Pin |
|---|---|---|
| 1 | Column 4 | D13 |
| 2 | Column 2 | D11 |
| 3 | Row 2 | D3 |
| 4 | Row 3 | D4 |
| 5 | Column 1 | D10 |
| 6 | Row 5 | D6 |
| 7 | Column 3 | D12 |
| 8 | Column 6 | A1 |
| 9 | Column 8 | A3 |
| 10 | Row 4 | D5 |
| 11 | Row 6 | D7 |
| 12 | Column 5 | A0 |
| 13 | Row 1 | D2 |
| 14 | Column 7 | A2 |
| 15 | Row 7 | D8 |
| 16 | Row 8 | D9 |

Optional but recommended: Put a 220 ohm resistor between each Column pin and the Arduino to protect the LEDs.

---

## Step 3 - Upload the Test Sketch

Open Test_1088AS_Matrix.ino in Arduino IDE and upload it. Or paste the code below:

```cpp
/*
  1088AS 8x8 LED Matrix - Checkerboard Test
  Row 1-8 -> Arduino: D2, D3, D4, D5, D6, D7, D8, D9
  Col 1-8 -> Arduino: D10, D11, D12, D13, A0, A1, A2, A3
  Rows -> set LOW to select
  Columns -> set HIGH to illuminate
*/
const int rows[8] = {2, 3, 4, 5, 6, 7, 8, 9};
const int cols[8] = {10, 11, 12, 13, A0, A1, A2, A3};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(rows[i], OUTPUT);
    pinMode(cols[i], OUTPUT);
    digitalWrite(rows[i], HIGH);
    digitalWrite(cols[i], LOW);
  }
}

void loop() {
  displayCheckerboard();
}

void displayCheckerboard() {
  for (int r = 0; r < 8; r++) {
    digitalWrite(rows[r], LOW);
    for (int c = 0; c < 8; c++) {
      if ((r + c) % 2 == 0) {
        digitalWrite(cols[c], HIGH);
        delayMicroseconds(500);
        digitalWrite(cols[c], LOW);
      }
    }
    digitalWrite(rows[r], HIGH);
  }
}
```

---

## Step 4 - What You Should See

- Checkerboard pattern: alternating LEDs lit across the full 8x8 grid
- All lit LEDs should be the same brightness
- No LEDs should be always-on when they should be off

---

## Step 5 - Troubleshooting

| Symptom | Most Likely Cause | Fix |
|---|---|---|
| Nothing lights up at all | Wrong wires or row/column reversed | Double-check Step 2 table; try swapping rows and cols arrays in code |
| Only a few LEDs light | Some wires loose | Press each jumper wire firmly into breadboard and Arduino headers |
| All LEDs faintly on always | Row and column logic inverted | Swap defaults: rows to LOW, cols to HIGH |
| LEDs very dim | No current limiting | Add 220 ohm resistors on column pins |
| Random wrong LEDs light | Pin numbering mismatch | Re-count legs starting from Pin 1 (top of text side) |

---

## Step 6 - Additional Test Sketches

### All LEDs On (brightness check)

```cpp
const int rows[8] = {2, 3, 4, 5, 6, 7, 8, 9};
const int cols[8] = {10, 11, 12, 13, A0, A1, A2, A3};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(rows[i], OUTPUT);
    pinMode(cols[i], OUTPUT);
    digitalWrite(rows[i], HIGH);
    digitalWrite(cols[i], LOW);
  }
}

void loop() {
  for (int r = 0; r < 8; r++) {
    digitalWrite(rows[r], LOW);
    for (int c = 0; c < 8; c++) {
      digitalWrite(cols[c], HIGH);
      delayMicroseconds(150);
    }
    digitalWrite(rows[r], HIGH);
  }
}
```

### Column-by-Column Sweep (verifies each column independently)

```cpp
const int rows[8] = {2, 3, 4, 5, 6, 7, 8, 9};
const int cols[8] = {10, 11, 12, 13, A0, A1, A2, A3};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(rows[i], OUTPUT);
    pinMode(cols[i], OUTPUT);
    digitalWrite(rows[i], HIGH);
    digitalWrite(cols[i], LOW);
  }
}

void loop() {
  for (int c = 0; c < 8; c++) {
    for (int r = 0; r < 8; r++) {
      digitalWrite(rows[r], LOW);
      digitalWrite(cols[c], HIGH);
      delayMicroseconds(150);
      digitalWrite(rows[r], HIGH);
    }
    digitalWrite(cols[c], LOW);
    delay(300);
  }
}
```

---

## Step 7 - Test Online Without Hardware

| Simulator | URL | Notes |
|---|---|---|
| Wokwi (recommended) | https://wokwi.com | Has 8x8 matrix component, paste code and run instantly |
| TinkerCAD Circuits | https://www.tinkercad.com/circuits | Easier UI, good for beginners |

Quick start on Wokwi:
1. Go to https://wokwi.com
2. Click New Project -> Arduino Uno
3. Click the + button -> search 8x8 LED Matrix
4. Wire it using the same pin numbers from Step 2
5. Paste the sketch from Step 3
6. Press Play

---

## Next Step - Integrate with MonitorProxxie

Once the matrix displays correctly:

1. Copy the rows[] and cols[] arrays into Version_B/src/MonitorProxxie_B/MonitorProxxie_B.ino
2. Define face patterns as 8-byte arrays (one byte per row, bits = columns)
3. Add HC-SR04 distance reading to switch between happy/angry face

Example happy face byte array:
```cpp
byte happyFace[8] = {
  0b00111100,
  0b01000010,
  0b10100101,
  0b10000001,
  0b10100101,
  0b10011001,
  0b01000010,
  0b00111100
};
```

You can absolutely run everything on one Arduino Uno, but the bare 1088AS matrix is the bottleneck because it consumes too many pins. I’ll give you the best hardware strategy and exact parts so you can keep one Uno and still fit all sensors reliably.Best strategy: stop driving the bare 1088AS directly from the Uno pins.

Right now the bare matrix is eating up to 16 IO lines, which is why everything feels impossible with one board.

Use this plan instead:

Replace the bare 1088AS wiring with a matrix driver
Move high-current devices to external 5V power
Put extra sensors on shared buses (I2C) or expanders
What to buy first (minimum):

MAX7219 8x8 matrix module (easiest) or MAX7219 driver board for your existing 1088AS
5V 2A external power supply
Common breadboard power rail/module
Optional: MCP23017 (16 extra GPIO over I2C) if you still run out of pins
Why this works:

Bare 1088AS direct drive: huge pin usage
MAX7219-driven matrix: only 3 signal pins from Uno (plus power)
That frees most pins for sensors, servo, buzzer, etc.
Practical pin strategy on one Uno:

Keep I2C devices on A4 (SDA) and A5 (SCL), all sharing same 2 lines
Put matrix on 3 SPI-style pins (for MAX7219)
Keep HC-SR04 on 2 digital pins
Keep servo on 1 PWM-capable pin
Keep buzzer on 1 digital pin
Use A0-A3 as digital pins too if needed
If still short, add MCP23017 for low-speed digital sensors
Power strategy (very important):

Servo + matrix can cause voltage drops/resets if powered only from Uno USB
Use external 5V rail for servo/matrix/sensor modules
Connect grounds together: external GND and Uno GND must be common
If you want, next step I can do immediately:

Propose a full pin map for your exact sensor list
Rewrite your Version B wiring to MAX7219-based so you recover pins
Give a final one-Uno wiring table with no conflicts