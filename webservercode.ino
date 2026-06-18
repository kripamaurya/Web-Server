#include <Servo.h>

Servo angryServo;

const int ledPin = 8;
const int humanButton = 2;
const int servoButton = 3;
const int servoPin = 9;

void setup() {
  pinMode(ledPin, OUTPUT);

  pinMode(humanButton, INPUT_PULLUP);
  pinMode(servoButton, INPUT_PULLUP);

  angryServo.attach(servoPin);
  angryServo.write(0);   // Home position

  digitalWrite(ledPin, LOW);
}

void loop() {

  // Human presses Button 1
  if (digitalRead(humanButton) == LOW) {

    // Turn LED ON
    digitalWrite(ledPin, HIGH);

    // Wait before servo reacts
    delay(1000);

    // Servo attacks 😠
    angryServo.write(90);   // Change angle if needed
    delay(700);             // Hold to press Button 2

    // Return to home
    angryServo.write(0);

    // Wait until Button 1 is released
    while (digitalRead(humanButton) == LOW);
    delay(50);
  }

  // Servo presses Button 2 physically
  if (digitalRead(servoButton) == LOW) {

    // Turn LED OFF
    digitalWrite(ledPin, LOW);

    // Wait until Button 2 is released
    while (digitalRead(servoButton) == LOW);
    delay(50);
  }
}