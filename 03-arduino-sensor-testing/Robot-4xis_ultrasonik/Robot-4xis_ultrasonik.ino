
#include <Servo.h>
Servo s1;
Servo s2;
Servo s3;
Servo s4;
int TP = 7; //TP adalah TriggPin atau output ultrasonik
int EP = 8; //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;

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
  s1.attach(3);s2.attach(5);
  s3.attach(6);s4.attach(9);
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
}

void loop() {
   ultra();
  if(jarak <= 30)
    {
      do {
        s1.write(30);
        s2.write(30);
        s3.write(30);
        delay (2000);
        s1.write(0);
        }  
      while (jarak = 0);
        s4.write(90);
        s1.write(30);
    }
  else 
    {
       s1.write(0);
       s2.write(0);
       s3.write(0);
       s4.write(0);
     }

}
