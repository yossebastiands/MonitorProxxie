# MonitorProxxie – Cat Enclosure Edition

Proximity-based posture monitor in a 3D-printed cat enclosure.

## Concept

- A 3D-printed cat sits on a stand in front of the monitor.
- Feedback is physical + colour: servo movement, buzzer beeps, and RGB LED.
- The cat's reaction scales with how close the user is.

## Feedback Logic

- Too close: servo alert motion + buzzer + RGB red (3 anger stages by distance).
- Safe distance: servo rest + buzzer off + RGB green.

## Folder Structure

- `src/` — Arduino sketch (`MonitorProxxie.ino`) and Wokwi simulation files.
- `hardware/` — Cat enclosure STL files and Fusion 360 design guide.
- `docs/` — Wiring diagrams, BOM, test plan, assembly guide, and project report.
