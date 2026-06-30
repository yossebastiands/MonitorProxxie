# MonitorProxxie — Qualitative Coding Synthesis Report

> **Course:** Interactive Systems | **Project:** MonitorProxxie (ACS Group)  
> **Method:** Semi-structured interviews with qualitative coding (Hybrid: Deductive + Inductive)  
> **Participants:** 8 (P1, P2, P3, P4, P5, P6, P7, P8)  
> **Coding Framework:** 7 Usability Goals (Sharp et al., 2019) + Emergent themes (Saldaña, 2021)

---

## 1. Participant Overview

| ID | Age / Occupation | Daily Computer Use | Prior Posture Tools? | Adoption Intent |
|----|-----------------|--------------------|---------------------|-----------------|
| P1 | Student | 8+ hrs | No | Fair — Hesitant |
| P2 | Student | ~6 hrs (mobile/iPad) | No | Fair — Wrong platform |
| P3 | Informatics (22) | ~5 hrs | No | Good — Yes |
| P4 | Student | ~5 hrs | No | Good — Yes (eye health) |
| P5 | Student | 3–5 hrs | No (but interested) | Fair — Conditional (sound) |
| P6 | 24 y/o | ~2 hrs | No | Fair — Conditional (dimmer LED) |
| P7 | 39 y/o | 8+ hrs | No | Fair — Conditional (remove LED+beeping) |
| P8 | 65 y/o | ~6 hrs | No (has stand-up watch) | Poor — No (for children only) |

**Target market insight:** P3 and P5 — who **already knew they had bad posture** — were the most interested in adoption. Self-awareness of the problem is a strong predictor of purchase intent. P7 (39, heavy user) was the **only participant to detect all 3 stages**, while P8 (65) self-excluded entirely, seeing the device as suitable **only for children**.

---

## 2. Deductive Analysis — 7 Usability Goals (Cross-Participant)

### Effectiveness — Does the device alert users?

| Participant | Evidence | Verdict |
|-------------|----------|---------|
| P1 | Heard beeps, understood cause-effect, noticed all 3 stages | Pass |
| P2 | Heard audio + saw tail movement; only 2/3 stages | Pass |
| P3 | Understood lean-in → beep → correct; 2/3 stages | Pass |
| P4 | Heard noises but **didn't understand them**; too focused on task | Fail |
| P5 | Best technical understanding; "scanned my face perfectly" | Pass |
| P6 | All 3 channels noticed; intensity gradient clear; 2/3 stages | Pass |
| P7 | **Only participant to detect all 3 stages**; complete mental model | Pass |
| P8 | Heard sound but **didn't register any stages**; LED completely missed; thought it was a Bluetooth speaker | Fail |

> **Overall: GOOD** — 6/8 participants were effectively alerted. P4 and P8's deep-focus scenarios are real-world edge cases worth addressing. P7 was the only one to detect all 3 stages.

---

### Efficiency — How fast do users respond?

All 8 participants reported or implied **real-time response** with no complaints about lag or delay. P4 and P8 could not assess efficiency because they didn't consciously register the alerts, but no participant mentioned slowness.

> **Overall: GOOD** — No efficiency issues identified across any participant.

---

### Safety — Any risks or negative experiences?

| Participant | Response | Verdict |
|-------------|----------|---------|
| P1 | "Felt wrong" — **intentional by design** | Good — Intentional alert |
| P2 | "Positive nudge" — felt supportive | Good — Ideal |
| P3 | "Not bothering me at all... like a buddy" | Good — Ideal |
| P4 | "A little bit more aggressive" | Fair — Minor |
| P5 | "Unsettling voice" — strongest negative | Fair — Needs attention |
| P6 | "A bit distracted" — functional, not harmful; LED brightness concern | Fair — Minor |
| P7 | "A little bit annoying... LED most disturbing" | Fair — Minor |
| P8 | Curious, not distressed; no safety concerns | Good |

> **Overall: GOOD** — The "felt wrong" response (P1) is **intentional alerting**, not a safety flaw — the device is meant to alert or warn people to not stare into the screen from too close (due to health risk issues). However, P4, P5, P6, and P7 described the sound as "aggressive"/"unsettling"/"annoying" — the **tone quality**, not the concept, is the issue. P6 and P7 also flagged **LED brightness** as a comfort concern.

