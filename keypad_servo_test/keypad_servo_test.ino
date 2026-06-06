#include <Servo.h>

Servo myServo;

void setup()
{
  myServo.attach(10);
}

void loop()
{
  myServo.write(0);
  delay(2000);

  myServo.write(90);
  delay(2000);
}
