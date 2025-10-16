#include <LiquidCrystal.h>

// Khai báo LCD: RS, EN, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Nút nhấn
const int btnPower = 6;
const int btnLeft = 7;
const int btnRight = 8;

bool lcdOn = true;
int position = 0;

void setup() {
  pinMode(btnPower, INPUT);
  pinMode(btnLeft, INPUT);
  pinMode(btnRight, INPUT);

  lcd.begin(16, 2);
  lcd.setCursor(position, 0);
  lcd.print("HELLO");
}

void loop() {
  // Nút tắt màn hình
  if (digitalRead(btnPower) == LOW) {
    delay(200); // chống dội
    lcdOn = !lcdOn;
    if (lcdOn) {
      lcd.display();
      lcd.clear();
      lcd.setCursor(position, 0);
      lcd.print("HELLO");
    } else {
      lcd.noDisplay();
    }
  }

  // Nút qua trái
  if (digitalRead(btnLeft) == LOW && lcdOn) {
    delay(200);
    position -= 2;
    if (position < 0) position = 0;
    lcd.clear();
    lcd.setCursor(position, 0);
    lcd.print("HELLO");
  }

  // Nút qua phải
  if (digitalRead(btnRight) == LOW && lcdOn) {
    delay(200);
    position += 2;
    if (position > 11) position = 11; // 16 - 5 ký tự = 11
    lcd.clear();
    lcd.setCursor(position, 0);
    lcd.print("HELLO");
  }
}
