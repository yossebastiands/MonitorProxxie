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
MonitorProxxie_A/          ← folder name
  MonitorProxxie_A.ino     ← file name must match folder name
```

If the names do not match, Arduino IDE will not open the sketch. This is why you will see folders that mirror the `.ino` filename throughout this project.

---

## Part 3 — Why are there two versions?

This project has two design directions, developed in parallel:

| | Version A | Version B |
|---|---|---|
| Display | RGB LED light | 8×8 LED matrix face |
| Enclosure | 3D-printed cat model | Generic or simple housing |
| Main alert | Servo + buzzer + red light | Angry face + servo + buzzer |
| Posture OK | Green light | Happy face |

Both versions use the same Arduino Uno and the same HC-SR04 distance sensor at their core. They diverge only in how they show feedback to the user.

The reason for two versions is flexibility — if the cat enclosure proves too difficult to 3D print or too fragile, Version B is a fully working fallback.

---

## Part 4 — Folder by Folder Explanation

### Root level (the top of the repo)

```
README.md        ← project overview and version comparison
GUIDE.md         ← this file, how to navigate the project
STRATEGY.md      ← plan for developing both versions independently
CONTRIBUTING.md  ← rules for how teammates commit and review code
.gitignore       ← list of files Git should ignore (build outputs, temporary files)
```

---

### Why no shared `src/`, `docs/`, or `hardware/`?

Each version (A and B) is completely independent. There is no shared code folder. This keeps things simple:

- Version A team works only in `Version_A/` folder.
- Version B team works only in `Version_B/` folder.
- No confusion about which file belongs where.

**What is a `.h` file?**
A `.h` file (header file) is like a settings page that the main `.ino` file reads. Instead of scattering pin numbers and constants everywhere, they are kept in one place so the whole team can agree on them.

---

### `Version_A/` — Cat model version (complete and self-contained)

```
Version_A/
  README.md              ← what Version A is and how it differs
  src/
    MonitorProxxie_A/
      MonitorProxxie_A.ino    ← the sketch for Version A
      config.h                ← pins and settings for Version A
      expressions.h (optional)
  docs/
    README.md                 ← documentation index
    01-system-overview.md
    02-wiring-diagram.md
    03-components-and-roles.md
    04-bill-of-materials.csv
    05-project-report-template.md
    06-test-plan.md
    media/                    ← photos and demo videos
  hardware/
    README.md
    cat_enclosure/
      design-notes.md
      stl/                    ← put your .stl files here
```

Version A is fully self-contained. If you are working on the cat enclosure version, everything you need is inside `Version_A/`.

---

### `Version_B/` — LED matrix version (complete and self-contained)

```
Version_B/
  README.md              ← what Version B is and how it differs
  src/
    MonitorProxxie_B/
      MonitorProxxie_B.ino    ← the sketch for Version B
      config.h                ← pins and settings for Version B
      expressions.h           ← LED face patterns
  docs/
    README.md                 ← documentation index
    01-system-overview.md
    02-wiring-diagram.md
    03-components-and-roles.md
    04-bill-of-materials.csv
    05-project-report-template.md
    06-test-plan.md
    media/                    ← photos and demo videos
  hardware/
    README.md
    enclosure/
      design-notes.md
      stl/                    ← put your .stl files here
```

Version B is fully self-contained. If you are working on the matrix face version, everything you need is inside `Version_B/`.

---

### `TestLab/` — Scratch experiments

```
TestLab/
  README.md
```

Use this folder for quick throw-away experiments. For example, if you want to test whether the distance sensor is working before writing the full program, put that test sketch here. Nothing in TestLab is treated as final code.

---

### `Archive/` — Old or failed work

```
Archive/
  README.md
```

If you have an old version of a sketch you want to keep for reference but no longer use, move it here. It stays in the history and can always be found, but it will not confuse anyone looking for the current working files.

---

## Part 5 — Which file do I open in Arduino IDE?

| Goal | File to open |
|---|---|
| Work on Version A (cat) | `Version_A/src/MonitorProxxie_A/MonitorProxxie_A.ino` |
| Work on Version B (matrix) | `Version_B/src/MonitorProxxie_B/MonitorProxxie_B.ino` |

**How to open a sketch in Arduino IDE:**

1. Open Arduino IDE.
2. Click **File > Open...**
3. Navigate to the `.ino` file you want.
4. Select the file and click Open.

Arduino will automatically create a new window with the correct folder structure for that sketch.

---

## Part 6 — What do I never need to edit?

These files exist to make the repo work correctly but you rarely need to touch them:

| File | Why it exists | When to touch it |
|---|---|---|
| `.gitignore` | Prevents build output from being committed | If you add a new file type that keeps appearing in Git changes |

---

## Part 7 — Where do I start as a new team member?

### If working on Version A (cat model):

1. Read [README.md](README.md) — understand what the project is.
2. Read [STRATEGY.md](STRATEGY.md) — understand the two-version plan.
3. Open `Version_A/README.md` — understand Version A specifics.
4. Read `Version_A/docs/02-wiring-diagram.md` — understand the wiring.
5. Read `Version_A/docs/03-components-and-roles.md` — understand the components.
6. Open `Version_A/src/MonitorProxxie_A/MonitorProxxie_A.ino` in Arduino IDE and review the code.
7. Read [CONTRIBUTING.md](CONTRIBUTING.md) — understand how to commit and push code.

### If working on Version B (LED matrix):

1. Read [README.md](README.md) — understand what the project is.
2. Read [STRATEGY.md](STRATEGY.md) — understand the two-version plan.
3. Open `Version_B/README.md` — understand Version B specifics.
4. Read `Version_B/docs/02-wiring-diagram.md` — understand the wiring.
5. Read `Version_B/docs/03-components-and-roles.md` — understand the components.
6. Open `Version_B/src/MonitorProxxie_B/MonitorProxxie_B.ino` in Arduino IDE and review the code.
7. Read [CONTRIBUTING.md](CONTRIBUTING.md) — understand how to commit and push code.

---

## Part 8 — Where does my work go?

| Type of work | Where to put it |
|---|---|
| Version A code changes | `Version_A/src/MonitorProxxie_A/` |
| Version B code changes | `Version_B/src/MonitorProxxie_B/` |
| Version A wiring notes | `Version_A/docs/` |
| Version B wiring notes | `Version_B/docs/` |
| Cat enclosure STL files | `Version_A/hardware/cat_enclosure/stl/` |
| Version B enclosure STL files | `Version_B/hardware/enclosure/stl/` |
| Version A demo photos | `Version_A/docs/media/` |
| Version B demo photos | `Version_B/docs/media/` |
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
