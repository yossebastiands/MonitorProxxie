# Coding Analysis and Coding Synthesis Report

After interviewing (or conducting the usability study), we want to analyze the result.

Here we analyze the audio recordings of the interview.

Typically, we analyze each recording, and label each code for them. And then we combine them into one Coding Synthesis Report.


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

# 📊 MonitorProxxie — Qualitative Coding Synthesis Report

> **Course:** Interactive Systems | **Project:** MonitorProxxie (ACS Group)  
> **Method:** Semi-structured interviews with qualitative coding (Hybrid: Deductive + Inductive)  
> **Participants:** 5 (P1 Abdullahi, P2 Vanessa, P3 Danish, P4 Max, P5 Khalil)  
> **Coding Framework:** 7 Usability Goals (Sharp et al., 2019) + Emergent themes (Saldaña, 2021)

---

## 1. 👥 Participant Overview

| ID | Name | Age / Occupation | Daily Computer Use | Prior Posture Tools? | Adoption Intent |
|----|------|-----------------|--------------------|---------------------|-----------------|
| P1 | Abdullahi | Student | 8+ hrs | ❌ No | 🟡 Hesitant |
| P2 | Vanessa | Student | ~6 hrs (mobile/iPad) | ❌ No | 🟡 Wrong platform |
| P3 | Danish | Informatics (22) | ~5 hrs | ❌ No | 🟢 Yes |
| P4 | Max | Student | ~5 hrs | ❌ No | 🟢 Yes (eye health) |
| P5 | Khalil | Student | 3–5 hrs | ❌ No (but interested) | 🟡 Conditional (sound) |

**Target market insight:** P3 and P5 — who **already knew they had bad posture** — were the most interested in adoption. Self-awareness of the problem is a strong predictor of purchase intent.

---

## 2. 📊 Deductive Analysis — 7 Usability Goals (Cross-Participant)

### 🟢 Effectiveness — Does the device alert users?

| Participant | Evidence | Verdict |
|-------------|----------|---------|
| P1 — Abdullahi | Heard beeps, understood cause-effect, noticed all 3 stages | ✅ |
| P2 — Vanessa | Heard audio + saw tail movement; only 2/3 stages | ✅ |
| P3 — Danish | Understood lean-in → beep → correct; 2/3 stages | ✅ |
| P4 — Max | Heard noises but **didn't understand them**; too focused on task | ❌ |
| P5 — Khalil | Best technical understanding; "scanned my face perfectly" | ✅ |

> **Overall: 🟢 GOOD** — 4/5 participants were effectively alerted. P4's deep-focus scenario is a real-world edge case worth addressing.

---

### 🟢 Efficiency — How fast do users respond?

All participants reported **real-time response** with no complaints about lag or delay.

> **Overall: 🟢 GOOD** — No efficiency issues identified.

---

### 🟢 Safety — Any risks or negative experiences?

| Participant | Response | Verdict |
|-------------|----------|---------|
| P1 — Abdullahi | "Felt wrong" — **intentional by design** ✅ | 🟢 Intentional alert |
| P2 — Vanessa | "Positive nudge" — felt supportive ✅ | 🟢 Ideal |
| P3 — Danish | "Not bothering me at all... like a buddy" ✅ | 🟢 Ideal |
| P4 — Max | "A little bit more aggressive" ⚠️ | 🟡 Minor |
| P5 — Khalil | "Unsettling voice" — strongest negative ⚠️ | 🟡 Needs attention |

> **Overall: 🟢 GOOD** — The "felt wrong" response (P1) is **intentional alerting**, not a safety flaw. However, P4 and P5 described the sound as "aggressive"/"unsettling" — the **tone quality**, not the concept, is the issue.

---

### 🟢 Utility — Do users want the features?

| Participant | Response | Verdict |
|-------------|----------|---------|
| P1 — Abdullahi | Understands purpose but unsure about daily use | 🟡 Hesitant |
| P2 — Vanessa | Sees value for others; wants mobile version | 🟡 Platform gap |
| P3 — Danish | "Yes, this is a good device to help me" | 🟢 Wants it |
| P4 — Max | "Good for my eyes" — health benefit perceived | 🟢 Wants it |
| P5 — Khalil | Had pre-existing desire for a posture solution | 🟢 Conditional |

> **Overall: 🟢 GOOD** — Core utility is validated. The device solves a real problem for posture-aware users.

---

### 🟡 Learnability — Easy to understand?

