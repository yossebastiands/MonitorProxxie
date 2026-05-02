/*
  1602A I2C LCD - Custom Character Emoji Demo
  Address: 0x27  (change to 0x3F if needed)

  Cycles through 8 custom emoji characters every second.
  The LCD can store up to 8 custom characters at once in CGRAM.

  Each character is 5 pixels wide x 8 pixels tall.
  Bits per row:  _ _ _ X X X _ _  (only rightmost 5 bits used)
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// ── Custom character bitmaps ──────────────────────────────────────────────────

// 0 - Happy face :)
byte HAPPY[8] = {
  0b00000,
  0b01010,
  0b00000,
  0b00000,
  0b10001,
  0b01110,
  0b00000,
  0b00000
};

// 1 - Sad face :(
byte SAD[8] = {
  0b00000,
  0b01010,
  0b00000,
  0b00000,
  0b01110,
  0b10001,
  0b00000,
  0b00000
};

// 2 - Angry face >:(
byte ANGRY[8] = {
  0b10001,
  0b01010,
  0b00000,
  0b00000,
  0b01110,
  0b10001,
  0b00000,
  0b00000
};

// 3 - Surprised face :O
byte SURPRISED[8] = {
  0b00000,
  0b01010,
  0b00000,
  0b01110,
  0b10001,
  0b10001,
  0b01110,
  0b00000
};

// 4 - Heart <3
byte HEART[8] = {
  0b00000,
  0b01010,
  0b11111,
  0b11111,
  0b01110,
  0b00100,
  0b00000,
  0b00000
};

// 5 - Music note ♪
byte NOTE[8] = {
  0b00100,
  0b00110,
  0b00101,
  0b00101,
  0b11101,
  0b11100,
  0b00000,
  0b00000
};

// 6 - Star ★
byte STAR[8] = {
  0b00100,
  0b00100,
  0b10101,
  0b01110,
  0b11111,
  0b01110,
  0b10101,
  0b00100
};

// 7 - Bell 🔔
byte BELL[8] = {
  0b00100,
  0b01110,
  0b01110,
  0b01110,
  0b11111,
  0b00000,
  0b00100,
  0b00000
};

// ── Emoji names shown on line 2 ───────────────────────────────────────────────

const char* names[] = {
  "Happy    :)",
  "Sad      :(",
  "Angry   >:(",
  "Surprised:O",
  "Heart    <3",
  "Music   /*/",
  "Star     *",
  "Bell    (o)"
};

int currentEmoji = 0;
unsigned long lastUpdate = 0;

void setup() {
  lcd.init();
  lcd.backlight();

  // Load all 8 custom characters into CGRAM slots 0-7
  lcd.createChar(0, HAPPY);
  lcd.createChar(1, SAD);
  lcd.createChar(2, ANGRY);
  lcd.createChar(3, SURPRISED);
  lcd.createChar(4, HEART);
  lcd.createChar(5, NOTE);
  lcd.createChar(6, STAR);
  lcd.createChar(7, BELL);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Emoji Demo LCD");
  lcd.setCursor(0, 1);
  lcd.print("Starting...");
  delay(1200);
  lcd.clear();
}

void loop() {
  if (millis() - lastUpdate >= 1000) {
    lastUpdate = millis();

    lcd.clear();

    // Line 1: large emoji x3 in the middle, with counter on right
    lcd.setCursor(0, 0);
    lcd.write(byte(currentEmoji));
    lcd.print(" ");
    lcd.write(byte(currentEmoji));
    lcd.print(" ");
    lcd.write(byte(currentEmoji));
    lcd.print("   ");
    lcd.print(currentEmoji + 1);
    lcd.print("/8");

    // Line 2: emoji name
    lcd.setCursor(0, 1);
    lcd.print(names[currentEmoji]);

    currentEmoji = (currentEmoji + 1) % 8;
  }
}
