//#include <SoftwareSerial.h>
#include <AFMotor.h>
int data;
AF_DCMotor m1(1);
AF_DCMotor m2(2);
    
void setup() {
  Serial.begin(9600);
  m1.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  m2.setSpeed(250); //beda motor bisa beda kecepatan walau pabrikan sama
  m1.run(RELEASE);
  m2.run(RELEASE);
}

void loop() {
  while (Serial.available()>0){data = Serial.read();}
   if (data=='F'){
     m1.run(FORWARD);
     m2.run(FORWARD);
    }
   else if (data=='B'){
     m1.run(BACKWARD);
     m2.run(BACKWARD);
    } 
   else if (data=='R'){ 
     m1.run(BACKWARD);
     m2.run(FORWARD);
   }
   else if (data=='L'){ 
     m1.run(FORWARD);
     m2.run(BACKWARD);
   }
   else 
     m1.run(RELEASE);
     m2.run(RELEASE);
}

