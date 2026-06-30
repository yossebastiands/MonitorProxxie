# MonitorProxxie

A cat-shaped Arduino enclosure guardian that monitors proximity and responds
with expressive audio, RGB lighting, and servo movement — behaving like an
annoyed bird trying to communicate with humans.

---

## Components

| Component | Role |
|---|---|
| Arduino Uno | Main microcontroller |
| HC-SR04 Ultrasonic Sensor | Measures distance to detected object |
| RGB LED — 4-pin common cathode | State feedback via colour |
| SG90 Micro Servo | Physical alert movement |
| Passive Buzzer | Expressive audio alerts |
| 3D Printed Cat Enclosure | Housing and visual design |
| Jumper Wires + Breadboard | Wiring and prototyping |

---

## Wiring

### Pin Mapping

| Module | Signal | Arduino Pin | Notes |
|---|---|---|---|
| HC-SR04 | VCC | 5V | Power |
| HC-SR04 | GND | GND | Ground |
| HC-SR04 | TRIG | D9 | Trigger pulse (digital out) |
| HC-SR04 | ECHO | D10 | Echo input (digital in) |
| RGB LED | Red (R) | D3 | Digital out – common cathode, LED on = HIGH |
| RGB LED | Green (G) | D4 | Digital out only (no PWM on D4) |
| RGB LED | Blue (B) | D5 | Digital out |
| RGB LED | COM | GND | Common cathode → GND |
| SG90 Servo | V+ | 5V | Power (add 100 µF cap on rail for real hardware) |
| SG90 Servo | GND | GND | Ground |
| SG90 Servo | PWM | D6 | Servo signal via Timer1 |
| Passive Buzzer | + | D7 | tone() output via Timer2 |
| Passive Buzzer | – | GND | Ground |

### Timer Conflict Notes

| Timer | Used by | Affected pins |
|---|---|---|
| Timer1 | Servo library | D9, D10 (PWM disabled while Servo is attached) |
| Timer2 | tone() | D3, D11 (analogWrite conflicts with active tone) |

**Resolution:** all RGB LED control uses `digitalWrite()` (not `analogWrite()`).
Timer2 driving `tone()` on D7 can pull D3 (RED_PIN) low mid-beep — resolved by
re-asserting all LED pins via `beepOn()` / `beepOff()` after every tone call.

---

## Behaviour

| State | Distance | LED | Servo | Sound |
|---|---|---|---|---|
| IDLE | ≥ 50 cm | WHITE | 90° | Silence |
| ANGRY s1 | 30–50 cm | YELLOW | Head-tilt | Curious ascending chirp pairs |
| ANGRY s2 | 20–30 cm | ORANGE | Brisk tap | Impatient staccato triplets |
| ANGRY s3 | 0–20 cm | RED | Flutter | Warbling trill + descending slide |
| TRANSITION | angry → idle | RED→ORANGE→YELLOW→WHITE | 90° | Relieved wind-down + soft chirps |

### Sound Personality

The audio is designed to sound like an annoyed bird trying to communicate,
never like a generic alarm.

- **Stage 1 — "Oh! Hello??"** Two ascending chirp pairs. Curious, slightly
  startled. Like a bird tilting its head.
- **Stage 2 — "Excuse me!! Excuse me!!"** Two rapid staccato triplets, higher
  and bouncier. Impatient little knocks on a window.
- **Stage 3 — "I AM LITERALLY TALKING TO YOU RIGHT NOW"** A warbling trill
  alternating two pitches fast, followed by a sharp descending slide.
  Flustered, never shrill.
- **Transition** Slower descending wind-down across all colour steps, ending
  with two soft rising chirps — genuine relief.

---

## Wiring Validation Checklist

- [ ] RGB LED common cathode COM pin connected to GND (not 5V)
- [ ] RGB shows **white** on power-up (idle state)
- [ ] Serial Monitor shows distance readings in cm
- [ ] Object at 30–50 cm → YELLOW + servo tilt + curious chirps (Stage 1)
- [ ] Object at 20–30 cm → ORANGE + servo tap + staccato triplets (Stage 2)
- [ ] Object at 0–20 cm → RED + servo flutter + trill + descending slide (Stage 3)
- [ ] Removing object → transition wind-down then WHITE idle
- [ ] No pin conflicts (check Timer notes before adding new features)

---

## Test Plan

### Objective

Verify that MonitorProxxie reliably detects proximity and produces correct
RGB, servo, and audio feedback across all behaviour states.

### Test Cases

| ID | Scenario | Condition | Expected Result |
|---|---|---|---|
| T01 | Startup state | Power on | White RGB, servo at 90°, buzzer off |
| T02 | Stage 1 alert | Object at 30–50 cm | Yellow RGB, servo head-tilt, curious chirps |
| T03 | Stage 2 alert | Object at 20–30 cm | Orange RGB, servo tap, staccato triplets |
| T04 | Stage 3 alert | Object at 0–20 cm | Red RGB, servo flutter, trill + descending slide |
| T05 | Transition | Remove object after alert | Wind-down sequence, returns to white idle |
| T06 | RGB clarity | Bright room lighting | All colours clearly distinguishable |
| T07 | Servo stability | 10 alert/rest cycles | No excessive jitter or binding |
| T08 | Enclosure fit | Mounted on surface | Enclosure stays secure, no slipping |
| T09 | Distance accuracy | Known distances tested | Readings within ±5 cm |

### Exit Criteria

- All core tests pass (T01–T05).
- No wiring safety issues.
- Enclosure is mechanically stable.

---

## Notes

- `docs/` contains assembly notes, wiring diagrams, and test logs.
- The enclosure is 3D printed. Model files are in `enclosure/`.