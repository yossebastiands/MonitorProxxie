/*
  MonitorProxxie – Version C (Cat enclosure)
  ─────────────────────────────────────────────────────────────
  Shit you need: Arduino Uno · HC-SR04 · Passive Buzzer · SG90 Servo
                 · RGB LED common-cathode (4-pin: R, G, B, COM)

  What it does (tldr: distance go smol, cat go grr)
    IDLE       (dist >= 50 cm) -> servo 90 degrees . silence    . WHITE
    ANGRY s1   (30-50 cm)      -> calm statement         . YELLOW
    ANGRY s2   (15-30 cm)      -> mild repetition        . ORANGE
    ANGRY s3   ( 0-15 cm)      -> measured complaint     . RED
    TRANSITION (angry->idle)   -> settling down          . RED->ORANGE->YELLOW->WHITE

  Sound personality — annoyed robot bird, never an alarm
    Stage 1 : "...hey."
              Two flat calm notes. Low-mid freq, generous pause between.
              Like noticing you walked in.

    Stage 2 : "hey. hey. hey."
              Three short even notes, slightly higher, evenly spaced.
              Repetitive and mildly irritated but not urgent.

    Stage 3 : "okay look. i am talking to you. please."
              A measured phrase: two calm opener notes, a short pause
              (the "look"), then four evenly spaced mid notes with a
              trailing drop at the end — like a sigh. Never frantic.

    Transition : slow descending notes, one per colour step,
                 ending with two soft rising chirps — relief.

  Timer conflict fix (this was a pain in the ass)
    Timer2 drives tone() on D7 and can pull D3 (RED_PIN) low mid-beep.
    beepOn() / beepOff() re-assert all LED pins after every tone call.
    Fucking timers man.
*/

#include <Servo.h>

// ── Pin map ───────────────────────────────────────────────────
const uint8_t TRIG_PIN   = 9;
const uint8_t ECHO_PIN   = 10;
const uint8_t RED_PIN    = 3;
const uint8_t GREEN_PIN  = 4;   // no PWM on D4, ffs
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
// Fuck pulseIn, doing it manually with micros() polling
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
// These exist because Timer2 keeps fucking with our LED pins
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
    // ── Stage 1 — YELLOW — "...hey." ─────────────────────────
    // Two calm flat notes. Low-mid pitch, unhurried.
    // Servo barely moves — just a tiny head tilt acknowledgement.
    currentR = true; currentG = true; currentB = false;
    setRGB(true, true, false);

    servo.write(92);
    beepOn(880);  delay(120);   // "hey"
    beepOff();    delay(200);   // pause — calm, not rushing
    servo.write(90);
    beepOn(820);  delay(100);   // "." — slightly lower, trailing off
    beepOff();

  } else if (dist >= RAGE_CM) {
    // ── Stage 2 — ORANGE — "hey. hey. hey." ──────────────────
    // Three evenly spaced notes. A bit higher than stage 1.
    // Even spacing gives a "repeating myself" feel, not alarm.
    // Servo taps side to side in time with the notes.
    currentR = true; currentG = false; currentB = false;
    setOrange();

    const int notes[] = {1050, 1050, 1100};  // last one slightly higher — mild impatience
    const int pos[]   = {  94,   86,   94};

    for (uint8_t i = 0; i < 3; i++) {
      servo.write(pos[i]);
      beepOn(notes[i]); delay(110);
      beepOff();        delay(180);  // even gaps — methodical, not panicked
    }
    servo.write(90);

  } else {
    // ── Stage 3 — RED — "okay look. i am talking to you. please." ──
    // Two calm opener notes (the "okay look"), a deliberate pause,
    // then four evenly spaced mid notes ("i am talking to you"),
    // ending with one soft low trailing note ("please") — like a sigh.
    // Servo moves slowly and deliberately, not frantically.
    currentR = true; currentG = false; currentB = false;
    setRGB(true, false, false);

    // "okay look" — two calm openers
    servo.write(94);
    beepOn(1100);  delay(130);
    beepOff();     delay(120);
    servo.write(86);
    beepOn(1100);  delay(130);
    beepOff();     delay(300);  // the "look" pause — lets it breathe

    // "i am talking to you" — four measured notes
    const int phrase[]  = {1200, 1200, 1250, 1200};
    const int pPos[]    = {  94,   86,   94,   90};
    for (uint8_t i = 0; i < 4; i++) {
      servo.write(pPos[i]);
      beepOn(phrase[i]); delay(110);
      beepOff();         delay(140);
    }

    // "please" — one soft low trailing note, servo settles
    delay(80);
    servo.write(90);
    beepOn(900);  delay(180);
    beepOff();
  }
}

// ── TRANSITION: angry → idle ──────────────────────────────────
// One note per colour step, each lower and longer — settling down.
// Ends with two soft rising chirps — "oh good, you left."
void calmTransition() {
  servo.write(90);

  // One descending note per colour step
  const int windFreqs[] = {1100,  980,  860,  780,  680};
  const int windDurs[]  = { 110,  130,  160,  190,  220};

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
    delay(120);
  }

  // Two soft rising chirps — relief
  currentR = true; currentG = true; currentB = true;
  setRGB(true, true, true);
  delay(80);
  beepOn(780);  delay(90);
  beepOff();    delay(100);
  beepOn(980);  delay(90);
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
