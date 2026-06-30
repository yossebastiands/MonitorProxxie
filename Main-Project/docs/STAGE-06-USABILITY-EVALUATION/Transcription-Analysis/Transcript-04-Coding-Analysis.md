# 🏷️ Coding Analysis — Transcript 04

> **Project:** MonitorProxxie — Proximity-Sensing Cat Desk Companion
> **Participant:** P4
> **Occupation:** Student — ~5 hrs/day on computer
> **Session Date:** (Not specified)
> **Coding Method:** Hybrid (Deductive: 7 usability goals + Inductive: emergent codes)

---

## 📄 Raw Transcript with Inline Coding

| # | Speaker | Quote | Code(s) | Usability Goal |
|---|---------|-------|---------|----------------|
| 1 | P | *"I guess like five hours."* | `MODERATE_COMPUTER_USER` | — |
| 2 | P | *"No, not really." (posture reminder)* | `NO_POSTURE_AWARENESS_TOOLS` | — |
| 3 | P | *"It's pretty cute."* | `CUTE_AESTHETIC` | **Satisfaction** 🟢 |
| 4 | P | *"It's making noises. I don't know what these noises mean."* | `NOISE_WITHOUT_MEANING` `AUDIO_NOT_UNDERSTOOD` | **Learnability** 🔴 — sounds heard but not interpreted |
| 5 | P | *"I guess it was a little bit more aggressive."* | `AGGRESSIVE_TONE` `NEGATIVE_FEEDBACK_PERCEPTION` | **Safety** 🟡 — felt aggressive |
| 6 | P | *"Actually, not really. I was so focused on the text, so I can't actually focus on the noises."* | `TASK_FOCUSED_ABSORPTION` `STAGES_MISSED_DUE_TO_CONCENTRATION` | **Effectiveness** 🔴 — alert not salient enough to break focus |
| 7 | P | *"I guess there was green. I don't recognize any other colors. Ah, yellow."* | `COLORS_VAGUELY_NOTICED` `GREEN_SEEN` `YELLOW_RECALLED_LATER` | **Learnability** 🟡 — noticed but not confidently |
| 8 | P | *"I guess green is okay. The distance between me and the computer is good. Red is bad."* | `BASIC_COLOR_MAPPING` `GREEN_OK_RED_BAD` `CORRECT_GIST` | **Learnability** 🟡 — understood high-level meaning |
| 9 | P | *"I guess it would be good for my eyes if I had this thing on my desk."* | `HEALTH_BENEFIT_PERCEIVED` `EYE_CARE_MOTIVATION` | **Utility** 🟢 — sees health value |
| 10 | P | *"I think the colors are a little bit small. So if I look at the screen, I can't recognize them."* | `LED_TOO_SMALL` `VISUAL_PERIPHERY_ISSUE` `POOR_SALIENCE` | **Learnability** 🔴 — LED not prominent enough in peripheral vision |

---

## 📊 Deductive Coding: 7 Usability Goals

### 🟡 Effectiveness — Does it work?

| Evidence | Interpretation |
|---|---|
| *"It's making noises."* | ✅ The participant **heard the device** — the audio output works. |
| *"Actually, not really. I was so focused on the text, so I can't actually focus on the noises."* | ❌ **Critical finding.** The participant was so **absorbed in the reading task** that the device's alerts failed to register. This is a **real-world simulation** of the exact problem: when users are focused on work, will the device break through? |
| *"I don't know what these noises mean."* | ⚠️ Even when heard, the **meaning wasn't clear**. |

**Summary:** **MIXED** — The device produces sound, but the alert may not be **salient enough** to interrupt a user in a state of deep focus. This is a realistic concern for actual daily use.

---

### 🟢 Efficiency — How fast do users respond?

