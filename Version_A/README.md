# Version A - Cat Enclosure Variant

Version A is the physical character version of MonitorProxxie.

## Concept

- A 3D-printed cat model sits on top of the monitor.
- Main feedback is physical + color (servo + buzzer + RGB status LED).
- Cat behavior is expressive through movement and light.

## Planned Feedback Logic

- Too close: servo alert motion + buzzer + RGB red.
- Correct posture: servo rest + buzzer off + RGB green.

## Folder Usage

- `src/` for Arduino sketch specific to Version A.
- `hardware/` for cat enclosure STL and design versions.
- `docs/` for notes, wiring, and tests specific to this version.
