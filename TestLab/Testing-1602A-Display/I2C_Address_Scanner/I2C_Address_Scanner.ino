/*
  I2C Address Scanner for Arduino Uno
  Finds I2C devices such as 1602A LCD backpack.
*/

#include <Wire.h>

void setup() {
  Serial.begin(9600);
  while (!Serial) {
    ;
  }

  Wire.begin();
  Serial.println("I2C Scanner Start");
}

void loop() {
  byte error;
  byte address;
  int found = 0;

  Serial.println("Scanning...");

  for (address = 1; address < 127; address++) {
    Wire.beginTransmission(address);
    error = Wire.endTransmission();

    if (error == 0) {
      Serial.print("Found I2C device at 0x");
      if (address < 16) {
        Serial.print("0");
      }
      Serial.println(address, HEX);
      found++;
    }
  }

  if (found == 0) {
    Serial.println("No I2C devices found");
  }

  Serial.println("---");
  delay(3000);
}
