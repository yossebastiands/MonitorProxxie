/*
  1602A LCD Parallel 4-bit Test (Arduino Uno)
  Wiring:
  RS -> D12
  E  -> D11
  D4 -> D5
  D5 -> D4
  D6 -> D3
  D7 -> D2
  RW -> GND
  VO -> middle pin of 10k potentiometer
*/

#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

unsigned long lastTick = 0;
unsigned long secondsCounter = 0;

void setup() {
  lcd.begin(16, 2);
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("1602A Parallel");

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
    lcd.print("Counter:       ");
    lcd.setCursor(9, 0);
    lcd.print(secondsCounter);

    lcd.setCursor(0, 1);
    lcd.print("LCD stable test");
  }
}
