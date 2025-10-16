const int ledPin = 13;
const int buttonFaster = 2;
const int buttonSlower = 3;

int blinkDelay = 500; 
const int minDelay = 100; 
const int maxDelay = 2000; 

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonFaster, INPUT); 
  pinMode(buttonSlower, INPUT);
}

void loop() {
 
  if (digitalRead(buttonFaster) == LOW) {
    blinkDelay -= 100;
    if (blinkDelay < minDelay) blinkDelay = minDelay;
    delay(200);
  }
  if (digitalRead(buttonSlower) == LOW) {
    blinkDelay += 100;
    if (blinkDelay > maxDelay) blinkDelay = maxDelay;
    delay(200);
  }
  digitalWrite(ledPin, HIGH);
  delay(blinkDelay);
  digitalWrite(ledPin, LOW);
  delay(blinkDelay);
}
