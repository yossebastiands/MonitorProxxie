/*
  MonitorProxxie – Version B (Cat enclosure)
  ─────────────────────────────────────────────────────────────
  Shit you need: Arduino Uno · HC-SR04 · Passive Buzzer · SG90 Servo
                 · RGB LED common-cathode (4-pin: R, G, B, COM)

  Pin map matches Wokwi diagram exactly — do not fucking change it:
    R → D3 · G → D4 · B → D5

  What it does (read it, it's not that hard)
    IDLE       (dist ≥ 50 cm) → servo 90° · silence    · WHITE  (R+G+B)
    ANGRY s1   (30–50 cm)     → soft pip               · YELLOW (R+G)
    ANGRY s2   (15–30 cm)     → double beep + stutter  · ORANGE (R + brief G pulse)
    ANGRY s3   ( 0–15 cm)     → full rage sequence     · RED    (R only)
    TRANSITION (angry→idle)   → wind-down + chirps     · RED→ORANGE→YELLOW→WHITE

  Timer conflict fix (this was a bitch to figure out)
    Timer2 drives tone() on D7. While a tone is active, Timer2 can
    pull D3 (RED_PIN) low because D3 shares Timer2's output compare.
    beepOn() / beepOff() re-assert all three LED pins after every
    tone() / noTone() call so colors stay correct throughout each beep.
    God I hate timers.

  Orange on all-digital pins (D3/D4/D5 — no PWM available on D4, fuck you Arduino)
    True PWM orange needs analogWrite on green, but D4 has no PWM.
    So here's the janky fix: after setting R HIGH and G LOW, rapidly pulse G for
    ~600 µs every 2 ms inside a short loop before the beep sequence
    starts. The LED's persistence makes it look orange. During beeps
    beepOn/beepOff keep R high; green stays low so it reads as red
    during the actual tone, which is acceptable for a short beep.
    Not perfect but good enough.
*/

#include <Servo.h>

// ── Pin map ───────────────────────────────────────────────────
const uint8_t TRIG_PIN   = 9;
const uint8_t ECHO_PIN   = 10;
const uint8_t RED_PIN    = 3;   // Timer2 output compare — see beepOn/beepOff fix
const uint8_t GREEN_PIN  = 4;   // no PWM on D4, stupid
const uint8_t BLUE_PIN   = 5;
const uint8_t SERVO_PIN  = 6;
const uint8_t BUZZER_PIN = 7;

// ── Config ────────────────────────────────────────────────────
const int CLOSE_CM = 50;
const int MED_CM   = 30;
const int RAGE_CM  = 15;

Servo servo;
bool  wasAngry = false;

// ── Distance measurement ──────────────────────────────────────
// micros() polling, not pulseIn — because fuck interrupts breaking things
long readDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long t = micros();
  while (digitalRead(ECHO_PIN) == LOW) {
    if (micros() - t > 6000UL) return 0;
  }
  unsigned long start = micros();
  while (digitalRead(ECHO_PIN) == HIGH) {
    if (micros() - start > 30000UL) return 0;
  }
  return (long)(micros() - start) * 343L / 20000L;
}

// ── RGB helpers ───────────────────────────────────────────────
void setRGB(bool r, bool g, bool b) {
  digitalWrite(RED_PIN,   r ? HIGH : LOW);
  digitalWrite(GREEN_PIN, g ? HIGH : LOW);
  digitalWrite(BLUE_PIN,  b ? HIGH : LOW);
}

// Orange hack: pulse green rapidly for ~100 ms so the LED looks orange.
// D4 has no PWM so we fake it with a tight digitalWrite loop.
// It's janky, it works, deal with it.
void setOrange() {
  digitalWrite(RED_PIN,  HIGH);
  digitalWrite(BLUE_PIN, LOW);
  for (uint8_t i = 0; i < 50; i++) {
    digitalWrite(GREEN_PIN, HIGH); delayMicroseconds(600);
    digitalWrite(GREEN_PIN, LOW);  delayMicroseconds(1400);
  }
  // Leave green LOW after the loop — red stays on via RED_PIN HIGH
}

// ── Tone helpers ──────────────────────────────────────────────
// currentR / currentG / currentB track the desired LED state so
// beepOn/beepOff can restore all three pins after Timer2 fucks with them.
bool currentR = false, currentG = false, currentB = false;

