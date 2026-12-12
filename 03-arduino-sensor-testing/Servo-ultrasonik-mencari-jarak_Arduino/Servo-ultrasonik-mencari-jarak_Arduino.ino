#include <Servo.h>
Servo S;
int TP = 8; //TP adalah TriggPin atau output ultrasonik
int EP = 9; //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;

void setup() {
  S.attach (7); //Pin motor servo output
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
  }

void loop() {
  ultra();
  S.write(0);
  if(jarak <= 10){
  S.write(180);}
  else {S.write(0);}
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
