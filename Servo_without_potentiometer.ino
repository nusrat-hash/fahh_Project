#include <Servo.h>

#define Servo_pin 3

Servo s1;
void setup() {
  pinMode(8, OUTPUT);
  s1.attach(Servo_pin);
  s1.write(0);
}

void loop() {
  digitalWrite(8,HIGH);
  delay(1000);
  digitalWrite(8,LOW);
  delay(1000);
  s1.write(0);
  delay(1000);
  s1.write(180);
  delay(1000);
}
