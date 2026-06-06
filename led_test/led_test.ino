void setup()
{
  pinMode(A0, OUTPUT);
  pinMode(A1, OUTPUT);
}

void loop()
{
  // GREEN ON
  digitalWrite(A0, HIGH);
  digitalWrite(A1, LOW);

  delay(2000);

  // RED ON
  digitalWrite(A0, LOW);
  digitalWrite(A1, HIGH);

  delay(2000);
}
