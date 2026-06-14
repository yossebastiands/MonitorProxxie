# MonitorProxxie

MonitorProxxie is an Arduino Uno proximity monitor for the Interactive Systems module at Technische Hochschule Brandenburg.

It detects when a user sits too close to their monitor and responds with a staged alert: a 3D-printed cat enclosure reacts with sound, light, and servo movement depending on how close the user is.

## Team (Author)
- Yos Sebastian Denggan Satriaputra
- Fibin
- Pramod

## Behavior

| Distance | State | LED | Servo | Buzzer |
|---|---|---|---|---|
| ≥ 50 cm | Idle | Green | Rest (90°) | Off |
| 30–50 cm | Warning | Red | Slight tilt (±2°) | Soft pip |
| 15–30 cm | Angry | Red | Moderate jitter (±7°) | Assertive beeps |
| < 15 cm | Rage | Red | Full snap (±12°) | Robot complaint |
| Returning to safe | Transition | Red → Green | Returns to 90° | Wind-down + chirps |

## Components

| Component | Model | Role |
|---|---|---|
| Microcontroller | Arduino Uno | Main controller |
| Distance sensor | HC-SR04 | Measures user distance |
| RGB LED | HW-479 (4-pin common cathode) | Visual state feedback |
| Buzzer | Passive buzzer | Audio feedback |
| Servo motor | SG90 | Physical alert movement |

## Source Code

The working sketch is in:

```
Main_Project/src/MonitorProxxie/MonitorProxxie.ino
```

The Wokwi simulation files (`diagram.json`, `wokwi.toml`) are in the same folder.

## Repository Structure

```text
.
|-- README.md
|-- GUIDE.md
|-- STRATEGY.md
|-- CONTRIBUTING.md
|-- Version_A/
|   |-- src/
|   |   `-- MonitorProxxie_A/
|   |       |-- MonitorProxxie_A.ino
|   |       |-- diagram.json
|   |       `-- wokwi.toml
|   |-- docs/
|   |   |-- 01-system-overview.md
|   |   |-- 02-wiring-diagram.md
|   |   |-- 03-components-and-roles.md
|   |   |-- 04-bill-of-materials.csv
|   |   |-- 05-project-report-template.md
|   |   |-- 06-test-plan.md
|   |   `-- media/
|   `-- hardware/
|       `-- cat_enclosure/
|           |-- design-notes.md
|           |-- fusion360-guide.md
|           `-- stl/
|-- TestLab/
|   `-- README.md
`-- Archive/
    `-- README.md
```

## Team and Course

- Project: MonitorProxxie
- Module: Interactive Systems
- Institution: Technische Hochschule Brandenburg
- Team size: 4–5 students

Update team names and roles here before final submission.

The Kitchen Analogy
Imagine your Arduino is a kitchen, and the kitchen has 3 workers: Worker 0, Worker 1, and Worker 2.
Each worker can only do one job at a time.

You give them jobs:

"Worker 1, keep wiggling the servo motor forever" → Worker 1 is now busy forever
"Worker 2, make a beeping sound" → Worker 2 is now busy

That's fine so far. But here's the problem...

The Workers Are Messy
Worker 2 is in charge of making the beeping sound on pin D7.
But Worker 2 is clumsy. While he's working on D7, he accidentally bumps into D3 — because D3 is also in his workspace.
When he bumps D3, he accidentally turns off your red LED — even though you never told him to!
So your code says "red LED ON", the beep starts, and suddenly... red LED turns off by itself. That's the bug.

The Fix
After every beep, you just yell at the LED pins — "Hey! Get back to where you're supposed to be!"
That's what applyLED() does. It re-checks what colour the LED should be and sets all the pins again, overwriting whatever Worker 2 accidentally did.

Summary in one sentence

Worker 2 (Timer2) does the beeping, but he's clumsy and accidentally touches the red LED pin while working — so after every beep, the code manually puts the LED back to the right state.


That's the whole mystery of the Timer Conflict note.