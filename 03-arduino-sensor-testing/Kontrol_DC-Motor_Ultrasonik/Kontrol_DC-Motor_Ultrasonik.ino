#include <Servo.h>
#include <AFMotor.h>
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);
Servo servo1; 

int TP   = 7;                  //TP adalah TriggPin atau output ultrasonik
int EP   = 8;                  //EP adalah TriggPin atau input ultrasonik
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
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
  servo1.attach(10); 
  //nyalakan motor dengan PWM dibawah
  motor1.setSpeed(200); //beda motor bisa beda kecepatan walau pabrikan sama
  motor2.setSpeed(200); //beda motor bisa beda kecepatan walau pabrikan sama
  motor3.setSpeed(200); //beda motor bisa beda kecepatan walau pabrikan sama
  motor4.setSpeed(200); //beda motor bisa beda kecepatan walau pabrikan sama
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
  Serial.begin(9600);
}

void loop() {
 ultra();
    if(jarak < 2){
         motor1.run(BACKWARD);
         motor2.run(RELEASE);
         motor3.run(RELEASE);
         motor4.run(BACKWARD);
         servo1.write (90);  
         delay (500);
         servo1.write (0); 
         delay (1000);
         } 
     else 
         servo1.write (0);
         motor1.run(FORWARD);
         motor2.run(RELEASE);
         motor3.run(RELEASE);
         motor4.run(FORWARD);
         delay (1000);

}
