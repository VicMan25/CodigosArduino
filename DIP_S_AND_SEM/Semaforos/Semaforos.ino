// Definición de pines
const int redPin = 1;
const int yellowPin = 2;
const int greenPin = 3;

const int redPin2 = 4;
const int yellowPin2 = 5;
const int greenPin2 = 6;


// Duración de cada estado en milisegundos
const int redDuration = 4000;
const int yellowDuration = 500;
const int greenDuration = 4000;

const int redDuration2 = 4000;
const int yellowDuration2 = 250;
const int greenDuration2 = 3000;

//------------------------------------------------------------------
int ledPin = 7;  // Pin del LED
int brightness = 0;  // Variable para almacenar el brillo
//------------------------------------------------------------------

void setup() {
  // Configurar pines como salida
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);

  pinMode(redPin2, OUTPUT);
  pinMode(yellowPin2, OUTPUT);
  pinMode(greenPin2, OUTPUT);

  pinMode(ledPin, OUTPUT); 
}

void loop(){
  secuencia1();
  secuencia2();
}

void secuencia1() {
  for (int i = 0; i < 3; i++) {
    // Estado 1: Luz roja encendida
    digitalWrite(redPin, HIGH);
    delay(redDuration);

    digitalWrite(greenPin2, HIGH);
    delay(redDuration2);

    // Estado 2: Luz roja apagada, luz amarilla encendida
    digitalWrite(redPin, LOW);
    digitalWrite(yellowPin, HIGH);
    delay(yellowDuration);

    digitalWrite(greenPin2, LOW);
    digitalWrite(yellowPin2, HIGH);
    delay(yellowDuration2);

    // Estado 3: Luz amarilla apagada, luz verde encendida
    digitalWrite(yellowPin, LOW);
    digitalWrite(greenPin, HIGH);
    delay(greenDuration);

    digitalWrite(yellowPin2, LOW);
    digitalWrite(redPin2, HIGH);
    delay(redDuration2);

    // Estado 4: Luz verde apagada
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin2, LOW);
  }
}
void secuencia2(){
  // Incrementar el brillo gradualmente
  for (brightness = 255; brightness >= 0; brightness++) {
  analogWrite(ledPin, brightness);  // Establecer el valor de brillo

    delay(100);  // Pequeña pausa para suavizar el cambio de brillo
  }

  // Decrementar el brillo gradualmente
  for (brightness = 0; brightness <= 255; brightness--) {
  analogWrite(ledPin, brightness);  // Establecer el valor de brillo

    delay(100);  // Pequeña pausa para suavizar el cambio de brillo
  }
}

