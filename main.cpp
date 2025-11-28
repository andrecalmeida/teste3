#include <Arduino.h> 
#include "config.h"
#include <SparkFun_TB6612.h>
#include <DabbleESP32.h>
const int offsetA = 1, offsetB = 1;

// put function declarations here:
int myFunction(int, int);
Motor motor1 = Motor(IN_1A,IN_2A, PWM_A, offsetA, STBY);
Motor motor2 = Motor(IN_1B, IN_2B, PWM_B, offsetB, STBY);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
  Serial.begin(9600);      // make sure your Serial Monitor is also set at this baud rate.
  Dabble.begin("MyEsp32");       //set bluetooth name of your device
}

void loop() {
  // put your main code here, to run repeatedly:
   /*motor1.drive(255,1000);
   motor1.drive(-255,1000);
   motor1.brake();
   delay(1000);

   motor2.drive(255,1000);
   motor2.drive(-255,1000);
   motor2.brake();
   delay(1000);

   forward(motor1,motor2,50);
   delay(1000);

   brake(motor1,motor2);
   delay(1000);*/

   Dabble.processInput();             //this function is used to refresh data obtained from smartphone.Hence calling this function is mandatory in order to get data properly from your mobile.
  Serial.print("KeyPressed: ");
  if (GamePad.isUpPressed())
  {
    forward(motor1, motor2, 100);
    delay(1000);
    Serial.print("Up");
  }
  else{
    brake(motor1, motor2);
  }

  if (GamePad.isDownPressed())
  {
    back(motor1, motor2, -100);
    Serial.print("Down");
    delay(1000);
  }
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}