const int buttonPin = 2;
const int yellowLED = 8;
const int redLED = 9;

int buttonState = HIGH;
int lastButtonState = HIGH;
long lastDebounceTime = 0;
long debounceDelay = 50;

int pressCount = 0;

void setup() {
  pinMode(buttonPin, INPUT); // dùng điện trở nội
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
}

void loop() {
  int reading = digitalRead(buttonPin);

  // Chống dội nút
  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading == LOW && buttonState == HIGH) {
      pressCount++;
      updateLEDs();
    }
    buttonState = reading;
  }

  lastButtonState = reading;
}

void updateLEDs() {
  int mode = pressCount % 4;

  switch (mode) {
    case 0:
      digitalWrite(yellowLED, HIGH);
      digitalWrite(redLED, HIGH);
      break;
    case 1: 
      digitalWrite(yellowLED, LOW);
      digitalWrite(redLED, LOW);
      break;
    case 2: 
      digitalWrite(yellowLED, HIGH);
      digitalWrite(redLED, LOW);
      break;
    case 3: 
      digitalWrite(yellowLED, LOW);
      digitalWrite(redLED, HIGH);
      break;
  }
}
