#include <Servo.h>

Servo s1;
int val = 0;

void setup()
{
  Serial.begin(9600);

  pinMode(7, INPUT);

  s1.attach(6);
  s1.write(0);
  delay(1000);
}

void loop()
{
  val = digitalRead(7);

  Serial.println(val);

  if (val == LOW)
  {
    s1.write(90);
  }
  else
  {
    s1.write(0);
  }

  delay(500);
}