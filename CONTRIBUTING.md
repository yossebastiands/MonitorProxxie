# Contributing to MonitorProxxie

Thanks for contributing to **MonitorProxxie**. This guide is written for teammates who are new to GitHub.

## 1) Team Workflow (Simple Version)

1. Pull latest changes from `main`.
2. Create a branch for your task.
3. Make small, focused commits.
4. Push your branch.
5. Open a Pull Request (PR) to `main`.
6. Ask at least one teammate for review.
7. Merge only after checks/review pass.

## 2) Branch Naming Convention

Use this format:

`type/short-description`

Allowed `type` values:

- `feature` for new functionality
- `fix` for bug fixes
- `docs` for documentation-only updates
- `hardware` for enclosure, CAD, STL, and wiring assets
- `test` for testing scripts/checklists
- `refactor` for code cleanup with no behavior change

Examples:

- `feature/distance-threshold-logic`
- `fix/servo-jitter-on-alert`
- `docs/update-bom-prices`
- `hardware/v2-monitor-clip`

## 3) Commit Message Style

Use short, clear commit messages:

`<type>: <what changed>`

Examples:

- `feature: add posture state machine`
- `fix: debounce buzzer trigger`
- `docs: add wiring diagram draft`
- `hardware: upload v1 enclosure stl`

Tips:

- Keep one topic per commit.
- Prefer many small commits over one large commit.
- Explain *why* in the commit body if needed.

## 4) Pull Request (PR) Rules

Each PR should include:

- A clear title
- What changed
- Why it changed
- How to test it
- Photos/video if hardware behavior changed

### PR title format

`[type] short description`

Example:

`[feature] add angry face + servo alert when too close`

### PR checklist (copy into description)

- [ ] I tested the change on Arduino Uno (or explained why not possible)
- [ ] I updated docs if wiring/pins/behavior changed
- [ ] I did not break pin assignments in `src/MonitorProxxie/config.h`
- [ ] I added photos/video evidence for hardware changes (if relevant)
- [ ] Another teammate reviewed this PR

## 5) Code and Hardware Conventions

- Keep pin numbers centralized in `src/MonitorProxxie/config.h`.
- Avoid hardcoding pin values in multiple files.
- Keep sensor logic and actuator logic in separate helper functions.
- Use comments only where the behavior is non-obvious.
- For hardware files, include version in filename, e.g. `monitor_clip_v2.stl`.

## 6) Working With Issues

When taking an issue:

1. Assign yourself.
2. Link issue number in commits/PRs, e.g. `#12`.
3. Close issue via PR merge.

## 7) Merge Strategy

- Use **Squash and merge** for cleaner history.
- Delete branch after merge.
- Never commit directly to `main` unless agreed by team.

## 8) If You Are New to Git

Minimum commands you need:

```bash
git checkout main
git pull
git checkout -b feature/my-task
# edit files
git add .
git commit -m "feature: describe change"
git push -u origin feature/my-task
```

Then open a PR on GitHub.

---

Questions? Ask in the team chat before pushing risky changes (wiring changes, pin remapping, power changes).
