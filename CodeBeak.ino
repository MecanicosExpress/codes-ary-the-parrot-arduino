#include <Servo.h>

Servo pico;

const byte pinPico = 9;
const int picoMinimo = 0;
const int picoMaximo = 30;

int anguloPico = picoMinimo;
int direccionPico = 1;

void setup() {
  pico.attach(pinPico);
  pico.write(anguloPico);
  delay(2000);
}

void moverPico() {
  anguloPico += direccionPico;

  if (anguloPico >= picoMaximo) {
    direccionPico = -1;
  }

  if (anguloPico <= picoMinimo) {
    direccionPico = 1;
  }

  pico.write(anguloPico);
  delay(20);
}

void loop() {
  moverPico();
}