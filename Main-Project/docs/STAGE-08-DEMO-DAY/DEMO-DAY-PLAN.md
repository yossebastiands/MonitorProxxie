# Demo Day — 5-Minute Pitch Plan

> **Date:** 29 June 2026
> **Format:** Setup device. Jury walks around. ~5 minutes per group.

---

## During Demo Day

Set up MonitorProxxie on a desk with a laptop or monitor. The jury comes to station. We have about 5 minutes to:

1. Show them the device working (live demo)
2. Explain what problem we are solving
3. Tell them what you learned from testing
4. Answer questions

It's not a formal presentation with slides. It's a live demo + conversation. They want to see the thing working and hear us talk about it like we actually built it (which we did).

---

## Setup Checklist

- [ ] MonitorProxxie
- [ ] USB cable of the Arduino Uno
- [ ] Power Bank or Laptop
- [ ] A laptop with some text on screen (the reading task from evaluation works)
- [ ] The monitor/screen positioned so the cat sits between user and screen
- [ ] Maybe print one page with the key numbers (73.7% CVS stat, 6/8 users liked it, etc.) as a cheat sheet

---

## The 5-Minute Flow

### 0:00–0:30 — Hook (while they walk up)

*Device is already running. LED is white. Silent.*

Just let them see it. Maybe lean in and trigger Stage 1 so they hear the chirp and see the LED go yellow, tail twitch. That alone gets attention.

Say something like:

> "This is MonitorProxxie. It's a cat that yells at you when you sit too close to your screen."

### 0:30–1:30 — The Problem (why does this exist)

> "Here's the thing — 73.7% of university students have Computer Vision Syndrome. Sitting too close to a screen, combined with bad posture, increases your risk of eye strain, myopia, and back problems. There was a study in Oman last year that found people using devices at close distance were twice as likely to get severe visual fatigue."

> "Everyone knows this is bad. But nobody actually does anything about it. Phone notifications you ignore. Apps you forget to open. We wanted something that sits there, physically on your desk, and reminds you without you having to think about it."

### 1:30–3:00 — Live Demo (show it working)

This is the most important part. They need to SEE it.

**Step 1 — Lean in slowly.**
Trigger each stage deliberately. Narrate as you go:

> "Watch what happens when I lean in..."

*Stage 1 triggers — yellow LED, soft chirps, tail twitch*
> "That's stage one. It's like the cat just noticed me. Not angry yet, just... 'hey.'"

*Stage 2 triggers — orange LED, faster beeps*
> "Now it's getting annoyed. 'Excuse me? Excuse me?'"

*Stage 3 triggers — red LED, warbling trill, tail fluttering*
> "And now it's pissed. 'I am literally talking to you right now.'"

**Step 2 — Move back to safe distance.**
> "And when I move back — watch the colors. Red, orange, yellow, white. The sound winds down. It's like the cat goes 'oh, okay, you listened.'"

**Step 3 — Mention the design choices.**
> "Everything about this is intentional. The sound is designed like a bird, not an alarm — because alarms are annoying and people ignore them. The LED goes through traffic-light colors. The tail moves because physical motion grabs attention even when you're deep in work — we tested that."

### 3:00–4:00 — What We Learned (evaluation results)

Keep this tight. Hit the highlights.

> "We tested this with 8 people. Here's what we found:"

> "The good: Every single person liked the cat design. The tail movement was the most effective way to break through deep focus — one person literally said 'it made me look at the device because it was moving.' The proximity detection works in real time, no lag."

> "The not-so-good: The buzzer is too harsh. People called it 'aggressive' and 'unsettling.' Four out of eight. Also, most people only noticed two stages — the middle one gets lost. And the LED is either too bright or too dim depending on who you ask."

> "So our next steps: replace the buzzer with a proper speaker for warmer sounds, simplify to two audio stages, and make the LED adaptive — dim when idle, bright only when alerting."

### 4:00–5:00 — Wrap Up + Questions

> "The big takeaway: a character-driven approach works. People don't want a monitor judging them. They want a buddy reminding them. The cat makes it feel supportive instead of punitive."

Then shut up and let them ask questions.

---

## Common Questions They Might Ask

**"Why a cat?"**
Honest answer: cats are universally liked, they have personality, and the form factor makes people smile instead of feel annoyed. We tested this — all 8 participants said positive things about the look.

**"Why not just a software solution?"**
Because software notifications are easy to ignore. A physical object that moves and makes sound in your peripheral vision is harder to tune out. Also, it works regardless of what you're doing on the computer — no app needed.

**"What was the hardest part?"**
Timer conflicts on the Arduino. The Servo library and the tone() function fight over the same hardware timers, and we had to work around that. Also getting the LED to display orange on a pin that doesn't support PWM — that was a hack with rapid digital toggling.

**"Would people actually buy this?"**
The people who already know they have bad posture said yes. The heavy computer users said yes, but they want better sound quality. It's not for everyone — our oldest tester at 65 said it's more for kids. But for the target market of students and desk workers who know they slouch, there's genuine interest.

**"How much would it cost?"**
Arduino Uno, HC-SR04 sensor, servo, buzzer, RGB LED, some PLA for 3D printing, and a laser-cut wood box. Probably around 20-30 euros in parts. The enclosure design is already done in Fusion 360.

---

## Setup Layout

```
┌─────────────────────────────┐
│         MONITOR             │
│                             │
│   [text on screen]          │
│                             │
└─────────────────────────────┘
              │
         ┌────┴────┐
         │  🐱     │  ← MonitorProxxie (between screen and user)
         │ sensor  │
         │ facing  │
         │ forward │
         └─────────┘
              │
          (user sits here, ~50-70 cm from screen)
```

The cat goes between the screen and where the user sits. The ultrasonic sensor (the "eyes") needs a clear line of sight to the user's face/body. Nothing should block it.

---