void applyLED() {
  digitalWrite(RED_PIN,   currentR ? HIGH : LOW);
  digitalWrite(GREEN_PIN, currentG ? HIGH : LOW);
  digitalWrite(BLUE_PIN,  currentB ? HIGH : LOW);
}

void beepOn(int freq) {
  tone(BUZZER_PIN, freq);
  applyLED();
}

void beepOff() {
  noTone(BUZZER_PIN);
  applyLED();
}

// ── ANGRY MODE ────────────────────────────────────────────────
void angryMode(long dist) {

  if (dist >= MED_CM) {
    // ── Stage 1 — YELLOW — barely annoyed ────────────────────
    currentR = true; currentG = true; currentB = false;
    setRGB(true, true, false);

    servo.write(92);
    beepOn(1000); delay(70);
    beepOff();    delay(60);
    servo.write(90);
    beepOn(1100); delay(70);
    beepOff();

  } else if (dist >= RAGE_CM) {
    // ── Stage 2 — ORANGE — getting pissed ────────────────────
    currentR = true; currentG = false; currentB = false;
    setOrange();

    servo.write(97);
    beepOn(1400); delay(55);
    beepOff();    delay(35);
    beepOn(1500); delay(55);
    beepOff();    delay(50);

    const int stutterFreq[] = {1600, 1700, 1700};
    const int stutterPos[]  = {  83,   97,   90};
    for (uint8_t i = 0; i < 3; i++) {
      servo.write(stutterPos[i]);
      beepOn(stutterFreq[i]); delay(40);
      beepOff();              delay(25);
    }

  } else {
    // ── Stage 3 — RED — FULL RAGE ────────────────────────────
    currentR = true; currentG = false; currentB = false;
    setRGB(true, false, false);

    servo.write(102);
    beepOn(1600); delay(55);
    beepOff();    delay(35);
    beepOn(1600); delay(55);
    beepOff();    delay(65);

    const int stutterFreq[] = {1800, 1800, 2000, 2000, 2200};
    const int stutterPos[]  = {  78,  102,   78,  102,   80};
    for (uint8_t i = 0; i < 5; i++) {
      servo.write(stutterPos[i]);
      beepOn(stutterFreq[i]); delay(38);
      beepOff();              delay(22);
    }

    servo.write(75);
    const int complaint[] = {2000, 1700, 1400};
    for (uint8_t i = 0; i < 3; i++) {
      beepOn(complaint[i]); delay(50);
      beepOff();            delay(22);
    }
  }
}

// ── TRANSITION: angry → idle ──────────────────────────────────
// Color sweeps RED → ORANGE → YELLOW → WHITE across wind-down.
// Robot finally calming the fuck down.
void calmTransition() {
  servo.write(90);

  const int windFreqs[] = {1800, 1500, 1200, 1000,  800};
  const int windDurs[]  = {  70,   90,  115,  145,  180};

  for (uint8_t i = 0; i < 5; i++) {
    if (i < 2) {
      // RED
      currentR = true; currentG = false; currentB = false;
      setRGB(true, false, false);
    } else if (i == 2) {
      // ORANGE
      currentR = true; currentG = false; currentB = false;
      setOrange();
    } else if (i == 3) {
      // YELLOW
      currentR = true; currentG = true; currentB = false;
      setRGB(true, true, false);
    } else {
      // WHITE
      currentR = true; currentG = true; currentB = true;
      setRGB(true, true, true);
    }

    beepOn(windFreqs[i]);
    delay(windDurs[i]);
    beepOff();
    delay(45);
  }

  // Ascending happy chirps
  currentR = true; currentG = true; currentB = true;
  setRGB(true, true, true);  // WHITE
  delay(40);
  const int chirps[] = {1200, 1500, 1800};
  for (uint8_t i = 0; i < 3; i++) {
    beepOn(chirps[i]); delay(80);
    beepOff();         delay(30);
  }
}

// ── IDLE MODE ─────────────────────────────────────────────────
void idleMode() {
  currentR = true; currentG = true; currentB = true;
  setRGB(true, true, true);  // WHITE
  servo.write(90);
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
  currentR = true; currentG = true; currentB = true;
  setRGB(true, true, true);  // boot → WHITE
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
      calmTransition();
      wasAngry = false;
    } else {
      idleMode();
      delay(300);
    }
  }
}