---

### Utility — Do users want the features?

| Participant | Response | Verdict |
|-------------|----------|---------|
| P1 | Understands purpose but unsure about daily use | Fair — Hesitant |
| P2 | Sees value for others; wants mobile version | Fair — Platform gap |
| P3 | "Yes, this is a good device to help me" | Good — Wants it |
| P4 | "Good for my eyes" — health benefit perceived | Good — Wants it |
| P5 | Had pre-existing desire for a posture solution | Good — Conditional |
| P6 | Would use if LED were dimmer | Fair — Conditional |
| P7 | Would consider only without LED and beeping | Fair — Conditional |
| P8 | Sees value for **children/glasses-wearers**, not for self | Poor — No (target mismatch) |

> **Overall: GOOD** — Core utility is validated for the target demographic. The device solves a real problem for posture-aware users. However, P7 and P8 reveal important segmentation insights: heavy users may want minimalist feedback, and older adults may not see themselves as the target audience.

---

### Learnability — Easy to understand?

| Participant | LED Understanding | Audio Understanding | Verdict |
|-------------|-------------------|---------------------|---------|
| P1 | Poor — Confused, saw colors, no meaning | Good — Heard all stages | Poor — Problem |
| P2 | Good — White/yellow/red mapped correctly | Fair — Heard 2/3 stages | Good |
| P3 | Fair — White=on, Red=alarm (partial) | Fair — 2/3 stages | Fair — Partial |
| P4 | Poor — "Colors too small to see" | Poor — "Don't know what noises mean" | Poor — Problem |
| P5 | Good — Understood red/green mapping | Fair — 2/3 stages | Good |
| P6 | Fair — Noticed changes but too focused to register which | Good — Audio + tail intuitive; 2/3 stages | Fair — Partial |
| P7 | Poor — LED "most disturbing", too bright, made reading harder | Good — Only one to detect all 3 stages | Fair — Partial |
| P8 | Poor — LED completely missed; didn't know nose changed colors | Poor — Sound heard but not interpreted; 0/3 stages | Poor — Problem |

> **Overall: PARTIAL** — Learnability is the **most inconsistent** goal. Audio works better than visuals, but LED meanings and the middle stage are not universally understood. P7 was the **only participant to detect all 3 stages**. P8 had the lowest learnability — misidentified the device as a Bluetooth speaker and needed explicit explanation.

---

### Memorability — Will users remember the signals?

Linked to learnability: if signals aren't learned, they can't be remembered. The **binary distinction** (safe vs. danger) is memorable; the **middle "caution" state** is consistently forgotten.

> **Overall: PARTIAL** — Needs clearer signal encoding.

---

### Satisfaction — Enjoyable?

| Participant | Positive | Negative | Verdict |
|-------------|----------|----------|---------|
| P1 | "Interesting lights" | Size concern, adoption hesitancy | Fair — Mixed |
| P2 | "Cute," "friendly," "positive nudge" | Platform mismatch | Good — High |
| P3 | "Like a buddy," "nice to have as a cat" | — | Good — High |
| P4 | "Pretty cute," good for eyes | "Aggressive" tone | Fair — Moderate |
| P5 | "Like the concept/design" | "Unsettling" sound, "just a box" | Fair — Moderate |
| P6 | "Physical design is great," mechanical+cute | LED too bright, distracting | Fair — Moderate-High |
| P7 | "No-brainer" cat lover, praised craftsmanship | LED+buzzer are dealbreakers | Fair — Moderate |
| P8 | Curious, "very interesting" concept | "Just a box," not suitable for adults, no personal adoption | Fair — Moderate |

> **Overall: MODERATE-HIGH** — The cat aesthetic generates strong positive reactions across all 8 participants. Sound quality and LED brightness are the main satisfaction drags. P8 (65) introduced a new concern: the cat form factor may feel **age-inappropriate** for older adults.

---

## 3. Inductive Coding — Emergent Themes (Across All Participants)

### Theme 1: Sound Quality is the #1 Pain Point

