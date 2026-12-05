#include <Servo.h>

Servo ojoL;
Servo ojoR;

int posicionL = 90;
int posicionR = 83;

void moverOjos(int destinoL, int destinoR) {
  while (posicionL != destinoL || posicionR != destinoR) {

    if (posicionL < destinoL) {
      posicionL++;
    } else if (posicionL > destinoL) {
      posicionL--;
    }

    if (posicionR < destinoR) {
      posicionR++;
    } else if (posicionR > destinoR) {
      posicionR--;
    }

    ojoL.write(posicionL);
    ojoR.write(posicionR);

    delay(30);
  }
}

void setup() {
  // Pines
  ojoL.attach(11);
  ojoR.attach(10);

  // Centro inicial
  ojoL.write(90);
  ojoR.write(83);

  delay(5000);
}

void loop() {

  // Centro
  moverOjos(90, 83);
  delay(2000);

  // Izquierda
  moverOjos(50, 110);
  delay(2000);

}