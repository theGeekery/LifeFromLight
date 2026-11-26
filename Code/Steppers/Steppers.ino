/*
Life From Life Workshop
Finished code
Matt Mapleston 2026
*/

#include <Stepper.h>

const int stepsPerRevolution = 2048;

Stepper SpinnerMotor(stepsPerRevolution, 4, 5, 6, 7);
Stepper LiftMotor(stepsPerRevolution, 8, 9, 10, 11);
int singleStep = (stepsPerRevolution/360)*10;

void setup() {
  SpinnerMotor.setSpeed(7);
  LiftMotor.setSpeed(7);
  Serial.begin(38400);
}

void loop() {
  SpinnerMotor.step(singleStep);
  SpinnerMotor.step(-singleStep);
  
  SpinnerMotor.step(stepsPerRevolution/4);

  delay(1000);

  SpinnerMotor.step(stepsPerRevolution/4);

  delay(1000);

  SpinnerMotor.step(stepsPerRevolution/4);

  delay(1000);

  SpinnerMotor.step(-stepsPerRevolution/4);

  delay(1000);

  SpinnerMotor.step(-stepsPerRevolution/4);

  delay(1000);

  SpinnerMotor.step(-stepsPerRevolution/4);

  delay(1000);


}
