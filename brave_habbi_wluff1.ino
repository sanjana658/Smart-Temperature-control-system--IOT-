int tempPin = A0;
int fanPin = 9;

void setup() {
  pinMode(fanPin, OUTPUT);
  digitalWrite(fanPin, LOW);
}

void loop() {
  int val = analogRead(tempPin);
  float voltage = val * 5.0 / 1023.0;
  float temp = (voltage - 0.5) * 100;

  if (temp > 30) {
    digitalWrite(fanPin, HIGH);
  } else {
    digitalWrite(fanPin, LOW);
  }

  delay(500);
}

