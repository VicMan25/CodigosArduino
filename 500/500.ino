int tiempo3 = 15;

void setup() {
  for (int i = 0; i <= 11; i++) {
    pinMode(i, OUTPUT);
  }
}

void loop() {
  digitalWrite(0, HIGH);
  digitalWrite(12, HIGH);
 for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin, HIGH);
  delay(tiempo3);
  digitalWrite(pin+1, LOW);
  delay(tiempo3);
  }
  for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+1, HIGH);
  delay(tiempo3);
  digitalWrite(pin+2, LOW);
  delay(tiempo3);
  }
  for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+2, HIGH);
  delay(tiempo3);
  digitalWrite(pin+3, LOW);
  delay(tiempo3);
  }
  for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+3, HIGH);
  delay(tiempo3);
  digitalWrite(pin+4, LOW);
  delay(tiempo3);
  }
    for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+4, HIGH);
  delay(tiempo3);
  digitalWrite(pin+5, LOW);
  delay(tiempo3);
  }
  for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+5, HIGH);
  delay(tiempo3);
  digitalWrite(pin+6, LOW);
  delay(tiempo3);
  }
  for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+6, HIGH);
  delay(tiempo3);
  digitalWrite(pin+7, LOW);
  delay(tiempo3);
  }
   for(int pin = 11; pin >= 1; pin--)
  {
  digitalWrite(pin+7, HIGH);
  delay(tiempo3);
  digitalWrite(pin+8, LOW);
  delay(tiempo3);
  }
  for(int pin = 10; pin >= 1; pin--)
  {
  digitalWrite(pin+8, HIGH);
  delay(tiempo3);
  digitalWrite(pin+9, LOW);
  delay(tiempo3);
  }
    for(int pin = 10; pin >= 1; pin--)
  {
  digitalWrite(pin+9, HIGH);
  delay(tiempo3);
  digitalWrite(pin+10, LOW);
  delay(tiempo3);
  }
  for(int pin = 10; pin >= 1; pin--)
  {
  digitalWrite(pin+10, HIGH);
  delay(tiempo3);
  digitalWrite(pin+11, LOW);
  delay(tiempo3);
  }
}