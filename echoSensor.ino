int trigPin = 33;  // RED
int echoPin = 32;  // ORANGE

float duration_us, distance_cm;


void echoSetup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

float measureDist() {
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration_us = pulseIn(echoPin, HIGH);
  distance_cm = 0.017 * duration_us;

  return distance_cm;
}