#include <LiquidCrystal.h>

// Khai báo chân LCD: RS, EN, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int buttonPin = 7;
const int ledPin = 8;

int buttonState = HIGH;
int lastButtonState = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;

bool lcdOn = true;

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(ledPin, OUTPUT);

  lcd.begin(16, 2);
  lcd.print("LCD dang bat");
  digitalWrite(ledPin, LOW); // LED tắt khi LCD bật
}

void loop() {
  int reading = digitalRead(buttonPin);

  // Chống dội nút
  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading == LOW && buttonState == HIGH) {
      lcdOn = !lcdOn;

      if (lcdOn) {
        lcd.display(); // Bật LCD
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("LCD dang bat");
        digitalWrite(ledPin, LOW);
      } else {
        lcd.noDisplay(); // Tắt LCD
        digitalWrite(ledPin, HIGH);
      }
    }
    buttonState = reading;
  }

  lastButtonState = reading;
}
