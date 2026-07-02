# MonitorProxxie — Post Mortem

> **Course:** Interactive Systems (S2-ACS) | **Institution:** Technische Hochschule Brandenburg  
> **Applied Computer Science** | **Authors:** Yos, Febin, Pramod  
> **Date:** July 2026

---

## A. Technical Project Review

### 1. What Went Well?

- **Real-time proximity detection worked reliably.** The HC-SR04 sensor delivered consistent distance readings with no perceptible lag throughout all evaluation sessions. The timeout guards prevented system hangs when no object was in range.
- **The cat aesthetic was a clear success.** Every single evaluation participant reacted positively to the design. The character-driven approach reframed cor rective feedback as supportive rather than punitive — users described the device as a "buddy" and "friendly."
- **The servo tail was the most effective feedback channel.** During deep-focus tasks where users missed both LEDs and audio, the physical tail movement was the only thing that reliably captured attention. One participant explicitly said "it made me look at the device because it was moving."
- **Timer conflict resolution worked.** We identified and resolved the Arduino Uno Timer1/Timer2 conflict between the Servo and tone() libraries early enough, settling on digitalWrite()-only LED control with a clever PWM-like orange blend using delayMicroseconds().
- **The evaluation was rigorous.** With 8 participants and hybrid deductive/inductive qualitative coding against the Sharp, Rogers & Preece usability framework, we gathered actionable, evidence-based findings rather than just impressions.
- **Enclosure iteration paid off.** Switching from fully 3D-printed enclosures to a wood-laser-cut body with 3D-printed accessories reduced print time and improved structural rigidity significantly.

---

### 2. What Must We Pay Attention to Next Time?

- **Sound design needs earlier and more user-centered iteration.** The passive buzzer was the #1 complaint across the evaluation (5 of 8 users). We treated audio as a technical implementation task rather than a design task. Next time, we should prototype audio with users early — testing different tones, melodies, and speaker types before committing to hardware.
- **Stage communication must be validated with real users, not just internal testing.** We designed three alert stages, but most users (6 of 8) only perceived two (safe vs. danger). We never tested whether users could distinguish the stages before the final evaluation. Next time, run a quick discrimination test early in development.
- **LED brightness should be tested under real desk conditions.** Some users found the LED too dim to notice; others found it too bright and distracting. We designed and tested the LED in isolation, not in the context of a lit room with a bright monitor beside it.
- **Self-discoverability needs deliberate design.** One participant thought the device was a Bluetooth speaker until we explained it. A small onboarding card or label would have closed this gap. Next time, plan the "first 10 seconds" of user interaction intentionally.
- **Plan for attention competition.** Three users were so focused on their reading task that they missed most of the device's feedback. Any notification device competes with the user's primary task — this needs to be a first-class design constraint, not an afterthought.

---

### 3. Any Shortcomings?

- **The buzzer was the wrong component for the job.** A passive buzzer produces harsh, square-wave tones. Given that the cat character was the project's strongest asset, using a small speaker with cat-like meow sounds would have aligned audio feedback with the visual identity and avoided the "aggressive" and "unsettling" labels participants gave the sound.
- **The three-stage system collapsed to two stages in practice.** Our state machine had idle → stage 1 → stage 2 → stage 3 → transition, but users experienced it as "normal" and "angry." The middle gradation (stage 2, orange LED, medium chirps) was functionally invisible. This means we over-engineered the state logic.
- **LED design had no user testing before final assembly.** We could still update this however. Since the component was modular.
- **No accessibility consideration.** The device relies entirely on visual (LED) and auditory (buzzer) feedback. A user who is deaf or hard of hearing would miss the audio. We did not discuss or design for these scenarios.

---

### 4. What Went Wrong?

- **We discovered the buzzer problem too late.** By the time we ran the usability evaluation, the buzzer was already in the prototype. Fortunately, the buzzer is modular (detachable), so it can still be replaced with a small speaker in a future iteration. The negative feedback on sound quality was unanimous enough that we should act on this.
- **The middle warning stage was never validated.** We assumed three stages were better than two because "more granularity = better feedback." The evaluation proved otherwise: users perceived only binary states. This assumption cost us design time and code complexity for a feature nobody noticed.
- **LED visibility was not tested in context.** We tested the LED on a breadboard in a well-lit lab. On a real desk, next to a bright monitor, with the LED embedded inside a 3D-printed nose piece, the perceived brightness was completely different. This is a classic lab-vs-real-world disconnect.
- **One participant had no idea what the device was.** This is a fundamental failure of discoverability. If a user cannot identify what a device is without being told, the form language and affordances have failed at the most basic level.

