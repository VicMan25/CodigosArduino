#include <Servo.h>

// Pines de LEDs (usamos pines del 22 en adelante para dejar libre el 0-21 para comunicación/servos/sensores)
#define ledSala1 22
#define ledSala2 23
#define ledSala3 24
#define ledSala4 25
#define ledTV 26
#define ledCuarto1 27
#define ledCuarto2 28
#define ledCuarto3 29
#define ledCuarto4 30
#define ledPasillo1 31
#define ledPasillo2 32
#define ledBanio1 33
#define ledBanio2 34

// Variables de estado
bool estadoSala = false;
bool estadoTV = false;
bool estadoCuarto = false;
bool estadoPasillo = false;
bool estadoBanio = false;

// Pines del sensor ultrasónico
const int trigPin = 2;
const int echoPin = 3;
const int distanciaUmbral = 8;  // cm
const int tiempoEsperaAbierta = 8000; // ms

// Servo
Servo miServo;
const int pinServo = 4;
bool barreraAbierta = false;
unsigned long tiempoAbierta = 0;
bool modoAutomatico = true;  // Comenzamos en modo automático

void setup() {
  // Configurar pines LED
  pinMode(ledSala1, OUTPUT); pinMode(ledSala2, OUTPUT); pinMode(ledSala3, OUTPUT); pinMode(ledSala4, OUTPUT);
  pinMode(ledTV, OUTPUT);
  pinMode(ledCuarto1, OUTPUT); pinMode(ledCuarto2, OUTPUT); pinMode(ledCuarto3, OUTPUT); pinMode(ledCuarto4, OUTPUT);
  pinMode(ledPasillo1, OUTPUT); pinMode(ledPasillo2, OUTPUT);
  pinMode(ledBanio1, OUTPUT); pinMode(ledBanio2, OUTPUT);

  // Configurar sensor ultrasónico
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Configurar servo
  miServo.attach(pinServo);
  miServo.write(100);  // Barrera cerrada inicialmente

  // Iniciar comunicación
  Serial.begin(9600);
}

void loop() {
  // Revisión de comandos manuales
  if (Serial.available() > 0) {
    char comando = Serial.read();

    switch (comando) {
      case '0': // Apagar todo
        estadoSala = estadoTV = estadoCuarto = estadoPasillo = estadoBanio = false;
        apagarTodo();
        break;
      case '1': // Sala
        estadoSala = !estadoSala;
        digitalWrite(ledSala1, estadoSala);
        digitalWrite(ledSala2, estadoSala);
        digitalWrite(ledSala3, estadoSala);
        digitalWrite(ledSala4, estadoSala);
        break;
      case '2': // TV
        estadoTV = !estadoTV;
        digitalWrite(ledTV, estadoTV);
        break;
      case '3': // Cuarto
        estadoCuarto = !estadoCuarto;
        digitalWrite(ledCuarto1, estadoCuarto);
        digitalWrite(ledCuarto2, estadoCuarto);
        digitalWrite(ledCuarto3, estadoCuarto);
        digitalWrite(ledCuarto4, estadoCuarto);
        break;
      case '4': // Pasillo
        estadoPasillo = !estadoPasillo;
        digitalWrite(ledPasillo1, estadoPasillo);
        digitalWrite(ledPasillo2, estadoPasillo);
        break;
      case '5': // Baño
        estadoBanio = !estadoBanio;
        digitalWrite(ledBanio1, estadoBanio);
        digitalWrite(ledBanio2, estadoBanio);
        break;
      case '6': // Encender todo
        estadoSala = estadoTV = estadoCuarto = estadoPasillo = estadoBanio = true;
        encenderTodo();
        break;
      case '7': // Control manual de la barrera
        modoAutomatico = false;
        if (barreraAbierta) {
          cerrarBarrera();
        } else {
          abrirBarrera();
        }
        break;
      case '8': // Cambiar a modo automático
        modoAutomatico = true;
        Serial.println("Modo automático activado");
        break;
    }
  }

  // Modo automático con sensor ultrasónico
  if (modoAutomatico) {
    long duracion;
    int distancia;

    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    duracion = pulseIn(echoPin, HIGH);
    distancia = duracion * 0.034 / 2;

    Serial.print("Distancia: ");
    Serial.print(distancia);
    Serial.println(" cm");

    if (distancia <= distanciaUmbral && distancia > 0 && !barreraAbierta) {
      abrirBarrera();
      tiempoAbierta = millis();
    }

    if (barreraAbierta && millis() - tiempoAbierta >= tiempoEsperaAbierta && distancia > distanciaUmbral) {
      cerrarBarrera();
    }
  }

  delay(300);
}

void apagarTodo() {
  digitalWrite(ledSala1, LOW); digitalWrite(ledSala2, LOW); digitalWrite(ledSala3, LOW); digitalWrite(ledSala4, LOW);
  digitalWrite(ledTV, LOW);
  digitalWrite(ledCuarto1, LOW); digitalWrite(ledCuarto2, LOW); digitalWrite(ledCuarto3, LOW); digitalWrite(ledCuarto4, LOW);
  digitalWrite(ledPasillo1, LOW); digitalWrite(ledPasillo2, LOW);
  digitalWrite(ledBanio1, LOW); digitalWrite(ledBanio2, LOW);
}

void encenderTodo() {
  digitalWrite(ledSala1, HIGH); digitalWrite(ledSala2, HIGH); digitalWrite(ledSala3, HIGH); digitalWrite(ledSala4, HIGH);
  digitalWrite(ledTV, HIGH);
  digitalWrite(ledCuarto1, HIGH); digitalWrite(ledCuarto2, HIGH); digitalWrite(ledCuarto3, HIGH); digitalWrite(ledCuarto4, HIGH);
  digitalWrite(ledPasillo1, HIGH); digitalWrite(ledPasillo2, HIGH);
  digitalWrite(ledBanio1, HIGH); digitalWrite(ledBanio2, HIGH);
}

void abrirBarrera() {
  for (int angulo = 100; angulo >= 5; angulo--) {
    miServo.write(angulo);
    delay(10);
  }
  barreraAbierta = true;
  Serial.println("Barrera abierta");
}

void cerrarBarrera() {
  for (int angulo = 5; angulo <= 100; angulo++) {
    miServo.write(angulo);
    delay(10);
  }
  barreraAbierta = false;
  Serial.println("Barrera cerrada");
}
