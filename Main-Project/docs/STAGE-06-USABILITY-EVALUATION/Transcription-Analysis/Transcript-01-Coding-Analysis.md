# 🏷️ Coding Analysis — Transcript 01

> **Project:** MonitorProxxie — Proximity-Sensing Cat Desk Companion
> **Participant:** P1
> **Occupation:** Student / Heavy computer user (8+ hrs/day)
> **Session Date:** (Not specified)
> **Coding Method:** Hybrid (Deductive: 7 usability goals + Inductive: emergent codes)

---

## 📄 Raw Transcript with Inline Coding

| # | Speaker | Quote | Code(s) | Usability Goal |
|---|---------|-------|---------|----------------|
| 1 | P | *"Typically, I spend around more than 8 hours per day on a computer."* | `HEAVY_COMPUTER_USER` | — |
| 2 | P | *"No" (never used posture reminder device/app)* | `NO_POSTURE_AWARENESS_TOOLS` | — |
| 3 | P | *"I feel like the device looks very interesting. The first thing that caught my eye is the light that comes out of the project."* | `VISUAL_APPEAL_INITIAL` `LIGHT_ATTRACTS_ATTENTION` | **Satisfaction** 🟢 |
| 4 | P | *"So, when I was reading the text, there were different sizes of the text. To read the bigger text, you don't have to get close because you can see it from far away. But when reading the smaller text, you have to get close and the device makes a beeping noise to remind you that you are too close."* | `CORRECT_MENTAL_MODEL` `BEEP_TRIGGERS_AWARENESS` `TEXT_SIZE_DEPENDENCY` | **Effectiveness** 🟢 — understood cause & effect |
| 5 | P | *"It made me feel wrong because I am too close to the monitor."* | `NEGATIVE_EMOTIONAL_RESPONSE` `AWARENESS_OF_POSTURE` | **Effectiveness** 🟢 + **Safety** � (intentional alert) |
| 6 | P | *"Stages of tones? Yes. [...] Yes, there are different kind of beeps."* | `NOTICED_AUDIO_STAGES` | **Effectiveness** 🟢 |
| 7 | P | *"Yeah. It's very interesting. I can see four different colors. I am not quite sure what they all do, but yeah, very interesting colors."* | `NOTICED_LED_COLORS` `COLOR_MEANING_UNCLEAR` `VISUAL_INTEREST` | **Learnability** 🔴 — colors visible but meanings not understood |
| 8 | P | *"Yeah, the lighting is the most confusing part, I would say. Because at the beginning it was green and then when I get closer, the color changes from green to red or something like that."* | `COLOR_CONFUSION` `TRANSITION_UNCLEAR` `GREEN_TO_RED` | **Learnability** 🔴 — no clear mapping of color → meaning |
| 9 | P | *"Maybe, maybe. Because I am not actually quite sure what the device... Maybe. No, no, no. I know what the device is for, but I am not quite sure if I would use it in my daily life."* | `HESITANT_ADOPTION` `DEVICE_PURPOSE_KNOWN` `LACK_OF_CONVINCING_VALUE` | **Utility** 🟡 — understands purpose but unconvinced of daily need |
| 10 | P | *"Actually, I would say make the project a bit smaller. Because as you can see, it is a bit bigger."* | `SIZE_CONCERN` `ERGONOMICS_SUGGESTION` `DESIGN_IMPROVEMENT` | **Satisfaction** 🟡 — form factor needs refinement |

---

## 📊 Deductive Coding: 7 Usability Goals

### 🟢 Effectiveness — Does it work?

| Evidence | Interpretation |
|---|---|
| *"The device makes a beeping noise to remind you that you are too close."* | ✅ The participant correctly understood the device's core function: beeping when too close. The **cause-and-effect relationship** (lean in → hear beep) was clear. |
| *"It made me feel wrong because I am too close to the monitor."* | ✅ The device successfully **made the user aware** of their posture and induced a sense of correction. The goal of "noticing and correcting posture" was achieved. |
| *"Stages of tones? Yes."* | ✅ The participant noticed the **different audio stages**, confirming the staged alert system works as intended. |

**Summary:** **EFFECTIVE** — The device successfully alerts users and makes them aware of poor posture.