| Participant | LED Understanding | Audio Understanding | Verdict |
|-------------|-------------------|---------------------|---------|
| P1 — Abdullahi | 🔴 Confused — saw colors, no meaning | 🟢 Heard all stages | 🔴 Problem |
| P2 — Vanessa | 🟢 White/yellow/red mapped correctly | 🟡 Heard 2/3 stages | 🟢 Good |
| P3 — Danish | 🟡 White=on, Red=alarm (partial) | 🟡 2/3 stages | 🟡 Partial |
| P4 — Max | 🔴 "Colors too small to see" | 🔴 "Don't know what noises mean" | 🔴 Problem |
| P5 — Khalil | 🟢 Understood red/green mapping | 🟡 2/3 stages | 🟢 Good |

> **Overall: 🟡 PARTIAL** — Learnability is the **most inconsistent** goal. Audio works better than visuals, but LED meanings and the middle stage are not universally understood.

---

### 🟡 Memorability — Will users remember the signals?

Linked to learnability: if signals aren't learned, they can't be remembered. The **binary distinction** (safe vs. danger) is memorable; the **middle "caution" state** is consistently forgotten.

> **Overall: 🟡 PARTIAL** — Needs clearer signal encoding.

---

### 🟡 Satisfaction — Enjoyable?

| Participant | Positive | Negative | Verdict |
|-------------|----------|----------|---------|
| P1 — Abdullahi | "Interesting lights" | Size concern, adoption hesitancy | 🟡 Mixed |
| P2 — Vanessa | "Cute," "friendly," "positive nudge" | Platform mismatch | 🟢 High |
| P3 — Danish | "Like a buddy," "nice to have as a cat" | — | 🟢 High |
| P4 — Max | "Pretty cute," good for eyes | "Aggressive" tone | 🟡 Moderate |
| P5 — Khalil | "Like the concept/design" | "Unsettling" sound, "just a box" | 🟡 Moderate |

> **Overall: 🟡 MODERATE-HIGH** — The cat aesthetic generates strong positive reactions. Sound quality is the main satisfaction drag.

---

## 3. 🔍 Inductive Coding — Emergent Themes (Across All Participants)

### Theme 1: 🔊 Sound Quality is the #1 Pain Point

| Participant | Sound Verdict |
|-------------|---------------|
| P1 — Abdullahi | 🟢 Neutral — worked as expected |
| P2 — Vanessa | 🟢 Neutral — noticed the tones |
| P3 — Danish | 🟡 Wants **cat meow sounds** instead |
| P4 — Max | 🔴 "A little bit more **aggressive**" |
| P5 — Khalil | 🔴 "**Unsettling**," "**aggressive**," "**disturbing**" |

**Frequency:** 3 of 5 participants had negative or improvement-oriented comments about sound.

**Insight:** The passive buzzer's harsh timbre is the **single biggest usability issue**. Replacing it with a small speaker capable of softer, melodic tones (or actual cat-like sounds) would address the most common complaint.

---

### Theme 2: 🎯 The Middle Stage is Invisible

| Participant | Stages Detected |
|-------------|-----------------|
| P1 — Abdullahi | ✅ 3 of 3 |
| P2 — Vanessa | ⚠️ 2 of 3 (missed middle) |
| P3 — Danish | ⚠️ 2 of 3 (missed middle) |
| P4 — Max | ❌ 0 of 3 (too focused) |
| P5 — Khalil | ⚠️ 2 of 3 (missed middle) |

**Frequency:** 4 of 5 participants missed at least one stage; 3 of 5 specifically missed the **middle "Angry" (15–30 cm) state**.

**Insight:** The 3-stage audio system is **not effectively communicating all gradations**. Consider simplifying to **2 stages** (Warning + Alarm) or making the middle stage more distinct in pitch/rhythm.

---

### Theme 3: 🐱 The Cat Aesthetic is a Major Strength

| Participant | Aesthetic Response |
|-------------|-------------------|
| P1 — Abdullahi | Lights caught attention |
| P2 — Vanessa | "Cute," "friendly" |
| P3 — Danish | "Like a buddy," "nice to have as a cat" |
| P4 — Max | "Pretty cute" |
| P5 — Khalil | "Looks pretty nice... cat face" |

**Frequency:** 5 of 5 participants had **positive comments** about the visual design.

**Insight:** The cat form factor is **universally appealing** and shapes the emotional tone of the interaction. P3 calling it a "buddy" and P2 saying "it doesn't punish you" are direct results of the cute aesthetic.

---

### Theme 4: 💡 LED Salience is Inconsistent

| Participant | LED Understanding |
|-------------|-------------------|
| P1 — Abdullahi | 🔴 Confused — saw colors, didn't understand meanings |
| P2 — Vanessa | 🟢 Fully understood white/yellow/red |
| P3 — Danish | 🟡 Partial — white=on, red=alarm |
| P4 — Max | 🔴 "Colors too small to see from screen distance" |
| P5 — Khalil | 🟢 Understood red=bad, green=good |

