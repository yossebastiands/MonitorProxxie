/*
  1602A LCD I2C Test (Arduino Uno)
  Wiring:
  GND -> GND
  VCC -> 5V
  SDA -> A4
  SCL -> A5

  Common I2C addresses: 0x27 or 0x3F
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Change to 0x3F if your scanner finds 0x3F.
LiquidCrystal_I2C lcd(0x27, 16, 2);

unsigned long lastTick = 0;
unsigned long secondsCounter = 0;

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("1602A I2C Mode");
  lcd.setCursor(0, 1);
  lcd.print("Init OK");
  delay(1500);

  lcd.clear();
}

void loop() {
  if (millis() - lastTick >= 1000) {
    lastTick = millis();
    secondsCounter++;

    lcd.setCursor(0, 0);
    lcd.print("Uptime(s):     ");
    lcd.setCursor(10, 0);
    lcd.print(secondsCounter);

    lcd.setCursor(0, 1);
    lcd.print("Addr 0x27 test ");
  }
}