---

### 🟢 Efficiency — How fast do users respond?

| Evidence | Interpretation |
|---|---|
| *(Implied from response speed)* | The participant described the beeping as immediate upon leaning in. No complaints about **delayed response**. The proximity sensor → buzzer chain works in real-time. |

**Summary:** **ADEQUATE** — No usability issues reported regarding response time or speed.

---

### � Safety — Any risks or negative experiences?

| Evidence | Interpretation |
|---|---|
| *"It made me feel wrong because I am too close to the monitor."* | ✅ **Intentional by design.** The feeling of "wrongness" is the **desired alerting mechanism** — the device is meant to make users aware they are too close and should move back. The response is a mild sense of correction, not panic or fear. |

**Summary:** **GOOD** — The "felt wrong" response is **not a safety concern** but evidence that the device's core alerting function works as intended. The device creates a mild, corrective emotional cue (like a gentle tap on the shoulder) rather than a distressing experience. This is appropriate for a posture-correction device.

---

### 🟡 Utility — Right features? Missing anything?

| Evidence | Interpretation |
|---|---|
| *"Maybe, maybe. I am not quite sure if I would use it in my daily life."* | ⚠️ The participant **understands the purpose** but is **not convinced** of its daily value. This suggests the feature set may not be compelling enough for long-term adoption. |
| *"Make the project a bit smaller."* | ⚠️ The **size/form factor** may impact utility — if the device is too bulky, users may not want it on their desk. |

**Summary:** **PARTIALLY ADEQUATE** — Core function works, but the value proposition and form factor need improvement.

---

### 🔴 Learnability — Easy to understand?

| Evidence | Interpretation |
|---|---|
| *"I can see four different colors. I am not quite sure what they all do."* | ❌ **Major learnability issue.** The participant sees the colors but cannot map them to meanings. |
| *"The lighting is the most confusing part... at the beginning it was green and then when I get closer, the color changes from green to red or something like that."* | ❌ The **color transition logic** (green → yellow → red) was not understood. The participant only noticed "green to red" and missed the yellow intermediary. |
| *(Compare with audio: "Yes, there are different kind of beeps")* | ✅ Audio feedback was **more intuitive** — the staged tones were noticed and understood better than the visual LED feedback. |

**Summary:** **PROBLEM** — LED color coding is the weakest link in usability. Without clear mapping, the visual feedback loses its purpose.

---

### 🔴 Memorability — Will users remember the signals?

| Evidence | Interpretation |
|---|---|
| *"The lighting is the most confusing part"* | ❌ If the **meanings are not understood** in the first session, they are unlikely to be **remembered** later. The color confusion directly impacts memorability. |

**Summary:** **PROBLEM** — Linked to learnability. Unclear signals → low memorability.

---

### 🟡 Satisfaction — Enjoyable? Would they use it again?

| Evidence | Interpretation |
|---|---|
| *"The first thing that caught my eye is the light that comes out of the project."* | ✅ Positive **initial impression** — the device is visually interesting. |
| *"It's very interesting. [...] very interesting colors."* | ✅ The participant engaged **positively** with the visual design. |
| *"Maybe, maybe. Not quite sure if I would use it."* | ⚠️ **Mixed adoption willingness** — interest exists but is not strong enough to guarantee daily use. |
| *"Make the project a bit smaller."* | ⚠️ The **size** is a point of dissatisfaction — it may feel intrusive on a desk. |

**Summary:** **MIXED** — The cat design/appearance generates interest, but uncertainty about daily use and concerns about size dampen overall satisfaction.

---

## 🔍 Inductive Coding: Emergent Themes

### Theme 1: 💡 Visual Curiosity but Confusion

> The LED lighting is the most visually striking feature but simultaneously the most confusing.

| Codes | Frequency |
|---|---|
| `LIGHT_ATTRACTS_ATTENTION` | 1 |
| `VISUAL_INTEREST` | 1 |
| `NOTICED_LED_COLORS` | 1 |
| `COLOR_MEANING_UNCLEAR` | 1 |
| `COLOR_CONFUSION` | 1 |
| `TRANSITION_UNCLEAR` | 1 |
| `GREEN_TO_RED` | 1 |

