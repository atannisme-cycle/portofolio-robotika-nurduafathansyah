#include <AFMotor.h>
#include <Servo.h>
Servo s1;
int LED2 = 7;
int LED1 = 8;
AF_DCMotor m1(1);
AF_DCMotor m2(2);
AF_DCMotor m3(3);
AF_DCMotor m4(4);

void setup() { 
  s1.attach(10);    
  pinMode (LED2,OUTPUT);
  pinMode (LED1,OUTPUT);
  m1.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  m2.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  m3.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  m4.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  m1.run(RELEASE);
  m2.run(RELEASE);
  m3.run(RELEASE);
  m4.run(RELEASE);
}

void loop() {
  
  s1.write(180);
  digitalWrite (LED1, HIGH);
  m1.run(FORWARD);
  m2.run(FORWARD);
  m3.run(FORWARD);
  m4.run(FORWARD);
  delay (1000);
  digitalWrite (LED1, LOW);
  delay (1000);
  s1.write(0);
  m1.run(RELEASE);
  m2.run(RELEASE);
  m3.run(RELEASE);
  m4.run(RELEASE);
  digitalWrite (LED2, HIGH);
  delay (1000);
  digitalWrite (LED2, LOW);
  delay (1000);
  m1.run(BACKWARD);
  m2.run(BACKWARD);
  m3.run(BACKWARD);
  m4.run(BACKWARD);
  delay (1000);
  m1.run(RELEASE);
  m2.run(RELEASE);
  m3.run(RELEASE);
  m4.run(RELEASE);
}
