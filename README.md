# MonitorProxxie

A desktop companion that senses when you sit too close to your screen and reacts with cat-like expressions — LED colour, tail movement, and chirping sounds — to nudge you back to a healthy distance.

Built for the **Interactive Systems** module at **Technische Hochschule Brandenburg** (ACS, Summer 2026).

## Team — Group 13 (ACS)
- **Yos Sebastian Denggan Satriaputra** (satriapu@th-brandenburg.de)
- **Febin**
- **Pramod**

## What It Does

MonitorProxxie is a proximity monitor disguised as a 3D-printed cat. An ultrasonic sensor in the cat's "eyes" continuously measures the distance to the user. When you lean in too close, the device escalates through three alert stages, changing LED colour, twitching its servo-driven tail, and playing bird-like chirps from a buzzer. Moving back to a safe distance triggers a calming wind-down melody.

## Behaviour

| Distance | State | LED | Servo | Sound |
|---|---|---|---|---|
| ≥ 50 cm | Idle | White | Rest (90°) | Silent |
| 30–50 cm | Stage 1 | Yellow | Soft twitch | Curious chirp pairs |
| 20–30 cm | Stage 2 | Orange | Brisk taps | Impatient triplets |
| < 20 cm | Stage 3 | Red | Rapid flutter | Warbling trill + slide |
| Returning safe | Transition | Red → Orange → Yellow → White | Returns to 90° | Wind-down + soft chirps |

## Components

| Component | Model | Role |
|---|---|---|
| Microcontroller | Arduino Uno | Main controller |
| Distance sensor | HC-SR04 | Measures user distance |
| RGB LED | HW-479 (4-pin common cathode) | Visual state feedback |
| Servo motor | SG90 | Tail movement |
| Buzzer | Passive buzzer | Audio alerts |
| Enclosure | 3D-printed PLA + laser-cut wood | Cat-shaped housing |

## Source Code

```
Main-Project/src/MonitorProxxie-Alternative-A/MonitorProxxie.ino
```

Wokwi simulation files (`diagram.json`, `wokwi.toml`) are in the same folder. Alternative firmware variants (B, C, D) exploring different alert behaviours are also available.

## Key Findings (Usability Evaluation, N=8)

The cat aesthetic was the strongest asset — every participant reacted positively. The moving tail was the most effective way to grab attention during deep focus. The buzzer sound was the most common complaint (5/8 users); a small speaker with cat-like meows is recommended for the next iteration. Most users perceived only two alert stages instead of three, suggesting the middle stage needs clearer differentiation.

## Project Report

Full documentation: [`Main-Project/docs/STAGE-07-PROJECT-REPORT/project-report.md`](Main-Project/docs/STAGE-07-PROJECT-REPORT/project-report.md)
