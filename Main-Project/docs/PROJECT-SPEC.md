# Version D Wiring Diagram

## Arduino Uno Pin Mapping (Version D)

| Module | Signal | Arduino Pin | Notes |
|---|---|---|---|
| HC-SR04 | VCC | 5V | Power |
| HC-SR04 | GND | GND | Ground |
| HC-SR04 | TRIG | D9 | Trigger pulse (digital out) |
| HC-SR04 | ECHO | D10 | Echo input (digital in) |
| RGB LED | Red (R) | D3 | Digital out – common cathode, LED on = HIGH |
| RGB LED | Green (G) | D4 | Digital out only (D4 has no PWM hardware) |
| RGB LED | Blue (B) | D5 | Digital out |
| RGB LED | COM | GND | Common cathode → GND |
| SG90 Servo | V+ | 5V | Power (add 100 µF cap on rail for real hardware) |
| SG90 Servo | GND | GND | Ground |
| SG90 Servo | PWM | D6 | Servo signal via Timer1 |
| Passive Buzzer | + | D7 | tone() output via Timer2 |
| Passive Buzzer | – | GND | Ground |

## Timer Conflict Notes (Arduino Uno)

| Timer | Used by | Affected PWM pins |
|---|---|---|
| Timer1 | Servo library | D9, D10 (PWM disabled while Servo is attached) |
| Timer2 | tone() | D3, D11 (analogWrite conflicts with active tone) |

**Resolution:** all RGB LED control uses `digitalWrite()` (not `analogWrite()`).
Timer2 driving tone() on D7 can pull D3 (RED_PIN) low mid-beep — resolved by
re-asserting all LED pins via `beepOn()` / `beepOff()` after every tone call.

## Behaviour States

| State | Distance | LED | Servo | Sound |
|---|---|---|---|---|
| IDLE | ≥ 50 cm | WHITE | 90° | Silence |
| ANGRY s1 | 30–50 cm | YELLOW | Head-tilt | Curious ascending chirp pairs |
| ANGRY s2 | 20–30 cm | ORANGE | Brisk tap | Impatient staccato triplets |
| ANGRY s3 | 0–20 cm | RED | Flutter | Warbling trill + descending slide |
| TRANSITION | angry → idle | RED→ORANGE→YELLOW→WHITE | 90° | Relieved wind-down + soft chirps |

## Wiring Validation Checklist

- [ ] RGB LED common cathode COM pin is connected to GND (not 5V)
- [ ] RGB shows **white** on power-up (idle state)
- [ ] Serial Monitor shows distance readings in cm
- [ ] Object at 30–50 cm → YELLOW + servo tilt + curious chirps (Stage 1)
- [ ] Object at 20–30 cm → ORANGE + servo tap + staccato triplets (Stage 2)
- [ ] Object at 0–20 cm → RED + servo flutter + trill + descending slide (Stage 3)
- [ ] Removing object → transition wind-down then WHITE idle
- [ ] No pin conflicts (check Timer notes above before adding new features)

# Components and Roles

| Component | Role |
|---|---|
| Arduino Uno | Main microcontroller |
| HC-SR04 Ultrasonic Sensor | Measures distance to user |
| HW-479 RGB LED (4-pin common cathode) | Shows state feedback (red/green) |
| SG90 Micro Servo | Physical alert movement |
| Passive Buzzer | Audio alert |
| 3D Printed Cat Enclosure | Enclosure and visual design |
| Jumper Wires + Breadboard | Wiring and prototyping |

## Feedback Behaviour

- **30–50 cm (warning)**: Red LED + tiny servo nudge + soft pip
- **15–30 cm (angry)**: Red LED + servo jitter + assertive beeps
- **< 15 cm (rage)**: Red LED + full servo snap + robot complaint
- **≥ 50 cm (idle)**: Green LED + servo at rest + silent

# Version A Test Plan

## Objective

Verify that Version A (cat model) reliably detects posture and shows correct RGB feedback with servo and buzzer.

## Test Cases

| ID | Scenario | Input/Condition | Expected Result |
|---|---|---|---|
| T01 | Startup state | Power on | Green RGB light, servo at rest, buzzer off |
| T02 | Too close alert | Distance < threshold | Red RGB light, servo to alert angle, buzzer sounds |
| T03 | Return to normal | Move back above threshold | Green RGB light, servo returns to rest |
| T04 | RGB clarity | Bright room lighting | Both red and green colors are visible |
| T05 | Servo stability | 10 alert/rest cycles | No excessive jitter, no servo binding |
| T06 | Enclosure fit | On monitor top | Cat model stays secure, no slipping |
| T07 | Distance accuracy | Known distances | Readings ±5cm accuracy |

## Exit Criteria

- All core tests pass (T01-T05).
- No wiring safety issues.
- Enclosure is mechanically stable.