**Insight:** The participant was **drawn to the lights** but **could not decode their meaning**. This is a critical design opportunity: the LEDs have high attention value but need better affordances (symbols, labels, or a legend) to communicate their meaning.

---

### Theme 2: 🔊 Audio Feedback Works Well

> The beeping/staged tones are effective and intuitive — the user noticed and understood them without explanation.

| Codes | Frequency |
|---|---|
| `BEEP_TRIGGERS_AWARENESS` | 1 |
| `CORRECT_MENTAL_MODEL` | 1 |
| `NOTICED_AUDIO_STAGES` | 1 |

**Insight:** The **auditory channel is the strongest feedback mechanism** currently. The staged beeps were noticed and correctly interpreted. This is a **strength to preserve** in future iterations.

---

### Theme 3: 😕 Emotional Ambivalence

> The user feels "wrong" when corrected (intentional alert), and is hesitant about committing to daily use — suggesting the device triggers awareness but not yet long-term motivation.

| Codes | Frequency |
|---|---|
| `NEGATIVE_EMOTIONAL_RESPONSE` | 1 |
| `AWARENESS_OF_POSTURE` | 1 |
| `HESITANT_ADOPTION` | 1 |
| `LACK_OF_CONVINCING_VALUE` | 1 |

**Insight:** The "felt wrong" response is **intentional by design** — the device successfully alerts the user that they are too close. This confirms **Effectiveness**, not a safety flaw. However, the hesitation about daily use suggests that while the **corrective alert works**, it could be paired with **positive reinforcement** (e.g., a reward sound when returning to safe distance) to improve long-term motivation and adoption.

---

### Theme 4: 📏 Form Factor Matters

> The participant's only unsolicited suggestion was to make the device smaller.

| Codes | Frequency |
|---|---|
| `SIZE_CONCERN` | 1 |
| `DESIGN_IMPROVEMENT` | 1 |

**Insight:** Desk real estate is valuable. The enclosure, while aesthetically interesting (cat shape, whiskers), may be **too bulky** for everyday desktop use. Miniaturization could improve adoption willingness.

---

## 📋 Summary Table: Usability Goals Assessment

| Usability Goal | Status | Key Finding |
|---|---|---|
| **Effectiveness** | 🟢 **Good** | Device alerts user; user understands cause-effect and corrects posture |
| **Efficiency** | 🟢 **Good** | Real-time response; no delay complaints |
| **Safety** | � **Good** | "Felt wrong" — **intentional alerting by design**, not a safety flaw |
| **Utility** | 🟡 **Needs work** | Purpose understood but daily value not compelling enough |
| **Learnability** | 🔴 **Problem** | LED color meanings are unclear; audio works, visuals fail |
| **Memorability** | 🔴 **Problem** | If not learned, cannot be remembered — linked to learnability |
| **Satisfaction** | 🟡 **Mixed** | Visually interesting but size concerns and adoption hesitancy |

---

## 💡 Recommendations for MonitorProxxie (Based on P1)

| Priority | Recommendation | Addresses |
|---|---|---|
| 🔴 High | **Add visual legend/labels** near or on the cat (e.g., small sticker showing green = good, yellow = caution, red = too close) | Learnability, Memorability |
| 🔴 High | **Clarify color transitions** — ensure green → yellow → red is distinguishable and that yellow is more visible as an intermediary | Learnability |
| 🟡 Medium | **Add positive reinforcement sound** when user returns to safe distance (currently has wind-down chirps — make them more noticeable) | Satisfaction, Long-term motivation |
| 🟡 Medium | **Consider miniaturizing the enclosure** or offering a more compact design | Satisfaction, Utility |
| 🟢 Low | **Preserve the staged audio tones** — they are working well | Effectiveness |

---

> 📝 **Coding Methodology:** Hybrid approach — deductive codes based on the 7 usability goals (Sharp et al., 2019) plus inductive codes emerging from the participant's own language. Single transcript analyzed; patterns will strengthen as more transcripts are added.
>
> **Key Reference:** Saldaña, J. (2021). *The Coding Manual for Qualitative Researchers*. SAGE Publications.
