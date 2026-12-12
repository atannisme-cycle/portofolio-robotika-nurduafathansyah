#include <AFMotor.h>
#define relay 8
int TP = 7; //TP adalah TriggPin atau output ultrasonik
int EP = 6; //EP adalah TriggPin atau input ultrasonik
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
  pinMode (relay, OUTPUT);
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
}

void loop() {
  ultra();
  if(jarak <= 30){
    digitalWrite (relay, HIGH);
    }
   else {
    digitalWrite (relay, LOW);
    }
}
