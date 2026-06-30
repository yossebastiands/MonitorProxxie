# MonitorProxxie — Project Report

> **Course:** Interactive Systems (S2-ACS) | **Institution:** Technische Hochschule Brandenburg  
> **Applied Computer Science** | **Authors:** Yos, Febin, Pramod  
> **Submission Date:** June 2026

---

## 1. Concept

Staring at a screen for a prolonged time at a close distance, especially combined with bad sitting posture, can increase the risk of eye strain, myopia progression, and musculoskeletal problems compared to maintaining a safe viewing distance with an upright, healthy posture.

Research shows that sitting too close to a screen can increase the risk of having trouble seeing things far away. Meanwhile, poor posture can cause significant back, shoulder, and neck pain (Sheppard & Wolffsohn, 2018; Ip et al., 2008; Gerr et al., 2004). Regular computer users are commonly affected by these factors.

The awareness of this risk has been widely spread especially on the Internet. Despite that, there are many regular computer users that are suffering from it. For example, according to cross-sectional study, 73.7% of university students using digital devices suffered from Computer Vision Syndrome. It also demonstrated that individuals using digital devices in close distance were twice as likely to develop severe visual fatigue (Almuqrashi et al., 2025).

There is lack of practical, non-intrusive mechanisms to monitor and correct their viewing distance and posture in real time. There are some solutions — for example, smartphone notifications, wearable posture sensors, or scheduled break reminders. They usually require active user interaction or operate on platforms that the user is not actively using or fail to provide immediate alerting feedback at the desk.

MonitorProxxie addresses this gap. It serves as a desktop companion where it senses how close the user is towards the screen and expresses alerts with character-driven feedback. The device takes the form of a small box, attached with cat-like features such as paws, tail, cat eyes, ears, nose, whiskers, and mouth. An ultrasonic sensor, sitting at the eyes, act as the distance detector. Actively measuring the distance between itself and the object in front of it. In this case, the computer user. If the user leans in too close to the screen, the device will show alerting expressions in three stages. All three stages will show changes in LED color attached to the cat's nose, audio sounds, and tail movements. When the user returns to a safe distance, the device transitions through a calming wind-down sequence, and then it ends up to an idle mode where the LED color stays at white, the audio is silent, and the tail is not moving.

The functional requirements for the device were defined as follows: it must detect the user's distance to the screen using an ultrasonic sensor; it must alert the user through multiple expressive stages when they lean too close; it must be small and lightweight enough to sit on a desk and be powered via USB connection to the computer to a power bank. Non-functional requirements included a cute and appealing visual design, low production cost, and sufficient physical robustness to survive occasional falls from a desk.

---

## 2. System Design and Implementation

### 2.1 Hardware Architecture

The hardware platform is built around an Arduino Uno microcontroller, selected for its availability, ease of prototyping, and compatibility with the required peripheral components. The system integrates seven primary hardware modules.

| Component | Role |
|---|---|
| Arduino Uno | Main microcontroller |
| HC-SR04 Ultrasonic Sensor | Measures distance to the user |
| HW-479 RGB LED (4-pin common cathode) | Color-based state feedback |
| SG90 Micro Servo | Physical tail movement |
| Passive Buzzer | Audio alert output |
| 3D-Printed Cat Enclosure & Accessories | Visual identity |
| Laser-cut Wooden Box | Enclosure component housing |

**Ultrasonic Sensing.** The HC-SR04 sensor emits ultrasonic pulses via its trigger pin and measures the time taken for the echo to return. Distance in centimetres is calculated using the standard formula `distance = (pulse_duration * 0.0343) / 2`. The sensor is mounted in the cat's "eyes," facing forward toward the user's seated position. Timeout guards are implemented on both the trigger and echo phases to prevent the system from hanging if no object is detected or if the echo signal is lost.

**RGB LED Feedback.** The RGB LED is a 4-pin common-cathode module positioned in the cat's nose. All colour control uses digitalWrite() rather than analogWrite() to avoid timer conflicts with the servo and buzzer libraries. The LED displays white during idle (safe distance), yellow at stage 1 warning, orange at stage 2, and red at stage 3 (too close). Orange is produced through a rapid PWM-like toggling of the green channel using delayMicroseconds(), creating a perceptually blended orange without requiring hardware PWM on pin D4 (which lacks native PWM support on the Arduino Uno).

