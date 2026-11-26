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

void setup() {
  Serial.begin(38400);
}

void loop() {
  // read the value from the sensor:
  leftLightLevel = analogRead(sensorLeft);
  rightLightLevel = analogRead(sensorRight);

  Serial.print("LEFT = ");
  Serial.println(leftLightLevel);
  Serial.print("RIGHT = ");
  Serial.println(rightLightLevel);

  delay(50);
}
