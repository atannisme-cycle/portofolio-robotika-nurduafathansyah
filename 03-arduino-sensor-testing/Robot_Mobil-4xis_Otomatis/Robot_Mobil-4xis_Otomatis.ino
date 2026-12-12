
#include <AFMotor.h>
#include <Servo.h>

// DC motor M1, M2, M3, dan M4
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

// DC servo
Servo s; 
Servo s1; Servo s2; 
Servo s3; Servo s4; 
int TP1 = 1; //TP adalah TriggPin atau output ultrasonik
int EP1 = 2; //EP adalah TriggPin atau input ultrasonik
int TP2 = 3; //TP adalah TriggPin atau output ultrasonik
int EP2 = 4; //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;


void setup() {
  // nyalakan servo servo1 pin10, servo2 pin9
  s.attach(10); 
  // nyalakan servo 4xis
  s1.attach(6);s2.attach(7);
  s3.attach(8);s4.attach(9);
  // nyalakan motor dengan PWM dibawah
  motor1.setSpeed(200);
  motor2.setSpeed(200);
  motor3.setSpeed(200); 
  motor4.setSpeed(200); 
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
  pinMode (TP1,OUTPUT);
  pinMode (EP1,INPUT);
  pinMode (TP2,OUTPUT);
  pinMode (EP2,INPUT);
}

void ultra1(){
    digitalWrite(TP1, LOW);
    delayMicroseconds(2);
    digitalWrite(TP1, HIGH);
    delayMicroseconds(2);
    digitalWrite(TP1, LOW);
    durasi = pulseIn(EP1, HIGH);
    jarak = durasi*0.034/2;
    }

void ultra2(){
    digitalWrite(TP2, LOW);
    delayMicroseconds(2);
    digitalWrite(TP2, HIGH);
    delayMicroseconds(2);
    digitalWrite(TP2, LOW);
    durasi = pulseIn(EP2, HIGH);
    jarak = durasi*0.034/2;
    }

void loop() {
  ultra1();
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD); 
  if(jarak <= 20){
    motor1.run(RELEASE);
    motor2.run(RELEASE);
    motor3.run(RELEASE);
    motor4.run(RELEASE);
    delay(2000);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
    motor3.run(BACKWARD);
    motor4.run(BACKWARD);
    delay(2000);
    }
  s.write(180);
  delay (500);
  if (jarak = 0){
    motor1.run(BACKWARD);
    motor2.run(FORWARD);
    motor3.run(FORWARD);
    motor4.run(RELEASE);
    delay(2000);
    }
    else if (jarak = 0){
      motor1.run(FORWARD);
      motor2.run(BACKWARD);
      motor3.run(RELEASE);
      motor4.run(FORWARD);
      delay(2000);
      }
    else if (jarak <= 20){
      motor1.run(BACKWARD);
      motor2.run(BACKWARD);
      motor3.run(BACKWARD);
      motor4.run(BACKWARD);
      delay(2000);
     }
  else 
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD); 
      
 //Berhenti Dulu Di Sini, Capek. Lanjut Besok YGY....
   ultra2();
    if (jarak <= 10){
        s1.write(30);
        s2.write(30);
        s3.write(30);
        delay (2000);
        } 
 }
