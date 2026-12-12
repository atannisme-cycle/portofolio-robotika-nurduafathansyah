#include <Servo.h>
Servo S;
int TP = 8;             //TP adalah TriggPin atau output ultrasonik
int EP = 9;             //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;


void setup() {
  S.attach (10);         //Pin motor servo output
  pinMode (TP,OUTPUT);  //Pin Transmitter
  pinMode (EP,INPUT);   //Pin Receiver
  }


void loop() {
  ultra();
  S.write(0);
  if(jarak <= 30)
    {
      S.write(90);
      delay (3000);
    }
  else 
    {
      S.write(0);
    }
}

void ultra(){
    digitalWrite(TP, LOW);
    delayMicroseconds(2);
    digitalWrite(TP, HIGH);
    delayMicroseconds(10);
    digitalWrite(TP, LOW);
    delayMicroseconds(2);
    durasi = pulseIn(EP, HIGH);
    jarak = durasi*0.034/2;
}
