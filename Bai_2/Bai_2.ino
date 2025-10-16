const int redA = 2;
const int greenA = 3;
const int redB = 4;
const int greenB = 5;
const int redC = 6;
const int greenC = 7;

void setup() {
  // Thiết lập các chân là OUTPUT
  pinMode(redA, OUTPUT);
  pinMode(greenA, OUTPUT);
  pinMode(redB, OUTPUT);
  pinMode(greenB, OUTPUT);
  pinMode(redC, OUTPUT);
  pinMode(greenC, OUTPUT);
}

void loop() {
  digitalWrite(greenA, HIGH);
  digitalWrite(redA, LOW);
  digitalWrite(redB, HIGH);
  digitalWrite(greenB, LOW);
  digitalWrite(redC, HIGH);
  digitalWrite(greenC, LOW);
  delay(5000);
  
  digitalWrite(redA, HIGH);
  digitalWrite(greenB, HIGH);
  digitalWrite(redB, LOW);
  digitalWrite(redC, HIGH);
  digitalWrite(greenC, LOW);
  delay(5000);


  digitalWrite(greenA, LOW);
  digitalWrite(redA, HIGH);
  digitalWrite(greenB, LOW);
  digitalWrite(redB, HIGH);
  digitalWrite(greenC, HIGH);
  digitalWrite(redC, LOW);
  delay(5000);
}
