#include <Servo.h>
#define button 2
#define Servo_pin 3

Servo s1;
int state = LOW;
int angle = 0;
void setup() {
  pinMode(button, INPUT);
  s1.attach(Servo_pin);
  s1.write(0);
}

void loop() {
  state = digitalRead(button);
  if(state == HIGH) {
    angle = 180;
    s1.write(angle);
  }
  else {
    angle = 0;
    s1.write(angle);
  }
}
