#include <Servo.h>

Servo alaDerecha;
Servo alaIzquierda;

const byte pinDerecha = 11;
const byte pinIzquierda = 9;

const int cierreIzquierda = 60;    // Antes 50°: se recoge 10° menos, posicion final del ala mientras mas alto mas se aleja del cuerpo
const int aperturaIzquierda = 20; // posicion incial de entrad del ala, minetras mas alto menos posiblidades de chocar
const int inicioDerecha = ; 120//Mismo que izquierda
const int aperturaDerecha = 60; //mismo que derecha

const int recorrido = 100;
const int paso = 20;
const int pausaEntrePasos = 100;
const int pausaEnExtremo = 500;

int avance = 0;
int direccion = 1;

void moverAlas() {
  // En tu código original, ambas alas alcanzan su extremo al llegar a 50.
  int progreso = constrain(avance, 0, 50);

  int anguloIzquierda = map(progreso, 0, 50, cierreIzquierda, aperturaIzquierda);
  int anguloDerecha = map(progreso, 0, 50, inicioDerecha, aperturaDerecha);

  alaIzquierda.write(anguloIzquierda);
  alaDerecha.write(anguloDerecha);
}

void setup() {
  alaDerecha.attach(pinDerecha);
  alaIzquierda.attach(pinIzquierda);

  moverAlas();
  delay(pausaEnExtremo);
}

void loop() {
  avance = constrain(avance + direccion * paso, 0, recorrido);
  moverAlas();

  if (avance == recorrido || avance == 0) {
    direccion = -direccion;
    delay(pausaEnExtremo);
  } else {
    delay(pausaEntrePasos);
  }
}