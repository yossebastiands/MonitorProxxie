/*
  HC-SR501 PIR Sensor Test with 1602A LCD (I2C)
  -----------------------------------------------
  Wiring:
    LCD GND  -> GND
    LCD VCC  -> 5V
    LCD SDA  -> A4
    LCD SCL  -> A5

    PIR VCC  -> 5V
    PIR OUT  -> D2
    PIR GND  -> GND

  I2C address: 0x27 (change if your scanner reported 0x3F)

  What this sketch does:
    - Reads the PIR sensor every second
    - Displays the current state and detection count on the LCD
    - Logs a formatted row to the Serial Monitor every second
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---- Configuration ----
#define PIR_PIN        2       // Digital pin connected to HC-SR501 OUT
#define LCD_ADDRESS    0x27   // Change to 0x3F if needed
#define LOG_INTERVAL   1000   // Log and update every 1000 ms (1 second)

// ---- Objects ----
LiquidCrystal_I2C lcd(LCD_ADDRESS, 16, 2);

// ---- State tracking ----
unsigned long lastLogTime   = 0;
unsigned long secondsElapsed = 0;
int           lastState     = -1;  // -1 = not yet read
int           detectionCount = 0;

// -------------------------------------------------------
void setup() {
  Serial.begin(9600);
  pinMode(PIR_PIN, INPUT);

  // LCD init
  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("HC-SR501 Test");
  lcd.setCursor(0, 1);
  lcd.print("Starting...");

  delay(2000);
  lcd.clear();

  // Serial header
  Serial.println("=== HC-SR501 PIR Sensor Test ===");
  Serial.println("Time(s) | State           | Change | Detections");
  Serial.println("--------|-----------------|--------|------------");
}

// -------------------------------------------------------
void loop() {
  if (millis() - lastLogTime >= LOG_INTERVAL) {
    lastLogTime = millis();
    secondsElapsed++;

    int state   = digitalRead(PIR_PIN);
    bool changed = (state != lastState);

    // Count new detection events (LOW -> HIGH transition)
    if (changed && state == HIGH) {
      detectionCount++;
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
    lcd.print("      ");          // overwrite stale characters

    // ---- Serial log ----
    // Column 1: time
    Serial.print(secondsElapsed);
    Serial.print("s");
    // pad to 8 chars
    int tWidth = String(secondsElapsed).length() + 1; // +1 for "s"
    for (int i = tWidth; i < 7; i++) Serial.print(" ");

    Serial.print(" | ");

    // Column 2: state (15 chars wide)
    if (state == HIGH) {
      Serial.print("MOTION DETECTED");
    } else {
      Serial.print("No motion      ");
    }

    Serial.print(" | ");

    // Column 3: changed?
    Serial.print(changed ? "YES   " : "no    ");

    Serial.print(" | ");

    // Column 4: total detections
    Serial.println(detectionCount);

    lastState = state;
  }
}
