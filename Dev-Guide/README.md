# DMonitorProxxie - Project Navigation Guide

This section is used for team members to learn.

This guide explains everything you need to know to find your way around this repository — even if you have never used Arduino, GitHub, or any hardware project before.

---

## What is this repository?

A repository (repo) is just a folder that is tracked by Git. Git is a tool that saves a history of every change you make, so you can always go back.

This repo holds everything for the MonitorProxxie project:

- The Arduino code (firmware)
- Hardware design files for 3D printing
- Documentation and notes
- Templates for reports and testing

---

## What is Arduino?

Arduino is a small programmable circuit board. You write code on your computer, then you upload it to the board. The board runs your code forever (as long as it has power), without needing your computer.

The code language is called **Arduino C++** and is written in `.ino` files.

**One very important rule in Arduino:**
The `.ino` file must be inside a folder with the exact same name.

Example:

```
MonitorProxxie/          ← folder name
  MonitorProxxie.ino     ← file name must match folder name
```

If the names do not match, Arduino IDE will not open the sketch. This is why you will see folders that mirror the `.ino` filename throughout this project.

---

## Project design

MonitorProxxie uses a 3D-printed cat enclosure to give personality to a proximity sensor.
The cat reacts with increasing anger the closer you get:

| Distance | Reaction |
|---|---|
| ≥ 50 cm | Idle — green LED, servo at rest, silent |
| 30–50 cm | Warning — red LED, tiny servo tilt, soft pip |
| 15–30 cm | Angry — red LED, noticeable jitter, assertive beeps |
| < 15 cm | Rage — red LED, full servo snap, robot complaint sounds |

All code is in `Main-Project/src/.../...ino`.
In one of those folders.

---

## Folder by Folder Explanation

### `Main-Project/` — The complete project (source of truth)

```
Main-Project/
  README.md
  src/
    MonitorProxxie-Alternative-A/
    MonitorProxxie-Alternative-B/
    MonitorProxxie-Alternative-C/
    MonitorProxxie-Alternative-D/
  docs/

  hardware/
    components/
    enclosure/
    README.md              
```

---

### `TestLab/` — Scratch experiments

This folder is used for quick one-off sensor tests. Nothing in TestLab is treated as final code.

---

### `Archive/` — Old or failed work

Just a place for junk

---

## Which file do I open in Arduino IDE?

Open the main sketch:

```
Main-Project/src/MonitorProxxie-Alternative-.../....ino
```

We can pick any version. Latest one is the Alternative-D

**How to open it:**

1. Open Arduino IDE.
2. Click **File → Open...**
3. Navigate to `Main-Project/src/MonitorProxxie-Alternative-D/MonitorProxxie-Alternative-D.ino`.
4. Click Open.

---

## What do I never need to edit?

| File | Why it exists | When to touch it |
|---|---|---|
| `.gitignore` | Prevents build output from being committed | If a new file type keeps appearing in Git changes |
| `diagram.json` | Wokwi simulation circuit | Only when changing wiring |
| `wokwi.toml` | Wokwi VS Code extension paths | Only after renaming the sketch |

---
