/*
  HC-SR04 Ultrasonic Sensor Test with 1602A LCD (I2C)
  ---------------------------------------------------
  Wiring:
    LCD GND  -> GND
    LCD VCC  -> 5V
    LCD SDA  -> A4
    LCD SCL  -> A5

    HC-SR04 VCC  -> 5V
    HC-SR04 Trig -> D9
    HC-SR04 Echo -> D10
    HC-SR04 GND  -> GND

  LCD address: 0x27
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define TRIG_PIN        9
#define ECHO_PIN        10
#define LCD_ADDRESS     0x27
#define LOG_INTERVAL    1000UL
#define ECHO_TIMEOUT_US 30000UL

LiquidCrystal_I2C lcd(LCD_ADDRESS, 16, 2);

unsigned long lastLogTime = 0;
unsigned long secondsElapsed = 0;

float measureDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT_US);
  if (duration == 0) {
    return -1.0;
  }

  return duration * 0.0343 / 2.0;
}

void setup() {
  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  digitalWrite(TRIG_PIN, LOW);

  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("HC-SR04 Test");
  lcd.setCursor(0, 1);
  lcd.print("Starting...");
  delay(1500);
  lcd.clear();

  Serial.println("=== HC-SR04 Ultrasonic Sensor Test ===");
  Serial.println("Time(s) | Distance(cm) | Distance(in)");
  Serial.println("--------|--------------|-------------");
}

void loop() {
  if (millis() - lastLogTime >= LOG_INTERVAL) {
    lastLogTime = millis();
    secondsElapsed++;

    float distanceCm = measureDistanceCm();
    float distanceIn = (distanceCm >= 0.0) ? (distanceCm / 2.54) : -1.0;

    lcd.clear();
    if (distanceCm < 0.0) {
      lcd.setCursor(0, 0);
      lcd.print("Out of range");
      lcd.setCursor(0, 1);
      lcd.print("Check target");

      Serial.print(secondsElapsed);
      Serial.println("       | Out of range | Out of range");
      return;
    }

    lcd.setCursor(0, 0);
    lcd.print("Dist:");
    lcd.print(distanceCm, 1);
    lcd.print(" cm   ");

    lcd.setCursor(0, 1);
    lcd.print(distanceIn, 1);
    lcd.print(" in        ");

    Serial.print(secondsElapsed);
    if (secondsElapsed < 10) {
      Serial.print("       | ");
    } else if (secondsElapsed < 100) {
      Serial.print("      | ");
    } else {
      Serial.print("     | ");
    }
    Serial.print(distanceCm, 1);
    if (distanceCm < 10.0) {
      Serial.print("          | ");
    } else if (distanceCm < 100.0) {
      Serial.print("         | ");
    } else {
      Serial.print("        | ");
    }
    Serial.println(distanceIn, 1);
  }
}