**Servo Tail Movement.** An SG90 micro servo drives the cat's tail. The servo maps to three behaviours corresponding to the three anger stages. Basically, it twitches every time the audio emits a 'beep' sound. During idle and transition states, the servo returns to its neutral 90-degree position.

**Audio Alerts.** A passive buzzer on pin D7 generates staged audio patterns using the Arduino tone() library. All audio is designed to sound like an expressive, slightly annoyed bird. It is meant to be like an alert but not so emergency. This is one of the most revised part in the development. Stage 1 plays a few short, rising chirps, the kind of sound a curious bird makes when it first notices something. Stage 2 becomes faster and more impatient, like a bird tapping at a window. Stage 3 goes into a quick back-and-forth warble before dropping down in pitch, as if the bird has run out of patience. When the user moves back to a safe distance, the device plays a short descending melody that slows down and ends with two soft, rising notes, giving a clear sense of relief.

**Timer Conflict Resolution.** The Arduino Uno's Timer1 is used by the Servo library and Timer2 by tone(), which can interfere with LED pins. This was resolved by using only digitalWrite() for LED control and re-asserting all LED pin states after every tone() call.

### 2.2 Software Architecture

The firmware works in a loop. On every pass, it checks how far the user is from the screen. Depending on that distance, the device switches between different states: idle when the user is far enough, three increasingly urgent alert stages as they get closer, and a calming wind-down when they move back. The distance boundaries are stored as simple numbers at the top of the code, so they can be adjusted easily. A flag in the code makes sure the calming sequence only plays once each time the user returns to a safe distance — not repeatedly. If the sensor fails to get a reading within 30 milliseconds, the device defaults back to idle. The full structure of the loop is shown in Appendix C.

### 2.3 Enclosure Design

The physical enclosure was designed in Fusion 360 and fabricated using a combination of 3D printing (PLA, 0.2 mm layer height, 20% infill) and laser-cut wood. The design comprises: a wooden box forming the main body; a 3D-printed cat face mask mounted on the front panel, with openings for the HC-SR04 sensor (eyes); a small 3D-printed cat nose with openings for the RGB LED (nose); 3D-printed cat paws as the feet for stability; and a 3D-printed tail connected to the SG90 servo.

The enclosure went through several design iterations. Early versions used entirely 3D-printed enclosures, but the wood-laser-cut approach was adopted for the body to reduce print time and improve structural rigidity. Component dimensions (Arduino Uno board, HC-SR04 sensor, servo, buzzer) were referenced as STEP and STL files within Fusion 360 to verify fit before fabrication.

### Circuit Design

*[Insert circuit diagram photo here]*

### Final Prototype

*[Insert photo of final prototype here]*

*[Insert photo of internal wiring/components here]*

### UML Activity Diagram

*[Insert UML state diagram here — see docs/STAGE-02-UML-Diagram]*

---

## 3. Evaluation

### 3.1 Procedure

A usability evaluation was conducted with 8 participants (P1–P8), recruited from the university campus. The sample size exceeds the commonly cited threshold of 5 users, which Nielsen (1993) found sufficient to uncover approximately 85% of usability problems. Participants ranged in age from early 20s to 65, with daily computer use varying from 2 to over 8 hours. None had previously used a posture-monitoring device, though two (P3, P5) had prior awareness of their own poor posture habits.

The evaluation followed a semi-structured interview protocol. Each participant was seated at a desk with the MonitorProxxie prototype placed beside the monitor. They were asked to perform a reading task involving text in varying font sizes — from large, easily readable paragraphs to very small text that naturally encouraged leaning closer to the screen. During the task, the device operated autonomously, responding to proximity changes with LED colour shifts, servo tail movements, and staged audio alerts.

After the reading task, participants were interviewed using a structured question set covering their experience with the device: what they noticed, how the device's reactions made them feel, whether they detected different stages of feedback, what they understood from the coloured lights and sounds, and whether they would want such a device on their own desk.

