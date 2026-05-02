/*
  HC-SR501 PIR Sensor + Active Buzzer + 1602A LCD (I2C)
  -------------------------------------------------------
  Wiring:
    LCD GND    -> GND rail
    LCD VCC    -> 5V rail
    LCD SDA    -> A4
    LCD SCL    -> A5

    PIR VCC    -> 5V rail
    PIR OUT    -> D2
    PIR GND    -> GND rail

    Buzzer (+) red   -> D8
    Buzzer (-) black -> GND rail

  I2C address: 0x27 (change to 0x3F if needed)

  Behaviour:
    - Reads PIR every second
    - On new motion detection (LOW -> HIGH): beeps once for BEEP_DURATION ms
    - LCD shows current state and detection count
    - Serial Monitor logs one row per second
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---- Configuration ----
#define PIR_PIN        2
#define BUZZER_PIN     8
#define LCD_ADDRESS    0x27
#define LOG_INTERVAL   1000   // ms between logs
#define BEEP_DURATION  100    // ms — length of one beep

// ---- Objects ----
LiquidCrystal_I2C lcd(LCD_ADDRESS, 16, 2);

// ---- State ----
unsigned long lastLogTime    = 0;
unsigned long secondsElapsed = 0;
int           lastState      = -1;
int           detectionCount = 0;

// -------------------------------------------------------
void setup() {
  Serial.begin(9600);

  pinMode(PIR_PIN,    INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);  // buzzer off at start

  // LCD init
  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("PIR+Buzzer Test");
  lcd.setCursor(0, 1);
  lcd.print("Starting...");
  delay(2000);
  lcd.clear();

  // Serial header
  Serial.println("=== HC-SR501 + Buzzer Test ===");
  Serial.println("Time(s) | State           | Change | Detections | Beep");
  Serial.println("--------|-----------------|--------|------------|------");
}

// -------------------------------------------------------
void loop() {
  if (millis() - lastLogTime >= LOG_INTERVAL) {
    lastLogTime = millis();
    secondsElapsed++;

    int  state   = digitalRead(PIR_PIN);
    bool changed = (state != lastState);
    bool beeped  = false;

    // Beep once on new motion detection (rising edge only)
    if (changed && state == HIGH) {
      detectionCount++;
      digitalWrite(BUZZER_PIN, HIGH);
      delay(BEEP_DURATION);
      digitalWrite(BUZZER_PIN, LOW);
      beeped = true;
    }

    // ---- Update LCD ----
    lcd.setCursor(0, 0);
    if (state == HIGH) {
      lcd.print("MOTION DETECTED!");
    } else {
      lcd.print("No motion       ");
    }

    lcd.setCursor(0, 1);
    lcd.print("T:");
    lcd.print(secondsElapsed);
    lcd.print("s Det:");
    lcd.print(detectionCount);
    lcd.print("      ");   // clear stale chars

    // ---- Serial log ----
    // Time column
    Serial.print(secondsElapsed);
    Serial.print("s");
    int tWidth = String(secondsElapsed).length() + 1;
    for (int i = tWidth; i < 7; i++) Serial.print(" ");

    Serial.print(" | ");

    // State column (15 chars)
    if (state == HIGH) {
      Serial.print("MOTION DETECTED");
    } else {
      Serial.print("No motion      ");
    }

    Serial.print(" | ");

    // Change column (6 chars)
    Serial.print(changed ? "YES   " : "no    ");

    Serial.print(" | ");

    // Detections column (10 chars)
    Serial.print(detectionCount);
    int dWidth = String(detectionCount).length();
    for (int i = dWidth; i < 10; i++) Serial.print(" ");

    Serial.print(" | ");

    // Beep column
    Serial.println(beeped ? "BEEP" : "-");

    lastState = state;
  }
}
