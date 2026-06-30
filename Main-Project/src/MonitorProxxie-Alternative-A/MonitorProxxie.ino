/*
  MonitorProxxie – Version A (Cat enclosure)
  ─────────────────────────────────────────────────────────────
  Shit you need: Arduino Uno · HC-SR04 · Passive Buzzer · SG90 Servo
                 · RGB LED common-cathode (4-pin: R, G, B, COM)

  What the fuck it does
    ANGRY s1   (30–50 cm) → soft warning pip            · RGB RED
    ANGRY s2   (15–30 cm) → assertive double beep + stutter · RGB RED
    ANGRY s3   ( 0–15 cm) → full robot rage sequence       · RGB RED
    TRANSITION (angry → safe) → wind-down + chirps · servo → 90° · RED→GREEN
    IDLE       (dist ≥ CLOSE_CM) → servo at 90° · silence · RGB GREEN

  Sound shit (passive buzzer / tone()) — cute frustrated robot, anger stages
    Stage 1 : gentle "...hey."  — 1000–1100 Hz, two soft pips
    Stage 2 : "hey! hey!"      — 1400–1700 Hz, double beep + short stutter
    Stage 3 : "HEY! i MEAN it!" — 1600–2200 Hz, full stutter + descending complaint
    Transition : wind-down beeps (1800→800 Hz, each slower) + ascending happy chirps

  Timer bullshit (Arduino Uno)
    Timer1 → Servo library   (disables PWM on D9, D10 – used as digital I/O here)
    Timer2 → tone() on D7    (conflicts with analogWrite on D3/D11)
    → So yeah, All LED control uses digitalWrite() to avoid the Timer2 conflict.
    Fucking timers man.
*/

#include <Servo.h>

// ── Pin map ───────────────────────────────────────────────────
const uint8_t TRIG_PIN   = 9;   // HC-SR04 trigger
const uint8_t ECHO_PIN   = 10;  // HC-SR04 echo
const uint8_t RED_PIN    = 3;   // RGB – red   (digital)
const uint8_t GREEN_PIN  = 4;   // RGB – green (digital, D4 has no PWM, sucks)
const uint8_t BLUE_PIN   = 5;   // RGB – blue  (digital, reserved)
const uint8_t SERVO_PIN  = 6;   // SG90 signal (PWM via Timer1)
const uint8_t BUZZER_PIN = 7;   // Passive buzzer (tone via Timer2)

// ── Config ────────────────────────────────────────────────────
const int CLOSE_CM = 50;   // outer alert boundary (cm)
const int MED_CM   = 30;   // moderate anger threshold (cm)
const int RAGE_CM  = 15;   // full rage threshold (cm)

Servo servo;
bool  wasAngry = false;         // tracks mode transitions

// ── Distance measurement ──────────────────────────────────────
// Fuck pulseIn, it breaks with Servo library interrupts.
// So I'm doing it manually with micros() polling.
// This shit was a pain to debug but now it works.
long readDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Wait up to 6 ms for ECHO to rise (HC-SR04 internal startup delay)
  unsigned long t = micros();
  while (digitalRead(ECHO_PIN) == LOW) {
    if (micros() - t > 6000UL) return 0;
  }

  // Measure how long ECHO stays HIGH (timeout 30 ms ≈ 5 m)
  unsigned long start = micros();
  while (digitalRead(ECHO_PIN) == HIGH) {
    if (micros() - start > 30000UL) return 0;
  }

  return (long)(micros() - start) * 343L / 20000L;  // µs → cm
}

// ── RGB helper ────────────────────────────────────────────────
// Using digitalWrite only so it doesn't shit itself when tone() is active.
void setRGB(bool r, bool g, bool b) {
  digitalWrite(RED_PIN,   r ? HIGH : LOW);
  digitalWrite(GREEN_PIN, g ? HIGH : LOW);
  digitalWrite(BLUE_PIN,  b ? HIGH : LOW);
}