Interview transcripts were analysed using a hybrid qualitative coding approach: deductive coding against the seven usability goals defined by Sharp, Rogers, and Preece (2019) — effectiveness, efficiency, safety, utility, learnability, memorability, and satisfaction — combined with inductive coding to capture emergent themes following Saldana (2021).

### 3.2 Findings

**Effectiveness.** Six out of eight users noticed the alerts and understood that leaning in caused the device to react. Two users were so focused on reading that they did not notice anything. This is a real problem for any tool that needs to grab attention while people work.

**Satisfaction.** Every user liked how the device looked. The cat design was the main reason for positive reactions. The moving tail was the best way to get attention during deep focus. One user said "it made me look at the device because it was moving." The main complaints were about sound quality and LED brightness: some found the light too dim to see, others found it too bright and distracting.

**Learnability.** This was the least consistent area. Sound was easier to understand than the coloured light. Only two users noticed all three sound stages; most only heard two. Some users understood the LED colours right away (like a traffic light), while others were confused or did not see the colours at all. One person thought the device was a Bluetooth speaker until it was explained to them.

**Efficiency.** No one reported any delay. The sensor responded instantly as users moved closer or further away.

**Safety.** One user said the device "made me feel wrong" when sitting too close. This is intentional, the device is supposed to warn users about unhealthy habits. Others saw it more positively: they called it a "positive nudge" or said it felt "like a buddy." However, four users found the sound quality "aggressive," "unsettling," or "annoying." The problem is the buzzer tone itself, not the idea of getting an alert.

**Utility.** Users who already knew they had bad posture were the most interested in buying the device. One heavy computer user (8+ hours a day) wanted the device but only with tail feedback, no sounds or lights. The oldest user, aged 65, thought the device would be useful for children and people who wear glasses, but not for themselves.

**Emergent Themes.** Four patterns stood out from the interviews:
1. The buzzer sound was the most common complaint, mentioned by 5 of 8 users;
2. Most users (6 of 8) did not notice the middle warning stage, suggesting the three-stage system needs to be clearer or simplified to two stages;
3. Three users were so focused on their task that they missed most of the device's feedback, and the tail movement was the only thing that could get their attention;
4. The LED is caught between two problems, too dim for some to see, too bright and annoying for others.

---

## 4. Conclusion

MonitorProxxie demonstrates that a character-driven, multi-modal feedback approach can effectively alert users to poor screen posture while generating positive emotional engagement. The core proximity detection system performed reliably and in real time across all evaluation sessions. The cat aesthetic proved to be the project's strongest asset: it consistently drew positive reactions, reframed corrective feedback as supportive rather than punitive, and created a sense of companionship that users described in personal terms ("buddy," "friendly," "doesn't punish you").

The evaluation revealed several priorities for future development. The passive buzzer should be replaced with a small speaker capable of producing warmer, more melodic tones — ideally cat-like meows, which align with the device's character identity and were explicitly requested by participants. The 3-stage audio system should be redesigned; most users perceived only two states (safe and danger), and the middle stage should either be made audibly distinct or removed in favour of a simpler binary system. LED brightness should be made adaptive: dim during idle to avoid glare, brightening only when the user enters an alert state. An LED legend or small label on the device would address the learnability gap for users who do not intuitively decode the colour mapping. The enclosure could be miniaturised and given rounder edges to reduce the "box-like" impression noted by several participants. Finally, a quick-start label or onboarding card is recommended, as the device was not self-discoverable for all users.

The project achieved its primary objective: building a functional, aesthetically engaging interactive system that addresses a genuine health concern. The combination of rigorous usability evaluation with qualitative coding provided actionable evidence for both what works (cat aesthetic, tail movement, real-time proximity detection) and what needs refinement (sound quality, stage communication, LED design). These findings form a solid foundation for a second prototype iteration.

---

## 5. Bibliography

Doring, N. (2023). *Forschungsmethoden und Evaluation in den Sozial- und Humanwissenschaften* (6th ed.). Springer.

Gerr, F., Marcus, M., & Monteilh, C. (2004). Epidemiology of musculoskeletal disorders among computer users: Lesson learned from the role of posture and keyboard use. *Journal of Electromyography and Kinesiology*, 14(1), 25–31. https://doi.org/10.1016/j.jelekin.2003.09.014

