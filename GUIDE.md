# MonitorProxxie - Project Navigation Guide

This guide explains everything you need to know to find your way around this repository — even if you have never used Arduino, GitHub, or any hardware project before.

---

## Part 1 — What is this repository?

A repository (repo) is just a folder that is tracked by Git. Git is a tool that saves a history of every change you make, so you can always go back.

This repo holds everything for the MonitorProxxie project:

- The Arduino code (firmware)
- Hardware design files for 3D printing
- Documentation and notes
- Templates for reports and testing

---

## Part 2 — What is Arduino?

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

## Part 3 — Project design

MonitorProxxie uses a 3D-printed cat enclosure to give personality to a proximity sensor.
The cat reacts with increasing anger the closer you get:

| Distance | Reaction |
|---|---|
| ≥ 50 cm | Idle — green LED, servo at rest, silent |
| 30–50 cm | Warning — red LED, tiny servo tilt, soft pip |
| 15–30 cm | Angry — red LED, noticeable jitter, assertive beeps |
| < 15 cm | Rage — red LED, full servo snap, robot complaint sounds |

All code is in `Main_Project/src/MonitorProxxie/MonitorProxxie.ino`.

---

## Part 4 — Folder by Folder Explanation

### Root level

```
README.md        ← project overview and behaviour summary
GUIDE.md         ← this file, how to navigate the project
STRATEGY.md      ← development plan and phase tracking
CONTRIBUTING.md  ← rules for how teammates commit and review code
.gitignore       ← files Git should ignore (build outputs, temp files)
```

---

### `Main_Project/` — The complete project (source of truth)

```
Main_Project/
  README.md
  src/
    MonitorProxxie/
      MonitorProxxie.ino     ← the main Arduino sketch
      diagram.json           ← Wokwi simulation wiring
      wokwi.toml             ← Wokwi VS Code extension config
  docs/
    01-system-overview.md
    02-wiring-diagram.md
    03-components-and-roles.md
    04-bill-of-materials.csv
    05-project-report-template.md
    06-test-plan.md
    assembly-guide.tex       ← step-by-step real-life assembly (PDF via LaTeX)
    media/                   ← photos and demo videos
  hardware/
    cat_enclosure/
      design-notes.md
      fusion360-guide.md     ← full Fusion 360 modelling guide + AI prompts
      stl/                   ← put your .stl files here when ready
```

---

### `TestLab/` — Scratch experiments

Use this folder for quick one-off sensor tests. Nothing in TestLab is treated as final code.

---

### `Archive/` — Old or failed work

Move old sketches or notes here if you want to keep them for reference without cluttering the main project.

---

## Part 5 — Which file do I open in Arduino IDE?

Open the main sketch:

```
Main_Project/src/MonitorProxxie/MonitorProxxie.ino
```

**How to open it:**

1. Open Arduino IDE.
2. Click **File → Open...**
3. Navigate to `Main_Project/src/MonitorProxxie/MonitorProxxie.ino`.
4. Click Open.

---

## Part 6 — What do I never need to edit?

| File | Why it exists | When to touch it |
|---|---|---|
| `.gitignore` | Prevents build output from being committed | If a new file type keeps appearing in Git changes |
| `diagram.json` | Wokwi simulation circuit | Only when changing wiring |
| `wokwi.toml` | Wokwi VS Code extension paths | Only after renaming the sketch |

---

## Part 7 — Where do I start as a new team member?

1. Read [README.md](README.md) — understand what the project does.
2. Read [STRATEGY.md](STRATEGY.md) — understand the development phases.
3. Read `Main_Project/README.md` — understand the project structure.
4. Read `Main_Project/docs/02-wiring-diagram.md` — understand the wiring.
5. Read `Main_Project/docs/03-components-and-roles.md` — understand the components.
6. Open `Main_Project/src/MonitorProxxie/MonitorProxxie.ino` in Arduino IDE and review the code.
7. Read [CONTRIBUTING.md](CONTRIBUTING.md) — understand how to commit and push.

---

## Part 8 — Where does my work go?

| Type of work | Where to put it |
|---|---|
| Code changes | `Main_Project/src/MonitorProxxie/` |
| Wiring and component notes | `Main_Project/docs/` |
| Enclosure STL files | `Main_Project/hardware/cat_enclosure/stl/` |
| Demo photos and videos | `Main_Project/docs/media/` |
| Quick sensor test sketches | `TestLab/` |
| Old code you want to keep | `Archive/` |

---

## Part 9 — Common Questions

**Why are there two versions instead of one?**

Two versions give flexibility. If the 3D-printed cat model is too difficult or too expensive, the LED matrix version is always ready. The team can develop both in parallel and decide which one to present based on what worked best.

**Why is each version completely self-contained?**

Having separate `src/`, `docs/`, and `hardware/` folders for each version means:
- No confusion about which files to use for which version.
- Each team (A or B) works independently without stepping on the other's toes.
- If one version is abandoned, the other is unaffected.

**Why is there a `config.h` file in each version?**

Without it, pin numbers (like "pin 9 is the distance sensor trigger") would be scattered through the code in multiple places. If you ever need to rewire the board and change a pin, you would have to hunt down every place it appears. With `config.h`, you change one line and it applies everywhere.

**Why does `.gitignore` exist?**

When Arduino compiles your code it creates temporary build files (`.bin`, `.elf`, `.hex`, etc.). These are not your source code — they are regenerated every time you compile. Without `.gitignore`, Git would try to track all of them, making commits noisy and the repository large.

**Why is there a `STRATEGY.md` and also a `README.md`?**

`README.md` is about **what** the project is — its purpose, components, and how it works.  
`STRATEGY.md` is about **how** the team plans to build it — phases, roles, risks, and decision criteria.  
Keeping them separate means a grader reading the README sees a clean project overview, while the team can use the strategy document internally without cluttering the main entry point.

**What if we run into a situation where Version A and Version B need to share some code?**

Right now, they do not share code. If a situation arises where both versions need the same logic (for example, distance sensing), each version has its own copy. If you find it's become hard to maintain duplicated code, copy the code into a shared `libs/` folder and have both sketches include it. But start with independence — it is simpler.
