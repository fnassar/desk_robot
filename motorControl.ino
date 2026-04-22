#define motorIn1 27
#define motorIn2 14
#define motorIn3 12
#define motorIn4 13

void motorSetup() {
  pinMode(motorIn1, OUTPUT);
  pinMode(motorIn2, OUTPUT);

  pinMode(motorIn3, OUTPUT);
  pinMode(motorIn4, OUTPUT);
}

void botOff(){
  analogWrite(motorIn1, 0);
  analogWrite(motorIn2, 0);

  analogWrite(motorIn3, 0);
  analogWrite(motorIn4, 0);

}

void botForward() {
  analogWrite(motorIn1, 100);
  analogWrite(motorIn2, 0);

  analogWrite(motorIn3, 100);
  analogWrite(motorIn4, 0);
}

void botBackward() {
  analogWrite(motorIn1, 0);
  analogWrite(motorIn2, 100);

  analogWrite(motorIn3, 0);
  analogWrite(motorIn4, 100);
}

// not tested just one sided motion
void botLeft() {
  analogWrite(motorIn1, 100);
  analogWrite(motorIn2, 0);
  analogWrite(motorIn1, 0);
  analogWrite(motorIn2, 100);
}

// not tested just one sided motion
void botRight() {
  analogWrite(motorIn3, 0);
  analogWrite(motorIn4, 100);
  analogWrite(motorIn3, 100);
  analogWrite(motorIn4, 0);
}
