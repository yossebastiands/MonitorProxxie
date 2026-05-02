/*
  1088AS 8x8 LED Matrix - Starter Test Sketch

  Pin mapping based on actual 1088AS physical pinout:

  Module Pin → Function → Arduino Pin
  Pin 1  (Col 4) → D13
  Pin 2  (Col 2) → D11
  Pin 3  (Row 2) → D3
  Pin 4  (Row 3) → D4
  Pin 5  (Col 1) → D10
  Pin 6  (Row 5) → D6
  Pin 7  (Col 3) → D12
  Pin 8  (Col 6) → A1
  Pin 9  (Col 8) → A3
  Pin 10 (Row 4) → D5
  Pin 11 (Row 6) → D7
  Pin 12 (Col 5) → A0
  Pin 13 (Row 1) → D2
  Pin 14 (Col 7) → A2
  Pin 15 (Row 7) → D8
  Pin 16 (Row 8) → D9

  More info: See Testing-8x8-Matrix-LED.md
*/

// Rows ordered Row1 through Row8 (logical order, physical pins: 13,3,4,10,6,11,15,16)
const int rows[8] = {2, 3, 4, 5, 6, 7, 8, 9};

// Columns ordered Col1 through Col8 (logical order, physical pins: 5,2,7,1,12,8,14,9)
const int cols[8] = {10, 11, 12, 13, A0, A1, A2, A3};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(rows[i], OUTPUT);
    pinMode(cols[i], OUTPUT);
    digitalWrite(rows[i], HIGH);  // Rows off by default
    digitalWrite(cols[i], LOW);   // Columns off by default
  }
}

void loop() {
  displayCheckerboard();
}

void displayCheckerboard() {
  for (int r = 0; r < 8; r++) {
    digitalWrite(rows[r], LOW);           // Select row
    for (int c = 0; c < 8; c++) {
      if ((r + c) % 2 == 0) {
        digitalWrite(cols[c], HIGH);
        delayMicroseconds(500);
        digitalWrite(cols[c], LOW);
      }
    }
    digitalWrite(rows[r], HIGH);          // Deselect row
  }
}
