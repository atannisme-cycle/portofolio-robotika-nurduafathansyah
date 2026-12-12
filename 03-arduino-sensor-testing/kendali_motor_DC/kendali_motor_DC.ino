
#include <AFMotor.h>
//#include <Servo.h>

// DC motor M1, M2, M3, dan M4
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
//AF_DCMotor motor3(3);
//AF_DCMotor motor4(4);
// DC servo1
//Servo servo1; 


void setup() {
  // nyalakan servo servo1 pin10, servo2 pin9
  //servo1.attach(10); 
  //nyalakan motor dengan PWM dibawah
  motor1.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  motor2.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  //motor3.setSpeed(200); //beda motor bisa beda kecepatan walau pabrikan sama
  //motor4.setSpeed(200); //beda motor bisa beda kecepatan walau pabrikan sama
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  //motor3.run(RELEASE);
  //motor4.run(RELEASE);
}

// Test the DC motor, stepper and servo ALL AT ONCE!
void loop() {
  motor1.run(FORWARD);
  motor2.run(FORWARD);
  //motor3.run(FORWARD);
  //motor4.run(FORWARD);
  delay(5000);
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  //motor3.run(RELEASE);
  //motor4.run(RELEASE);
  delay(1000);
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  //motor3.run(BACKWARD);
  //motor4.run(BACKWARD);
  delay(5000);
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  //motor3.run(RELEASE);
  //motor4.run(RELEASE);
  delay(1000);
}
