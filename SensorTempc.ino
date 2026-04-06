int pin = 0; // Entrada analógica A0
int maxi = 100;
int mini = -100;
int ledAlto = 2;
int ledBajo = 3;

void setup() {
  Serial.begin(9600);
  pinMode(ledAlto, OUTPUT);
  pinMode(ledBajo, OUTPUT);
}

void loop() {
  float sumaTemp = 0;

  for (int i = 0; i < 5; i++) {
    float lectura = analogRead(pin);
    float voltaje = lectura * 5.0 / 1024.0;
    float tempC = voltaje * 100.0;
    sumaTemp += tempC;
    delay(100);
  }

  float tempProm = sumaTemp / 5.0;

  if (tempProm > maxi) maxi = tempProm;
  if (tempProm < mini) mini = tempProm;

  Serial.print("Temperatura: ");
  Serial.print(tempProm);
  Serial.println(" °C");

  // Control LEDs
  if (tempProm > 20) {
    digitalWrite(ledAlto, HIGH);
    digitalWrite(ledBajo, LOW);
  } else {
    digitalWrite(ledAlto, LOW);
    digitalWrite(ledBajo, HIGH);
  }

  delay(500);
}