// ── ANGRY MODE ────────────────────────────────────────────────
// Three levels of getting pissed off:
//   Stage 1 (dist 30–50 cm) — soft warning "...hey."
//   Stage 2 (dist 15–30 cm) — assertive "hey! hey! back up!"
//   Stage 3 (dist  0–15 cm) — full rage: stutter + descending complaint
void angryMode(long dist) {
  setRGB(true, false, false);  // RED — bitch you're too close

  if (dist >= MED_CM) {
    // Stage 1 — barely annoyed: ±2° nudge, tiny head tilt
    servo.write(92);
    tone(BUZZER_PIN, 1000); delay(70);
    noTone(BUZZER_PIN);     delay(60);
    servo.write(90);
    tone(BUZZER_PIN, 1100); delay(70);
    noTone(BUZZER_PIN);

  } else if (dist >= RAGE_CM) {
    // Stage 2 — getting pissed: ±7° jitter
    servo.write(97);
    tone(BUZZER_PIN, 1400); delay(55);
    noTone(BUZZER_PIN);     delay(35);
    tone(BUZZER_PIN, 1500); delay(55);
    noTone(BUZZER_PIN);     delay(50);

    const int stutterFreq[] = {1600, 1700, 1700};
    const int stutterPos[]  = {  83,   97,   90};
    for (uint8_t i = 0; i < 3; i++) {
      servo.write(stutterPos[i]);
      tone(BUZZER_PIN, stutterFreq[i]); delay(40);
      noTone(BUZZER_PIN); delay(25);
    }

  } else {
    // Stage 3 — FULL FUCKING RAGE: ±12° snapping, "HEY! HEY! i MEAN it!"
    servo.write(102);
    tone(BUZZER_PIN, 1600); delay(55);
    noTone(BUZZER_PIN);     delay(35);
    tone(BUZZER_PIN, 1600); delay(55);
    noTone(BUZZER_PIN);     delay(65);

    const int stutterFreq[] = {1800, 1800, 2000, 2000, 2200};
    const int stutterPos[]  = {  78,  102,   78,  102,   80};
    for (uint8_t i = 0; i < 5; i++) {
      servo.write(stutterPos[i]);
      tone(BUZZER_PIN, stutterFreq[i]); delay(38);
      noTone(BUZZER_PIN); delay(22);
    }

    servo.write(75);
    const int complaint[] = {2000, 1700, 1400};
    for (uint8_t i = 0; i < 3; i++) {
      tone(BUZZER_PIN, complaint[i]); delay(50);
      noTone(BUZZER_PIN); delay(22);
    }
  }
}

// ── TRANSITION: angry → idle ──────────────────────────────────
// Robot calming the fuck down: beeps slow and drop in pitch (1800→800 Hz,
// each step longer) then three ascending chirps — all good, we're cool!
void calmTransition() {
  servo.write(90);

  // Wind-down — each beep slower and lower, robot settling
  const int windFreqs[] = {1800, 1500, 1200, 1000,  800};
  const int windDurs[]  = {  70,   90,  115,  145,  180};
  for (uint8_t i = 0; i < 5; i++) {
    setRGB(i < 2, i >= 2, false);   // red → green after step 2
    tone(BUZZER_PIN, windFreqs[i]);
    delay(windDurs[i]);
    noTone(BUZZER_PIN);
    delay(45);
  }

  // Ascending happy chirps — "okay, we're good!"
  setRGB(false, true, false);
  delay(40);
  const int chirps[] = {1200, 1500, 1800};
  for (uint8_t i = 0; i < 3; i++) {
    tone(BUZZER_PIN, chirps[i]);
    delay(80);
    noTone(BUZZER_PIN);
    delay(30);
  }
}

// ── IDLE MODE ─────────────────────────────────────────────────
void idleMode() {
  setRGB(false, true, false);  // GREEN — finally, peace
  servo.write(90);              // rest
  noTone(BUZZER_PIN);
}

// ── Setup ─────────────────────────────────────────────────────
void setup() {
  pinMode(TRIG_PIN,   OUTPUT);
  pinMode(ECHO_PIN,   INPUT);
  pinMode(RED_PIN,    OUTPUT);
  pinMode(GREEN_PIN,  OUTPUT);
  pinMode(BLUE_PIN,   OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  servo.attach(SERVO_PIN);
  servo.write(90);

  Serial.begin(9600);
  setRGB(false, true, false);  // boot → green / safe
}

// ── Loop ──────────────────────────────────────────────────────
void loop() {
  long dist = readDistance();

  Serial.print("Distance: ");
  Serial.print(dist);
  Serial.println(" cm");

  if (dist > 0 && dist < CLOSE_CM) {
    wasAngry = true;
    angryMode(dist);
  } else {
    if (wasAngry) {
      calmTransition();   // play exit sound exactly once
      wasAngry = false;
    } else {
      idleMode();
      delay(300);
    }
  }
}