| Participant | Sound Verdict |
|-------------|---------------|
| P1 | Good — Neutral, worked as expected |
| P2 | Good — Neutral, noticed the tones |
| P3 | Fair — Wants **cat meow sounds** instead |
| P4 | Poor — "A little bit more **aggressive**" |
| P5 | Poor — "**Unsettling**," "**aggressive**," "**disturbing**" |
| P6 | Good — Neutral, audio was intuitive |
| P7 | Fair — "A little bit **annoying**", would replace with "not that annoying noise" |
| P8 | Fair — Sound heard but **not interpreted**, suggests **voice/speech** instead |

**Frequency:** 5 of 8 participants had negative or improvement-oriented comments about sound.

**Insight:** The passive buzzer's harsh timbre is the **single biggest usability issue**. Replacing it with a small speaker capable of softer, melodic tones (or actual cat-like sounds) would address the most common complaint. P8 uniquely suggested **spoken voice feedback** ("Please, be aware, you're too close") as an alternative to abstract tones.

---

### Theme 2: The Middle Stage is Invisible

| Participant | Stages Detected |
|-------------|-----------------|
| P1 | Pass — 3 of 3 |
| P2 | Partial — 2 of 3 (missed middle) |
| P3 | Partial — 2 of 3 (missed middle) |
| P4 | Fail — 0 of 3 (too focused) |
| P5 | Partial — 2 of 3 (missed middle) |
| P6 | Partial — 2 of 3 (missed middle) |
| P7 | Pass — 3 of 3, only participant besides P1 |
| P8 | Fail — 0 of 3 (too focused; thought it was continuous sound) |

**Frequency:** 6 of 8 participants missed at least one stage; 5 of 8 specifically missed the **middle "Angry" (15–30 cm) state**. Only P1 and P7 detected all 3.

**Insight:** The 3-stage audio system is **not effectively communicating all gradations**. Consider simplifying to **2 stages** (Warning + Alarm) or making the middle stage more distinct in pitch/rhythm.

---

### Theme 3: The Cat Aesthetic is a Major Strength

| Participant | Aesthetic Response |
|-------------|-------------------|
| P1 | Lights caught attention |
| P2 | "Cute," "friendly" |
| P3 | "Like a buddy," "nice to have as a cat" |
| P4 | "Pretty cute" |
| P5 | "Looks pretty nice... cat face" |
| P6 | "Physical design is great... mechanical but cute... I like cats" |
| P7 | "I like cats... it's a no-brainer for me... nice appearance" |
| P8 | "Cat face... seems interesting" (but sees it as for children) |

**Frequency:** 8 of 8 participants had **positive comments** about the visual design. P6 and P7 explicitly named their **cat-lover bias** as a driver of positive perception.

**Insight:** The cat form factor is **universally appealing** and shapes the emotional tone of the interaction. P3 calling it a "buddy" and P2 saying "it doesn't punish you" are direct results of the cute aesthetic. However, P8's response introduces nuance: the cat aesthetic may feel **juvenile/age-inappropriate** for older adults, suggesting a potential demographic ceiling.

---

### Theme 4: LED Salience is Inconsistent

| Participant | LED Understanding |
|-------------|-------------------|
| P1 | Poor — Confused, saw colors, didn't understand meanings |
| P2 | Good — Fully understood white/yellow/red |
| P3 | Fair — Partial, white=on, red=alarm |
| P4 | Poor — "Colors too small to see from screen distance" |
| P5 | Good — Understood red=bad, green=good |
| P6 | Fair — Noticed changes but too focused to register which; LED "too bright" |
| P7 | Poor — LED "most disturbing", too bright, **made reading harder** |
| P8 | Poor — LED completely missed; didn't know nose changed colors |

**Frequency:** 2 of 8 had clear understanding, 3 had partial, 3 had complete confusion or non-detection. Additionally, P6 and P7 flagged LED **brightness as a problem** — it's either too dim (P4) or too bright (P6, P7).

**Insight:** LED communication is **person-dependent** and suffers from a **design tension**: the LED needs to be bright enough to notice in peripheral vision (P4's complaint) but not so bright it creates glare (P6, P7's complaint). A **legend or label** on the device and/or **adaptive brightness** would make the visual channel more universally accessible.

