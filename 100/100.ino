int i;
int tiempo1 = 50;
int tiempo2 = 20;
int tiempo3 = 15;
int tiempo4 = 100;
int tiempo5 = 350;
int tiempo6 = 800;
int tiempo7 = 25;
int pin;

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

void loop(){

  secuencia1();
  secuencia1();
  secuencia1();
  secuencia1();

  apagar1();
  delay(1000);

  secuencia2();
  secuencia2();
  secuencia2();
  secuencia2();
  secuencia2();

  apagar1();
  delay(1000);

  secuencia3();
  secuencia3();
  secuencia3();
  secuencia3();
  secuencia3();

  apagar1();
  delay(1000);

  secuencia4();
  secuencia4();
  secuencia4();
  secuencia4();
  secuencia4();

  apagar1();
  delay(1000);

  secuencia5();
  secuencia5();
  secuencia5();
  secuencia5();
  secuencia5();

  apagar1();
  delay(1000);

  secuencia6();
  secuencia6();
  secuencia6();

  apagar1();
  delay(1000);

  secuencia7();
  secuencia7();
  secuencia7();
  secuencia7();
  secuencia7();

  apagar1();
  delay(1000);

  secuencia8();
  secuencia8();
  secuencia8();
  secuencia8();
  secuencia8();

  apagar1();
  delay(10000);

}
void apagar1() {
  for (i=11; i>=0;i--) 
  digitalWrite(i,0);
}

void secuencia1() {
  for(int i = 0; i<=11; i++) {
  digitalWrite(i, HIGH);
  delay(150);
  digitalWrite(i, LOW);
  delay(100);
}
  for(int i = 11; i >=0; i--){
  digitalWrite(i,1);
  delay(25);
  }
}

void secuencia2() {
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

void secuencia3() {
  digitalWrite(0, HIGH);
  digitalWrite(11, HIGH);
  for(pin = 1; pin <= 10; pin++){
    digitalWrite(pin, HIGH);        
    delay(tiempo3);
    digitalWrite(pin, LOW);     
    delay(tiempo3);    
 }
   for(pin = 10; pin >= 1; pin--)    
{
      digitalWrite(pin, HIGH);      
      delay(tiempo3);
      digitalWrite(pin, LOW);       
      delay(tiempo3);
 }
}
void secuencia4() {
  digitalWrite(0, HIGH);
  digitalWrite(11, HIGH);
  for (int i = 1; i <= 10; i++) 
      digitalWrite(i, HIGH);
      delay(50);
      digitalWrite(i, LOW);
      delay(10);
  }

void secuencia5(){

  digitalWrite(11, HIGH);
  digitalWrite(0, HIGH);

  digitalWrite(5,HIGH);
  digitalWrite(6,HIGH);  
  delay(tiempo4);
     
  digitalWrite(4,HIGH);
  digitalWrite(7,HIGH);
  delay(tiempo4);

  digitalWrite(3,HIGH);
  digitalWrite(8,HIGH);
  delay(tiempo4);

  digitalWrite(2,HIGH);
  digitalWrite(9,HIGH);
  delay(tiempo4);
     
  digitalWrite(1,HIGH);
  digitalWrite(10,HIGH);
  delay(tiempo4);

  
  digitalWrite(10,LOW);
  digitalWrite(1,LOW);
  delay(50); 

  digitalWrite(9,LOW);
  digitalWrite(2,LOW);
  delay(50); 

  digitalWrite(8,LOW);
  digitalWrite(3,LOW);
  delay(50); 

  digitalWrite(7,LOW);
  digitalWrite(4,LOW);
  delay(50); 

  digitalWrite(6,LOW);
  digitalWrite(5,LOW);
  delay(200); 
}
void secuencia6(){

  digitalWrite(11, HIGH);
  digitalWrite(0, HIGH);
  digitalWrite(1,HIGH);
  delay(tiempo5);
  digitalWrite(3,HIGH);
  delay(tiempo5);
  digitalWrite(5,HIGH);
  delay(tiempo5);
  digitalWrite(7,HIGH);
  delay(tiempo5);
  digitalWrite(9,HIGH);
  delay(tiempo5);
  
  
  digitalWrite(1,LOW);
  digitalWrite(3,LOW);
  digitalWrite(5,LOW);
  digitalWrite(7,LOW);
  digitalWrite(9,LOW);
  delay(tiempo6);
  

  digitalWrite(10,HIGH);
  delay(tiempo1);
  digitalWrite(8,HIGH);
  delay(tiempo1);
  digitalWrite(6,HIGH);
  delay(tiempo1);
  digitalWrite(4,HIGH);
  delay(tiempo1);
  digitalWrite(2,HIGH);
  delay(tiempo6);
  
  
  digitalWrite(10,LOW);
  digitalWrite(8,LOW);
  digitalWrite(6,LOW);
  digitalWrite(4,LOW);
  digitalWrite(2,LOW);
  delay(tiempo5);
}

void secuencia7(){
  digitalWrite(1, HIGH);
  digitalWrite(2, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(8, HIGH);
  digitalWrite(9, HIGH);
  digitalWrite(10, HIGH);
  delay(tiempo4);


  


}
void secuencia8() {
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
