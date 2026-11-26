/*
Life From Life Workshop
Finished code
Matt Mapleston 2026
*/

#include <Stepper.h>

const int stepsPerRevolution = 2048;

int sensorRight = A7;   // select the input pin for the potentiometer
int sensorLeft = A6;  // variable to store the value coming from the sensor

int leftLightLevel = 0;
int rightLightLevel = 0;
int difference = 0;

Stepper SpinnerMotor(stepsPerRevolution, 4, 5, 6, 7);
Stepper LiftMotor(stepsPerRevolution, 8, 9, 10, 11);
int singleStep = (stepsPerRevolution/360)*10;
bool FernUp = 0;

void setup() {
  SpinnerMotor.setSpeed(7);
  LiftMotor.setSpeed(7);
  LiftMotor.step(stepsPerRevolution/1.2);
  Serial.begin(38400);
}

void loop() {
  // read the value from the sensor:
  leftLightLevel = analogRead(sensorLeft);
  rightLightLevel = analogRead(sensorRight);

  Serial.print(leftLightLevel);
  Serial.print(",");
  Serial.println(rightLightLevel);

  if leftLightLevel > rightLightLevel {
    SpinnerMotor.step(singleStep);
  }

  
  if leftLightLevel < rightLightLevel {
    SpinnerMotor.step(-singleStep);
  }
  // difference = leftLightLevel = rightLightLevel;

  // if (difference > 40)
  // {
  //   SpinnerMotor.step(singleStep);
  // }
  
  // if (difference < 40) {
  //   SpinnerMotor.step(-singleStep);
  // }

  delay(50);
}