| Evidence | Interpretation |
|---|---|
| *(No data — participant didn't respond to alerts)* | N/A — Cannot assess efficiency when alerts were not registered. |

**Summary:** **INCONCLUSIVE** — The absorption in task prevented any response time measurement.

---

### 🟡 Safety — Any risks or negative experiences?

| Evidence | Interpretation |
|---|---|
| *"I guess it was a little bit more aggressive."* | ⚠️ The participant perceived the feedback as **aggressive**. Not severe (no panic or fear), but the word choice is notable — "aggressive" suggests the tone feels **confrontational** rather than helpful. |

**Summary:** **MINOR CONCERN** — "Aggressive" is a stronger word than "annoying" or "loud." Worth addressing the tone quality.

---

### 🟢 Utility — Right features? Missing anything?

| Evidence | Interpretation |
|---|---|
| *"I guess it would be good for my eyes if I had this thing on my desk."* | ✅ The participant sees a **health benefit** — specifically eye health from maintaining proper distance. This is a different value proposition than posture correction. |

**Summary:** **ADEQUATE** — The participant recognizes a benefit (eye care) even if posture wasn't their primary concern.

---

### 🔴 Learnability — Easy to understand?

| Evidence | Interpretation |
|---|---|
| *"I don't know what these noises mean."* | ❌ **Core learnability failure.** The audio feedback was heard but **not understood at all**. |
| *"I was so focused on the text, so I can't actually focus on the noises."* | ❌ The device didn't provide enough **cognitive interrupt** to get the user's attention. |
| *"I think the colors are a little bit small. So if I look at the screen, I can't recognize them."* | ❌ **Physical design issue** — the LED is too small to be noticed in peripheral vision while looking at a screen. |
| *"I guess green is okay [...] Red is bad."* | 🟡 The **gist was understood** (traffic-light logic) but only vaguely. |

**Summary:** **PROBLEM** — P4 had the **lowest learnability** of all participants so far. The combination of small LEDs and uninterpretable audio meant the device's feedback largely failed to communicate.

---

### 🟡 Memorability — Will users remember the signals?

| Evidence | Interpretation |
|---|---|
| *"I don't know what these noises mean" / colors "small"* | ⚠️ If the signals weren't learned during the session, they cannot be remembered afterward. |

**Summary:** **POOR** — Linked to learnability failure.

---

### 🟡 Satisfaction — Enjoyable? Would they use it again?

| Evidence | Interpretation |
|---|---|
| *"It's pretty cute."* | ✅ Initial **positive aesthetic** impression. |
| *"I guess it would be good for my eyes."* | ✅ Sees **practical benefit**, which drives adoption intent. |
| *(No negative emotions about the design itself)* | 🟡 The "aggressive" comment tempers satisfaction, but the participant still sees value. |

**Summary:** **MODERATE** — The cute design creates initial positive impression, and the perceived eye-health benefit drives interest, but the aggressive tone and unclear feedback reduce overall satisfaction.

---

## 🔍 Inductive Coding: Emergent Themes

### Theme 1: 🔇 Absorption in Task — The "Deep Focus" Problem

> When users are truly concentrating, the device's alerts may not be salient enough to break through.

| Codes | Frequency |
|---|---|
| `TASK_FOCUSED_ABSORPTION` | 1 |
| `STAGES_MISSED_DUE_TO_CONCENTRATION` | 1 |

**Insight:** This is the **most ecologically valid finding** so far — it simulates real-world use. When P4 was genuinely focused on reading, the device failed to get their attention. This is a **critical usability challenge**: how do you alert someone without being annoying, while still being noticeable enough to break focus?

---

### Theme 2: 🔴 Meaningless Noise — Audio Without Understanding

> The sounds were heard but carried no semantic meaning for this participant.

| Codes | Frequency |
|---|---|
| `NOISE_WITHOUT_MEANING` | 1 |
| `AUDIO_NOT_UNDERSTOOD` | 1 |
| `AGGRESSIVE_TONE` | 1 |

**Insight:** Unlike P1 and P2 who understood the beeps, P4 heard them as **just noise**. This suggests the audio encoding (pitch, rhythm, pattern) needs to be more **intuitively meaningful** — perhaps using melodic patterns that naturally signal "warning" vs. "all clear."

---

### Theme 3: 🔍 LED Salience Issue — Too Small for Peripheral Vision

> The LED indicator is physically too small to be seen while looking at a screen.

| Codes | Frequency |
|---|---|
| `LED_TOO_SMALL` | 1 |
| `VISUAL_PERIPHERY_ISSUE` | 1 |
| `POOR_SALIENCE` | 1 |

**Insight:** This is a **physical design** finding, not a software one. The LED needs to be **larger, brighter, or positioned more prominently** to be visible in the user's peripheral vision while they focus on the monitor.

---

### Theme 4: 👁️ Eye Health as a Value Proposition

> The participant framed the benefit in terms of eye care, not posture.

| Codes | Frequency |
|---|---|
| `HEALTH_BENEFIT_PERCEIVED` | 1 |
| `EYE_CARE_MOTIVATION` | 1 |

**Insight:** Different users value the device for **different reasons** (posture vs. eye strain). Marketing/positioning could highlight **both benefits**.

---

## 📋 Summary Table: Usability Goals Assessment

| Usability Goal | Status | Key Finding |
|---|---|---|
| **Effectiveness** | 🟡 **Mixed** | Audio works, but alerts **failed to break through deep focus** |
| **Efficiency** | ⚪ **N/A** | No response data — participant didn't register alerts |
| **Safety** | 🟡 **Minor** | Felt "a little bit more aggressive" — tone quality issue |
| **Utility** | 🟢 **Good** | Sees eye-health benefit; would want it |
| **Learnability** | 🔴 **Problem** | "I don't know what these noises mean" — lowest understanding |
| **Memorability** | 🔴 **Problem** | Not learned → cannot be remembered |
| **Satisfaction** | 🟡 **Moderate** | Cute design + health value, but aggressive tone drags it down |

---

## 💡 Recommendations for MonitorProxxie (Based on P4)

| Priority | Recommendation | Addresses |
|---|---|---|
| 🔴 High | **Increase LED size/brightness** so it's visible in peripheral vision while looking at the screen | Learnability, Effectiveness |
| 🔴 High | **Make audio feedback more intuitively meaningful** (e.g., melodic patterns that naturally signal warning vs. safe) | Learnability, Effectiveness |
| 🟡 Medium | **Soften the tone** — "aggressive" was the word used; lower pitch, slower rhythm may feel less confrontational | Safety, Satisfaction |
| 🟡 Medium | **Consider a visual on-screen overlay or indicator** for when users are deeply focused and may miss physical cues | Effectiveness |

---

## 🔄 Cross-Participant Pattern: Stage Detection

| Participant | Stages Detected | Notes |
|---|---|---|
| P1 | ✅ 3 of 3 | Noticed all tone stages |
| P2 | ⚠️ 2 of 3 | Missed middle "Angry" state |
| P3 | ⚠️ 2 of 3 | Missed middle state |
| P4 | ❌ 0 of 3 | Too focused on task; didn't register |
| **Pattern** | **2 of 4 noticed all stages** | Middle state consistently missed |

---

> 📝 **Coding Methodology:** Hybrid approach — deductive codes based on the 7 usability goals (Sharp et al., 2019) plus inductive codes emerging from the participant's own language.
>
> **Key Reference:** Saldaña, J. (2021). *The Coding Manual for Qualitative Researchers*. SAGE Publications.