---

### Theme 5: Self-Aware Users are the Target Market

| Participant | Self-Aware of Posture? | Adoption |
|-------------|----------------------|----------|
| P1 | Not mentioned | Fair — Hesitant |
| P2 | Uses mobile mostly | Fair — Wrong platform |
| P3 | "I cannot sometimes notice that I have a bad posture" | Good — Yes |
| P4 | Not explicitly | Good — Yes (eye health) |
| P5 | "I always see that my posture collapses over time" | Fair — Conditional |
| P6 | Not mentioned (~2 hrs/day, low need) | Fair — Conditional |
| P7 | Not mentioned (heavy user, 8+ hrs) | Fair — Conditional |
| P8 | Not mentioned; has stand-up watch reminder | Poor — No |

**Insight:** Participants who **already know they have a posture problem** (P3, P5) are the most likely to adopt. This suggests marketing should target people who are **already concerned about their desk ergonomics** but lack a solution. Heavy users (P1, P7) show conditional interest — they're the highest-need segment but also the most demanding about feedback quality.

---

### Theme 6: LED Brightness — A Design Tension

| Participant | LED Brightness Feedback |
|-------------|------------------------|
| P4 | Poor — "Colors too small to see", needs BRIGHTER |
| P6 | Poor — "Light seems too bright... the light is glaring at me", needs DIMMER |
| P7 | Poor — "LED is much brighter than the display... makes it even harder to read", needs DIMMER |
| P8 | Poor — LED completely missed, too focused on screen |

**Frequency:** 4 of 8 participants flagged LED visibility as an issue — but in **opposite directions**. P4 needs brighter/larger; P6/P7 need dimmer.

**Insight:** This is a **fundamental design tension**: peripheral visibility vs. reading comfort. The solution is likely **adaptive brightness** (dim when user is at safe distance, brighten only when alerting) or a **user-adjustable brightness** setting.

---

### Theme 7: Deep Focus = Device Invisibility

| Participant | Deep Focus Effect |
|-------------|-------------------|
| P4 | "I was so focused on the text, I can't actually focus on the noises" — 0 stages |
| P6 | "I actually did not notice the colors because I was too focused on the reading" — LED missed |
| P8 | "I was so focused on the screen that I didn't look at this" — 0 stages, LED missed |

**Frequency:** 3 of 8 participants experienced **deep task absorption** that rendered the device partially or completely invisible.

**Insight:** This is the **most ecologically valid failure mode** — simulating real-world use where users are genuinely focused on work. The tail/servo movement was the only channel that reliably broke through focus (P6: "It made me look at the device because it was moving"). Physical motion is a uniquely effective attention mechanism.

---

### Theme 8: Voice Feedback & Multi-Animal Concept

P8 (65) introduced two **novel ideas** not seen in any other transcript:

1. **Voice feedback:** Instead of abstract beeps, the device could **speak phrases** like "You're too close" or "Please, be aware." This could make the device more intuitive for children, older adults, and anyone who struggles with abstract tone mapping.

2. **Multi-animal variants:** "It could be a dog, it could be a dinosaur." A product line with different animal forms could broaden the target demographic beyond cat lovers. MonitorProxxie (cat), MonitorRex (dinosaur), MonitorPup (dog).

**Insight:** These are creative, low-effort concepts that could significantly expand the addressable market. Voice feedback in particular addresses both the learnability problem (no need to memorize tone meanings) and the age-appropriateness concern.

---

## 4. Final Usability Assessment — Summary

| Usability Goal | Status | Confidence | Key Evidence |
|----------------|--------|------------|-------------|
| **Effectiveness** | Good | High | 6/8 users alerted; proximity sensing praised; 2 deep-focus failures (P4, P8) |
| **Efficiency** | Good | High | Real-time response, no lag across all 8 participants |
| **Safety** | Good | High | "Felt wrong" is intentional alerting by design; sound tone and LED brightness need softening |
| **Utility** | Good | High | Solves real problem for target users; age/platform segmentation insights emerged |
| **Learnability** | Partial | Medium | Audio works — Visual inconsistent — Middle stage not detected; P8 misidentified device as Bluetooth speaker |
| **Memorability** | Partial | Medium | Binary signals memorable; 3-stage system not; 3 participants in deep focus encoded nothing |
| **Satisfaction** | Moderate-High | Medium | Design loved by all 8; sound quality + LED brightness drag it down; age-appropriateness concern (P8) |

