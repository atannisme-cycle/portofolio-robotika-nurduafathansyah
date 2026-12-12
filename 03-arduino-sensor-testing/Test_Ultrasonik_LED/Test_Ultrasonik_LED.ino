
#include <Servo.h>
int TP = 8; //TP adalah TriggPin atau output ultrasonik
int EP = 7; //EP adalah TriggPin atau input ultrasonik
int LED1 = 5;
int LED2 = 6;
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
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
  pinMode (LED1,OUTPUT);
  pinMode (LED2,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  ultra();
  if(jarak <= 10)
    {
     digitalWrite (LED2, LOW);
     Serial.println (digitalRead(6));
     delay(1000);
     digitalWrite (LED1, HIGH);
     Serial.println (digitalRead(5));
     delay(1000);
    }
  else 
    {
     digitalWrite (LED1, LOW);
     Serial.println (digitalRead(5));
     delay(1000);
     digitalWrite (LED2, HIGH);
     Serial.println (digitalRead(6));
     delay(1000);
    }
}

