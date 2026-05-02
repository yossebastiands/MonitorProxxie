# Version B - LED Matrix Expression Variant

Version B is the fallback/parallel version of MonitorProxxie with no required cat-shaped shell.

## Concept

- Visual expression is shown on 1088AS 8x8 LED matrix (16-pin direct matrix).
- Works with a generic 3D printed casing if available.
- Keeps the same posture sensing and alert logic.

## Planned Feedback Logic

- Too close: angry face on matrix + servo alert + buzzer.
- Correct posture: happy face + servo rest + buzzer off.

## Folder Usage

- `src/` for Arduino sketch specific to Version B.
- `hardware/` for non-character enclosure files.
- `docs/` for notes, wiring, and tests specific to this version.
