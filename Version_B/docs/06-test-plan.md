# Version B Test Plan

## Objective

Verify that Version B (matrix face) reliably detects posture and displays correct facial expressions with servo and buzzer.

## Test Cases

| ID | Scenario | Input/Condition | Expected Result |
|---|---|---|---|
| T01 | Startup state | Power on | Happy face displayed, servo at rest, buzzer off |
| T02 | Too close alert | Distance < threshold | Angry face displayed, servo to alert angle, buzzer pulses |
| T03 | Return to normal | Move back above threshold | Happy face displayed, servo returns to rest |
| T04 | Matrix clarity | Normal desk lighting | Face expressions are clearly visible |
| T05 | Servo stability | 10 alert/rest cycles | No excessive jitter, no servo binding |
| T06 | Distance accuracy | Known distances | Readings ±5cm accuracy |
| T07 | Enclosure (if used) | On monitor top | Mounting is secure, matrix window unobstructed |

## Exit Criteria

- All core tests pass (T01-T05).
- No wiring safety issues.
- Matrix expressions are visually distinct and clear.
