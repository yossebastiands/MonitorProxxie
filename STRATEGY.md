# MonitorProxxie Strategy

This document defines the development plan for MonitorProxxie.

## Objective

Build and demonstrate a proximity-based posture monitor using an Arduino Uno
and a 3D-printed cat enclosure. The device alerts the user with staged audio,
visual, and physical feedback when they sit too close to the monitor.

## Design Direction

- Physical concept: 3D-printed cat enclosure on a stand.
- Feedback concept: staged anger — the closer the user, the more intense the
  servo movement, buzzer tone, and LED brightness.
- Target impression: playful, character-like companion with real personality.

## Execution Phases

### Phase 1 — Hardware Validation (done)

- Wiring confirmed: HC-SR04, HW-479 RGB LED, passive buzzer, SG90 servo.
- Distance reading via `micros()` polling (avoids `pulseIn` conflict with Servo library).
- Wokwi simulation confirmed working.

Deliverables:
- Working sketch in `Main_Project/src/MonitorProxxie/`.
- Simulation files: `diagram.json`, `wokwi.toml`.

### Phase 2 — Enclosure Design

- Model 3-part enclosure in Fusion 360: main body, cat mask, stand post.
- All parts connected with M3 screws (fully disassemblable).
- HC-SR04 eyes visible through cat mask holes.
- Servo horn exits through top panel.

Deliverables:
- STL files in `Main_Project/hardware/cat_enclosure/stl/`.
- Design guide: `Main_Project/hardware/cat_enclosure/fusion360-guide.md`.

### Phase 3 — Integration and Testing

- Flash sketch to physical Arduino Uno.
- Mount all components in printed enclosure.
- Run test plan from `Version_A/docs/06-test-plan.md`.
- Record results and adjust thresholds if needed.

### Phase 4 — Documentation and Demo

- Complete project report from `Main_Project/docs/05-project-report-template.md`.
- Prepare demo: live distance detection with staged alert behavior.
- Update team names in README.md before submission.

## Responsibilities (Suggested)

- Hardware lead: enclosure and assembly.
- Firmware lead: core sensor/logic behavior.
- UX/interaction lead: feedback tuning and usability.
- Documentation lead: report, photos, and submission assets.

One person can hold multiple roles if team size is smaller.

## GitHub Workflow for Two Versions

- Use branch prefixes for clarity:
  - `feature/A-...` for Version A work
  - `feature/B-...` for Version B work
  - `docs/A-...` or `docs/B-...` for version-specific documentation
- Keep pull requests scoped to one version only — no mixing A and B changes in one PR.
- Tag issues with labels: `version-a`, `version-b`, `hardware`, `firmware`, `docs`.

## Risks and Mitigations

- Risk: Version A enclosure takes too long.
  - Mitigation: keep Version B fully operational in parallel.
- Risk: servo or buzzer causes unstable power behavior.
  - Mitigation: separate servo power rail and common ground.
- Risk: too much divergence in codebase.
  - Mitigation: keep shared constants and test criteria aligned.

## Definition of Done

Minimum completion per version:

- Detect too-close posture correctly.
- Trigger intended outputs consistently.
- Demonstrate at least one full good posture and bad posture cycle.
- Include documented wiring, test result, and demo photo/video evidence.

Final project completion:

- At least one version is fully demo-ready.
- The second version is documented with current progress and tested scope.
- Repository is organized and understandable to external reviewers.
