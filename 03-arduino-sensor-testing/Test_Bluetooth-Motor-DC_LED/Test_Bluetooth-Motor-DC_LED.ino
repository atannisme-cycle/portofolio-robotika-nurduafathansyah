//#include <SoftwareSerial.h>
#include <AFMotor.h>
int LED1 = 8;
int LED2 = 7;
int data;
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);
    
void setup() {
  pinMode (LED1,OUTPUT);
  pinMode (LED2,OUTPUT);
  Serial.begin(9600);
  motor1.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  motor2.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  motor3.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  motor4.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  motor1.run(LOW);
  motor2.run(LOW);
  motor3.run(LOW);
  motor4.run(LOW);
}

void loop() {
  while (Serial.available()>0){data = Serial.read();}

   if (data== 'F'){
     digitalWrite (LED1, HIGH);
     digitalWrite (LED2, LOW);
     Serial.println ("Led Putih On");
     motor1.run(FORWARD);
     motor2.run(FORWARD);
     motor3.run(FORWARD);
     motor4.run(FORWARD);
    }
   else if (data== 'B'){
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, HIGH);
     Serial.println ("Led Kuning On");
     motor1.run(BACKWARD);
     motor2.run(BACKWARD);
     motor3.run(BACKWARD);
     motor4.run(BACKWARD);
    } 
   else  
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, LOW);
     Serial.println ("Led Putih Dan Kuning Off");
}

