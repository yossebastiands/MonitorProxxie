# Version A Test Plan

## Objective

Verify that Version A (cat model) reliably detects posture and shows correct RGB feedback with servo and buzzer.

## Test Cases

| ID | Scenario | Input/Condition | Expected Result |
|---|---|---|---|
| T01 | Startup state | Power on | Green RGB light, servo at rest, buzzer off |
| T02 | Too close alert | Distance < threshold | Red RGB light, servo to alert angle, buzzer sounds |
| T03 | Return to normal | Move back above threshold | Green RGB light, servo returns to rest |
| T04 | RGB clarity | Bright room lighting | Both red and green colors are visible |
| T05 | Servo stability | 10 alert/rest cycles | No excessive jitter, no servo binding |
| T06 | Enclosure fit | On monitor top | Cat model stays secure, no slipping |
| T07 | Distance accuracy | Known distances | Readings ±5cm accuracy |

## Exit Criteria

- All core tests pass (T01-T05).
- No wiring safety issues.
- Enclosure is mechanically stable.