---

### 5. What Are My Personal Learnings?

- **Prototype audio with users, not just in code.** Audio is emotional. A tone that sounds "expressive" to the developer may sound "aggressive" to the user. The only way to know is to play it for them early.
- **Fewer, clearer stages beat more, subtle stages.** In notification design, users are not studying the device — they are focused on something else. Binary state communication (safe / not safe) with one clear transition is more effective than nuanced gradation.
- **Test in the real environment before final assembly.** The LED brightness issue would have been caught in 5 minutes if we had placed the prototype on a real desk with a monitor before sealing the enclosure.
- **The character is the product, not just decoration.** The cat design wasn't just "making it look nice" — it was the single biggest driver of user satisfaction, emotional engagement, and willingness to use the device. Character-driven design deserves as much rigor as the technical implementation.
- **Qualitative coding is worth the effort.** The hybrid deductive/inductive approach (Sharp, Rogers & Preece + emergent themes) produced findings that a simple satisfaction survey would have missed — such as the LED brightness paradox (too dim for some, too bright for others) and the attention-competition problem.

---

## B. Teamwork Review

### a.) Target Diagram — Team Self-Assessment

| # | Question | Yos | Febin | Pramod | Avg | Notes |
|---|---|---|---|---|---|---|
| 1 | How satisfied are you with your group's results? | ? | ? | ? | ? | The prototype works, the evaluation was rigorous, and the cat design was genuinely well-received. The main deduction is for the audio quality, which we know we could have solved. |
| 2 | Were tasks distributed fairly? Did every member contribute to the project's success? | ? | ? | ? | ? | Tasks were clearly divided: hardware/firmware, enclosure/CAD, documentation/evaluation. Everyone had ownership of a distinct area and delivered. |
| 3 | How satisfied are you with your own behavior, and do you consider the work to be your own? | ? | ? | ? | ? | The report reflects genuine independent work. AI tools were used transparently for language refinement only, as declared. |
| 4 | How well were you able to contribute (needs, viewpoints, and ideas)? | ? | ? | ? | ? | The semi-structured interview format and qualitative coding methodology were contributed by the team member most familiar with research methods. Hardware decisions were driven by the member with Arduino experience. |
| 5 | How would you rate the group's problem-solving skills? | ? | ? | ? | ? | The timer conflict (Servo vs. tone()) was diagnosed and resolved collaboratively. The enclosure material switch (all-3D-print → wood + 3D-print) showed flexibility. The main gap was not applying the same problem-solving rigor to audio design early enough. |
| 6 | How well did the team implement the initial plan? | ? | ? | ? | ? | The core concept stayed intact, but the timeline was tight. Audio iteration and LED testing were squeezed to the end. The evaluation was conducted on schedule, but with a prototype that we already knew had unresolved audio issues. |

### b.) One Thing We Would Do Differently

**Test the full sensory experience with a real user before final assembly.** If we had sat one person — anyone — in front of the breadboard prototype with a monitor and asked "what do you notice?", we would have caught the buzzer harshness, the LED brightness issue, and the stage discrimination problem weeks earlier. A single 10-minute informal test would have changed our component choices and saved us from evaluating a prototype we already knew was flawed in its weakest area. In future projects, we will schedule a "sensory check-in" with an outsider before freezing the hardware design.

---

## Summary of Key Takeaways for Exam Day

1. **The cat character was the project's strongest asset** — character-driven design is not decoration, it's core functionality.
2. **The buzzer was the single biggest mistake** — replace with a small speaker and cat-like meow sounds in the next iteration.
3. **Three stages collapsed to two** — simplify the state machine to binary (safe / not safe).
4. **Test LED visibility on a real desk, next to a real monitor, inside the real enclosure** — not on a breadboard in the lab.
5. **The tail movement was the most effective attention-getter** — physical motion beats light and sound during deep focus.
6. **A 10-minute informal user test before final assembly would have caught our three biggest problems** — schedule early sensory check-ins in future projects.

---
