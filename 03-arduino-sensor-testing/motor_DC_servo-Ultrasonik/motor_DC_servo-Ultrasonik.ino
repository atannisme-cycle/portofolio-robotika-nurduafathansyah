
#include <AFMotor.h>
#include <Servo.h>

// DC motor M1, M2, M3, dan M4
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

// DC servo
Servo s; 
int TP = 7; //TP adalah TriggPin atau output ultrasonik
int EP = 8; //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;


void setup() {
  // nyalakan servo servo1 pin10, servo2 pin9
  s.attach(10); 
  // nyalakan motor dengan PWM dibawah
  motor1.setSpeed(200);
  motor2.setSpeed(200);
  motor3.setSpeed(200); 
  motor4.setSpeed(200); 
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
}

 void ultra(){
    digitalWrite(TP, LOW);
    delayMicroseconds(2);
    digitalWrite(TP, HIGH);
    delayMicroseconds(2);
    digitalWrite(TP, LOW);
    durasi = pulseIn(EP, HIGH);
    jarak = durasi*0.034/2;
    }

void loop() {
  ultra();
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD); 
  if(jarak <= 15){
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
  else if (jarak <=15){
    motor1.run(RELEASE);
    motor2.run(RELEASE);
    motor3.run(RELEASE);
    motor4.run(RELEASE);
    s.write(180);
    delay (500);
    s.write(0);
    }
  else if (jarak = 0){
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
 }
