int i;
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
  pinMode(12, OUTPUT);
}

void loop () {
for(int i = 1; i<=11; i++) {

digitalWrite(0, HIGH);
digitalWrite(12, HIGH);
}
retorno1();
retorno2();

}

void retorno1(){
  for(int i = 11; i >=1; i--){
    digitalWrite(i,1);
    delay(25);
  }
}
void retorno2() {
for(int i = 1; i<=11; i++) {
}
}