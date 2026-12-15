#include <ESP32Servo.h>

// Déclaration des objets servo
Servo servo1;

// Déclaration des pins (broches) associées aux servos
const int servo1Pin = 25;

// Rapidité du servo
//const int vitesseServo = 30; // La valeur est en millisecondes (1000 ms = 1 s). Temps entre chaque pas (angle, step) de servo 


void setup() {

  // Ouvertures des ports sériels
  Serial.begin(115200);

  servo1.setPeriodHertz(50);

  // Connecte le servo1 à la broche GPIO25
  servo1.attach(servo1Pin, 1000, 2000);

  // Inititalisation de la position du servo
  servo1.write(20);

  // Délai de 1 seconde avant le début de loop
  delay(150);

}


void loop() {

  // Mouvement doux vers la droite
  for (int angle = 55; angle <= 125; angle++) {

    servo1.write(angle);
    delay(10);
  }
  delay(100);
     
  // Mouvement doux vers la gauche
    for (int angle = 125; angle >= 55; angle--) {

    servo1.write(angle);
    delay(10);
  }
  delay(150);

}