Ip, J. M., Saw, S.-M., Rose, K. A., Morgan, I. G., Kifley, A., Wang, J. J., & Mitchell, P. (2008). Role of near work in myopia: Findings in a sample of Australian school children. *Investigative Ophthalmology & Visual Science*, 49(7), 2903–2910. https://doi.org/10.1167/iovs.07-0804

* Almuqrashi, A., Al-Noumani, H., Al-Abri, F., Al-Hinai, H., & Bani Oraba, H. (2025). The prevalence of computer vision syndrome and associated factors among university students in Oman: A cross-sectional study. *BMC Public Health*, 25(1), Article 2668. https://doi.org/10.1186/s12889-025-23823-9

* Doring, N. (2023). *Forschungsmethoden und Evaluation in den Sozial- und Humanwissenschaften* (6th ed.). Springer.

* Gerr, F., Marcus, M., & Monteilh, C. (2004). Epidemiology of musculoskeletal disorders among computer users: Lesson learned from the role of posture and keyboard use. *Journal of Electromyography and Kinesiology*, 14(1), 25–31. https://doi.org/10.1016/j.jelekin.2003.09.014

* Ip, J. M., Saw, S.-M., Rose, K. A., Morgan, I. G., Kifley, A., Wang, J. J., & Mitchell, P. (2008). Role of near work in myopia: Findings in a sample of Australian school children. *Investigative Ophthalmology & Visual Science*, 49(7), 2903–2910. https://doi.org/10.1167/iovs.07-0804

* Nielsen, J. (1993). *Usability engineering*. Academic Press.

* Saldana, J. (2021). *The coding manual for qualitative researchers* (4th ed.). SAGE Publications.

* Sharp, H., Rogers, Y., & Preece, J. (2019). *Interaction design: Beyond human-computer interaction* (5th ed.). Wiley.

* Sheppard, A. L., & Wolffsohn, J. S. (2018). Digital eye strain: Prevalence, measurement and amelioration. *BMJ Open Ophthalmology*, 3(1), e000146. https://doi.org/10.1136/bmjophth-2018-000146

---

## Appendix A: Wiring Pin Mapping

| Module | Signal | Arduino Pin |
|---|---|---|
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| RGB LED | Red (R) | D3 |
| RGB LED | Green (G) | D4 |
| RGB LED | Blue (B) | D5 |
| RGB LED | COM | GND |
| SG90 Servo | V+ | 5V |
| SG90 Servo | GND | GND |
| SG90 Servo | PWM | D6 |
| Passive Buzzer | + | D7 |
| Passive Buzzer | – | GND |

## Appendix B: Behaviour States

| State | Distance | LED | Servo | Sound |
|---|---|---|---|---|
| IDLE | >= 50 cm | WHITE | 90 degrees | Silence |
| ANGRY s1 | 30–50 cm | YELLOW | Soft twitching | Ascending chirp pairs |
| ANGRY s2 | 20–30 cm | ORANGE | Medium twitching | Medium alerting chirp |
| ANGRY s3 | 0–20 cm | RED | Rapid twitching | High alerting chirp |
| TRANSITION | angry to idle | RED to ORANGE to YELLOW to WHITE | 90 degrees | Descending wind-down + soft chirps |

## Appendix C: Firmware State-Machine Logic

```
loop():
  1. Read distance from HC-SR04
  2. If distance < 50 cm → enter angryMode(dist)
     a. 30–50 cm → Stage 1 (YELLOW, chirps, head-tilt)
     b. 20–30 cm → Stage 2 (ORANGE, triplets, taps)
     c. 0–20 cm → Stage 3 (RED, trill+slide, flutter)
  3. If transitioning from angry to idle → calmTransition()
  4. If idle → idleMode() (WHITE, servo at 90°, silence)
```

---

## Declaration of Independent Work

We hereby declare that this project report was written independently by the authors. All sources used have been cited in accordance with the academic standards. Generative AI tools (Claude by Anthropic) were used solely for language refinement and sentence formulation. All technical content, design decisions, implementation, and evaluation were carried out exclusively by the authors.

Yos, Febin, Pramod

Brandenburg an der Havel, June 2026
