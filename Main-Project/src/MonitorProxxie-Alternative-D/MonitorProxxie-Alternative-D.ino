/*
  MonitorProxxie – Version D (Cat enclosure)
  ─────────────────────────────────────────────────────────────
  Shit you need: Arduino Uno · HC-SR04 · Passive Buzzer · SG90 Servo
                 · RGB LED common-cathode (4-pin: R, G, B, COM)

  What the fuck it does
    IDLE       (dist >= 50 cm) -> servo 90 degrees . silence    . WHITE
    ANGRY s1   (30-50 cm)      -> curious alert           . YELLOW
    ANGRY s2   (15-30 cm)      -> impatient staccato      . ORANGE
    ANGRY s3   ( 0-15 cm)      -> flustered trill+slide   . RED
    TRANSITION (angry->idle)   -> relieved wind-down      . RED->ORANGE->YELLOW->WHITE

  Sound personality — annoyed bird trying to communicate with humans
    Stage 1 : "Oh! Hello??"
              Two ascending chirp pairs — curious, a little startled.
              Like a bird tilting its head twice. Not alarmed yet.

    Stage 2 : "Excuse me!! Excuse me!!"
              Two rapid staccato triplets, higher and bouncier.
              Short even gaps — impatient little knocks on a window.

    Stage 3 : "I AM LITERALLY TALKING TO YOU RIGHT NOW"
              A warbling trill (two pitches alternating fast), then
              a sharp indignant descending slide — flustered creature
              at peak capacity. Never sounds like an alarm.

    Transition : slower descending wind-down, ends with two soft
                 rising chirps — genuine bird relief.

  Timer conflict fix (god this was annoying)
    Timer2 drives tone() on D7 and can pull D3 (RED_PIN) low mid-beep.
    beepOn() / beepOff() re-assert all LED pins after every tone call.
    Stupid fucking timers.
*/

#include <Servo.h>

// ── Pin map ───────────────────────────────────────────────────
const uint8_t TRIG_PIN   = 9;
const uint8_t ECHO_PIN   = 10;
const uint8_t RED_PIN    = 3;
const uint8_t GREEN_PIN  = 4;   // no PWM on D4, great
const uint8_t BLUE_PIN   = 5;
const uint8_t SERVO_PIN  = 6;
const uint8_t BUZZER_PIN = 7;

// ── Config ────────────────────────────────────────────────────
const int CLOSE_CM = 50;
const int MED_CM   = 30;
const int RAGE_CM  = 20;

Servo servo;
bool  wasAngry = false;

// ── Distance measurement ──────────────────────────────────────
// Fuck pulseIn, manual micros() polling or bust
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

void setOrange() {
  digitalWrite(RED_PIN,  HIGH);
  digitalWrite(BLUE_PIN, LOW);
  for (uint8_t i = 0; i < 50; i++) {
    digitalWrite(GREEN_PIN, HIGH); delayMicroseconds(600);
    digitalWrite(GREEN_PIN, LOW);  delayMicroseconds(1400);
  }
}

// ── Tone helpers ──────────────────────────────────────────────
// These exist because Timer2 keeps shitting on our LED pins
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
    // ── Stage 1 — YELLOW — "Oh! Hello??" ─────────────────────
    // Two ascending chirp pairs. Bright and curious, not alarmed.
    // Second note of each pair is higher — like a questioning lilt.
    // Servo does a small curious head-tilt both times.
    currentR = true; currentG = true; currentB = false;
    setRGB(true, true, false);

    // First pair
    servo.write(94);
    beepOn(900);   delay(80);
    beepOff();     delay(40);
    beepOn(1100);  delay(100);
    beepOff();     delay(220);  // pause — thinking about it

    // Second pair, slightly higher — "wait, are you still coming?"
    servo.write(86);
    beepOn(900);   delay(80);
    beepOff();     delay(40);
    beepOn(1150);  delay(110);
    beepOff();
    servo.write(90);

  } else if (dist >= RAGE_CM) {
    // ── Stage 2 — ORANGE — "Excuse me!! Excuse me!!" ─────────
    // Two rapid triplets. Short even gaps — impatient little knocks.
    // Last note of each triplet is higher — mild rising indignation.
    // Servo taps briskly with each triplet.
    currentR = true; currentG = false; currentB = false;
    setOrange();

    // First triplet
    servo.write(95);
    beepOn(1200);  delay(75);   beepOff();  delay(60);
    beepOn(1200);  delay(75);   beepOff();  delay(60);
    beepOn(1300);  delay(90);   beepOff();  // rising finish
    delay(200);                              // gap between triplets

    // Second triplet — same pattern, servo other side
    servo.write(85);
    beepOn(1200);  delay(75);   beepOff();  delay(60);
    beepOn(1200);  delay(75);   beepOff();  delay(60);
    beepOn(1300);  delay(90);   beepOff();
    servo.write(90);

  } else {
    // ── Stage 3 — RED — "I AM LITERALLY TALKING TO YOU" ──────
    // Phase 1: warbling trill — two pitches alternating fast.
    //          Flustered, a little panicked, not shrill.
    // Phase 2: sharp descending slide — indignant punctuation,
    //          like a bird slamming its beak down.
    // Servo flutters side to side through the trill.
    currentR = true; currentG = false; currentB = false;
    setRGB(true, false, false);

    // Warbling trill — 6 alternating pairs
    const int trillA = 1350;
    const int trillB = 1500;
    const uint8_t servoTrill[] = {94, 86, 94, 86, 94, 86};

    for (uint8_t i = 0; i < 6; i++) {
      servo.write(servoTrill[i]);
      beepOn(i % 2 == 0 ? trillA : trillB);
      delay(60);
      beepOff();
      delay(30);
    }

    delay(100);  // brief exhale before the slide

    // Descending slide — three notes, sharp and indignant
    servo.write(90);
    beepOn(1400);  delay(110);
    beepOff();     delay(50);
    beepOn(1200);  delay(110);
    beepOff();     delay(50);
    beepOn(950);   delay(160);  // the low trailing "...fine."
    beepOff();
  }
}

// ── TRANSITION: angry -> idle ---------------------------------
// Slower descending wind-down, one note per colour step.
// Ends with two soft rising chirps — genuine bird relief, finally.
void calmTransition() {
  servo.write(90);

  const int windFreqs[] = {1200, 1050,  900,  780,  650};
  const int windDurs[]  = {  90,  110,  140,  170,  200};

  for (uint8_t i = 0; i < 5; i++) {
    if (i < 2) {
      currentR = true; currentG = false; currentB = false;
      setRGB(true, false, false);        // RED
    } else if (i == 2) {
      currentR = true; currentG = false; currentB = false;
      setOrange();                       // ORANGE
    } else if (i == 3) {
      currentR = true; currentG = true; currentB = false;
      setRGB(true, true, false);         // YELLOW
    } else {
      currentR = true; currentG = true; currentB = true;
      setRGB(true, true, true);          // WHITE
    }

    beepOn(windFreqs[i]);
    delay(windDurs[i]);
    beepOff();
    delay(110);
  }

  // Two soft rising chirps — "oh thank goodness, you left"
  currentR = true; currentG = true; currentB = true;
  setRGB(true, true, true);
  delay(80);
  beepOn(750);   delay(80);
  beepOff();     delay(90);
  beepOn(1000);  delay(100);  // higher second chirp — satisfied
  beepOff();
}

// ── IDLE MODE ─────────────────────────────────────────────────
void idleMode() {
  currentR = true; currentG = true; currentB = true;
  setRGB(true, true, true);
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