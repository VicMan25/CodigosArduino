int tiempo1 = 50;
int tiempo2 = 20;

void setup() {
  pinMode(0, OUTPUT);
  pinMode(1, OUTPUT);
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);

}
void loop() {
  digitalWrite(0, HIGH);
  digitalWrite(11, HIGH);


  digitalWrite(1, HIGH);
  delay(tiempo1);
  digitalWrite(10, HIGH);
  delay(tiempo1);
  digitalWrite(1, LOW);
  delay(tiempo2);
  digitalWrite(10, LOW);
  delay(tiempo2);

  digitalWrite(2, HIGH);
  delay(tiempo1);
  digitalWrite(9, HIGH);
  delay(tiempo1);
  digitalWrite(2, LOW);
  delay(tiempo2);
  digitalWrite(9, LOW);
  delay(tiempo2);

  digitalWrite(3, HIGH);
  delay(tiempo1);
  digitalWrite(8, HIGH);
  delay(tiempo1);
  digitalWrite(3, LOW);
  delay(tiempo2);
  digitalWrite(8, LOW);
  delay(tiempo2);

  digitalWrite(4, HIGH);
  delay(tiempo1);
  digitalWrite(7, HIGH);
  delay(tiempo1);
  digitalWrite(4, LOW);
  delay(tiempo2);
  digitalWrite(7, LOW);
  delay(tiempo2);

  digitalWrite(5, HIGH);
  delay(tiempo1);
  digitalWrite(6, HIGH);
  delay(tiempo1);
  digitalWrite(5, LOW);
  delay(tiempo2);
  digitalWrite(6, LOW);
  delay(tiempo2);
  
}
