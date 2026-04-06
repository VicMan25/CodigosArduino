int tiempo = 15;              
int pin;  
                   

void setup()
{
  for(pin = 0; pin <= 12 ; pin++)  
  
{
    pinMode(pin, OUTPUT);         
  }
}

void loop() {
  digitalWrite(0, HIGH);
  digitalWrite(11, HIGH);
  for(pin = 1; pin <= 10; pin++)   
{
      digitalWrite(pin, HIGH);        
      delay(tiempo);
      digitalWrite(pin, LOW);     
      delay(tiempo);    
 }
   for(pin = 10; pin >= 1; pin--)    
{
      digitalWrite(pin, HIGH);      
      delay(tiempo);
      digitalWrite(pin, LOW);       
      delay(tiempo);
 }
}