---

## 5. Prioritized Recommendations

| Priority | Recommendation | Affected Goal | Participants |
|----------|---------------|---------------|-------------|
| Critical | **Replace buzzer with a speaker** for warmer, less aggressive sounds — consider melodic tones or cat-like meows | Safety, Satisfaction, Learnability | P3, P4, P5, P7 |
| Critical | **Simplify or differentiate the 3-stage audio** — make the middle "Angry" state audibly distinct, or reduce to 2 stages | Effectiveness, Learnability, Memorability | P2, P3, P4, P5, P6, P8 |
| Critical | **Add adaptive LED brightness** — dim at safe distance, brighten only when alerting; resolves the "too bright vs. too dim" tension | Safety, Satisfaction, Learnability | P4, P6, P7 |
| High | **Add LED legend/labels** on the device (e.g., small sticker: Good / Caution / Too close) | Learnability, Memorability | P1, P4, P8 |
| High | **Add quick-start label or onboarding card** — the device is not self-discoverable for all users (P8 thought it was a Bluetooth speaker) | Learnability | P8 |
| Medium | **Consider a "minimalist mode"** — tail-only feedback for heavy users who find audio+LED intrusive | Satisfaction, Utility | P7 |
| Medium | **Add positive reinforcement sound** when returning to safe distance (wind-down chirps already exist — make them more prominent) | Satisfaction, Long-term motivation | P1 |
| Medium | **Consider miniaturizing the enclosure** and using more sculpted/curved shapes (less "box-like") | Satisfaction, Utility | P1, P5, P7, P8 |
| Low | **Preserve the tail/servo movement** — it adds a "living creature" quality and is the **most reliable attention-grabber** during deep focus | Satisfaction, Safety, Effectiveness | P2, P6, P7 |
| Low | **Explore voice feedback & multi-animal variants** for future product iterations — could expand target demographic | Utility, Market fit | P8 |
| Low | **Research age demographics** — cat aesthetic tested well with 20–39 age range; may need alternatives for 40+ | Market positioning | P8 |

---

## 6. Key Takeaways for the Project Report

### What Works Well
1. **Core proximity detection** is accurate and real-time (praised by P5, confirmed by all 8)
2. **Cat aesthetic** is universally liked (8/8 positive) and creates positive emotional framing
3. **Audio feedback** is the most reliable channel (even though tone needs improvement)
4. **Tail/servo movement** adds perceived "aliveness" that users appreciate — and is the **most effective channel for breaking deep focus** (P6: "It made me look at the device")

### What Needs Improvement
1. **Sound quality** — the buzzer is too harsh/aggressive; upgrade to a speaker (5/8 participants)
2. **3-stage system** — the middle stage is not perceived by 6/8 participants; simplify or redesign
3. **LED clarity & brightness** — meanings need labels; brightness needs to be adaptive (too dim for some, too bright for others)
4. **Enclosure size & shape** — too boxy and bulky for some users; rounder edges requested (P1, P5, P7, P8)
5. **Self-discoverability** — the device is not intuitively understood by all users (P8 thought it was a Bluetooth speaker)

### Target User
People who **already know they have poor posture** and spend **5+ hours daily** at a computer — they have the highest adoption intent. Secondary segments: parents buying for children (P8), glasses-wearers who lean in to read (P8), and eye-health-conscious users (P4).

---

> **References:**
> - Saldaña, J. (2021). *The Coding Manual for Qualitative Researchers*. SAGE Publications.
> - Sharp, H., Rogers, Y., & Preece, J. (2019). *Interaction Design: Beyond Human-Computer Interaction* (5th ed.). Wiley.
> - Döring, N. (2023). *Forschungsmethoden und Evaluation*. Springer.
