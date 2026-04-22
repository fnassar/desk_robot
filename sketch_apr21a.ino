#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define onOffSwitch 26
#define touchSensor 25


LiquidCrystal_I2C lcd(0x27, 16, 2);  // set the LCD address to 0x27 for a 16 chars and 2 line display
float threshold = 10.0;
int botIsRight = true;

void setup() {
  Serial.begin(9600);

  lcd.init();
  lcd.init();
  lcd.backlight();

  pinMode(onOffSwitch, INPUT_PULLUP);
  pinMode(touchSensor, INPUT);
  motorSetup();
  echoSetup();
  blink();
}

void loop() {
  int onOffSwitchVal = digitalRead(onOffSwitch);
  int touchSensorVal = digitalRead(touchSensor);
  if (onOffSwitchVal == 0) {
    float dist = measureDist();
    if (dist > threshold || dist == 0) {
      botBackward();
      delay(300);
      if (botIsRight) {
        botIsRight = false;
        botRight();
        delay(300);
      } else {
        botIsRight = true;
        botLeft();
        delay(300);
      }
      delay(400);
    } else {
      botForward();
    }
    Serial.println("ON");
  } else {
    botOff();
    Serial.println("OFF");
    delay(1000);
  }

  if (touchSensorVal) {
    blink();
    delay(1000);
  }
}
