# MonitorProxxie Strategy

This strategy defines how the team will prepare and compare two versions of the project in one repository.

## Objective

Build both Version A and Version B, then decide final demo direction based on reliability, implementation effort, and user experience.

## Version Definitions

## Version A

- Physical concept: 3D-printed cat model on top of monitor.
- Feedback concept: motion + sound + RGB status light.
- Target impression: playful, character-like companion.

## Version B

- Physical concept: generic enclosure (optional 3D print).
- Feedback concept: 1088AS 8x8 matrix facial expression + motion + sound.
- Target impression: clear and direct visual communication.

## Independence Rule

Both versions are independent. Do not try to share code or configuration between them. Each team focuses on their version only:

- Version A team: work in `Version_A/` only.
- Version B team: work in `Version_B/` only.

Exceptions: Read root-level README.md, STRATEGY.md, and CONTRIBUTING.md for shared team process.

## Execution Phases

## Phase 1 - Version A Development

Version A tasks (independent):

- Validate wiring for RGB LED and cat enclosure attachment.
- Build cat enclosure iterations.
- Implement RGB feedback logic (red = too close, green = good posture).
- Integrate servo and buzzer alerts.
- Test and document in `Version_A/docs/`.

Deliverables:

- Working sketch in `Version_A/src/MonitorProxxie_A/`.
- Build notes in `Version_A/docs/06-test-plan.md`.
- STL files in `Version_A/hardware/cat_enclosure/stl/`.

## Phase 2 - Version B Development

Version B tasks (independent):

- Validate wiring for 1088AS 8x8 LED matrix (16 pins).
- Finalize angry/happy face patterns.
- Implement matrix display logic.
- Integrate servo and buzzer alerts.
- Test and document in `Version_B/docs/`.

Deliverables:

- Working sketch in `Version_B/src/MonitorProxxie_B/`.
- Build notes in `Version_B/docs/06-test-plan.md`.
- STL files in `Version_B/hardware/enclosure/stl/` (if applicable).

## Phase 3 - Evaluation and Comparison

Evaluate both versions using the same checklist:

- Detection accuracy
- Alert clarity
- Mechanical robustness
- Build complexity/time
- Presentation quality for grading demo

Deliverables:

- Side-by-side comparison table.
- Decision recommendation for final demonstration focus.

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
