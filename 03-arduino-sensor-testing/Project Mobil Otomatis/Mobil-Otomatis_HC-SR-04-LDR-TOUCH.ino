#include <AFMotor.h>
AF_DCMotor m1(1);              //Motor M1-M4
AF_DCMotor m2(2);
AF_DCMotor m3(3);
AF_DCMotor m4(4);

int LDR  = A1;                 //Pin LDR
int LED1 = 6;                  //Pin LED

int TP   = 8;                  //TP adalah TriggPin atau output ultrasonik
int EP   = 9;                  //EP adalah TriggPin atau input ultrasonik
float  jarak;
long  durasi;

void ultra(){
    digitalWrite(TP, LOW);
    delayMicroseconds(3000);
    digitalWrite(TP, HIGH);
    delayMicroseconds(3000);
    digitalWrite(TP, LOW);
    durasi = pulseIn(EP, HIGH);
    jarak = durasi*0.034/2;
    }


void setup() {
  pinMode (LDR, INPUT);         // set LDR input
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
  pinMode (LED1,OUTPUT);        // set LED
 
  m1.setSpeed(200);             // set kecepatan motor
  m2.setSpeed(200); 
  m3.setSpeed(200); 
  m4.setSpeed(200); 
  m1.run(RELEASE);
  m2.run(RELEASE);
  m3.run(RELEASE);
  m4.run(RELEASE);
  
  Serial.begin(9600); 
}

void loop() {
    int cahaya = analogRead(LDR);        // Memanggil LDR
      if (cahaya < 50){
         digitalWrite (LED1, HIGH);
         } 
      if (cahaya > 50){
         digitalWrite (LED1, LOW);
         } 
  ultra();
      if(jarak <= 15){
        m1.run(RELEASE);    //Motor maju  
        m2.run(RELEASE);    //Motor diam 
        m3.run(RELEASE);
        m4.run(RELEASE);
        delay (200);
        m1.run(BACKWARD);    //Motor maju  
        m2.run(BACKWARD);    //Motor diam 
        m3.run(BACKWARD);
        m4.run(BACKWARD);
        delay (200);
        m1.run(FORWARD);    //Motor maju  
        m2.run(BACKWARD);    //Motor diam 
        m3.run(BACKWARD);
        m4.run(FORWARD);
        delay (200);
        } 
      else 
        m1.run(FORWARD);
        m2.run(FORWARD);
        m3.run(FORWARD);
        m4.run(FORWARD);
}
