#include <Servo.h>
#define pot_pin A3
#define Servo_pin 3

Servo s1;
void setup() {
  pinMode(pot_pin, INPUT);
  s1.attach(Servo_pin);
  s1.write(0);
}

void loop() {
  int val = analogRead(pot_pin);
  int angle = map(val,0, 1023, 0,180);
  s1.write(angle);
  
}