**Frequency:** 2 of 5 had clear understanding, 2 had partial, 1 had complete confusion, 1 had physical visibility issues.

**Insight:** LED communication is **person-dependent**. P2 and P5 intuitively understood the traffic-light logic; P1 and P4 struggled. A **legend or label** on the device and/or a **larger LED** would make the visual channel more universally accessible.

---

### Theme 5: 🎯 Self-Aware Users are the Target Market

| Participant | Self-Aware of Posture? | Adoption |
|-------------|----------------------|----------|
| P1 — Abdullahi | Not mentioned | 🟡 Hesitant |
| P2 — Vanessa | Uses mobile mostly | 🟡 Wrong platform |
| P3 — Danish | "I cannot sometimes notice that I have a bad posture" | 🟢 Yes |
| P4 — Max | Not explicitly | 🟢 Yes (eye health) |
| P5 — Khalil | "I always see that my posture collapses over time" | 🟡 Conditional |

**Insight:** Participants who **already know they have a posture problem** are the most likely to adopt. This suggests marketing should target people who are **already concerned about their desk ergonomics** but lack a solution.

---

## 4. 📋 Final Usability Assessment — Summary

| Usability Goal | Status | Confidence | Key Evidence |
|----------------|--------|------------|-------------|
| **Effectiveness** | 🟢 **Good** | High | 4/5 users alerted; proximity sensing praised |
| **Efficiency** | 🟢 **Good** | High | Real-time response, no lag |
| **Safety** | 🟢 **Good** | High | Intentional correction, not harmful; sound tone needs softening |
| **Utility** | 🟢 **Good** | High | Solves real problem for target users |
| **Learnability** | 🟡 **Partial** | Medium | Audio ✅ — Visual ⚠️ — Middle stage ❌ |
| **Memorability** | 🟡 **Partial** | Medium | Binary signals memorable; 3-stage system not |
| **Satisfaction** | 🟡 **Moderate-High** | Medium | Design loved; sound quality drags it down |

---

## 5. 💡 Prioritized Recommendations

| Priority | Recommendation | Affected Goal | Participants |
|----------|---------------|---------------|-------------|
| 🔴 **Critical** | **Replace buzzer with a speaker** for warmer, less aggressive sounds — consider melodic tones or cat-like meows | Safety, Satisfaction, Learnability | P3, P4, P5 |
| 🔴 **Critical** | **Simplify or differentiate the 3-stage audio** — make the middle "Angry" state audibly distinct, or reduce to 2 stages | Effectiveness, Learnability, Memorability | P2, P3, P4, P5 |
| 🟡 **High** | **Add LED legend/labels** on the device (e.g., small sticker: 🟢 Good / 🟡 Caution / 🔴 Too close) | Learnability, Memorability | P1, P4 |
| 🟡 **High** | **Increase LED size/brightness** for peripheral visibility while looking at screen | Learnability, Effectiveness | P4 |
| 🟡 **Medium** | **Add positive reinforcement sound** when returning to safe distance (wind-down chirps already exist — make them more prominent) | Satisfaction, Long-term motivation | P1 |
| 🟡 **Medium** | **Consider miniaturizing the enclosure** and using more sculpted/curved shapes (less "box-like") | Satisfaction, Utility | P1, P5 |
| 🟢 **Low** | **Preserve the tail/servo movement** — it adds a "living creature" quality that softens the experience | Satisfaction, Safety | P2 |

---

## 6. 🎯 Key Takeaways for the Project Report

### What Works Well ✅
1. **Core proximity detection** is accurate and real-time
2. **Cat aesthetic** is universally liked and creates positive emotional framing
3. **Audio feedback** is the most reliable channel (even though tone needs improvement)
4. **Tail/servo movement** adds perceived "aliveness" that users appreciate

### What Needs Improvement 🔧
1. **Sound quality** — the buzzer is too harsh; upgrade to a speaker
2. **3-stage system** — the middle stage is not perceived; simplify or redesign
3. **LED clarity** — meanings need labels; size/brightness needs to increase
4. **Enclosure size** — too boxy and bulky for some users

### Target User 👤
People who **already know they have poor posture** and spend **5+ hours daily** at a computer — they have the highest adoption intent.

---

> 📖 **References:**
> - Saldaña, J. (2021). *The Coding Manual for Qualitative Researchers*. SAGE Publications.
> - Sharp, H., Rogers, Y., & Preece, J. (2019). *Interaction Design: Beyond Human-Computer Interaction* (5th ed.). Wiley.
> - Döring, N. (2023). *Forschungsmethoden und Evaluation*. Springer.
