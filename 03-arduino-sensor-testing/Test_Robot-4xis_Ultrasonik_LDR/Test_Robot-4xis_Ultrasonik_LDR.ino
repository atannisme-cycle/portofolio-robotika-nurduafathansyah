
#include <Servo.h>
Servo s1;
Servo s2;
Servo s3;
int LED = 2;
int LDR = A0;
int TP = 7; //TP adalah TriggPin atau output ultrasonik
int EP = 8; //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;

void ultra()
{
    digitalWrite(TP, LOW);
    delayMicroseconds(3000);
    digitalWrite(TP, HIGH);
    delayMicroseconds(3000);
    digitalWrite(TP, LOW);
    durasi = pulseIn(EP, HIGH);
    jarak = durasi*0.034/2;
}
    
void setup() 
{
  s1.attach(3);
  s2.attach(4);
  s3.attach(5);
  pinMode (TP,OUTPUT);
  pinMode (EP,INPUT);
  pinMode (LED,OUTPUT);
  pinMode (LDR, INPUT);
  Serial.begin (9600);
}

void loop() 
{
  int cahaya = analogRead(LDR);
  ultra();
  
  if (jarak <= 10)
    {
     s1.write(60); 
     delay (1000);
     s2.write(60);
     delay (1000);
     s3.write(90); 
     delay (1000);
     digitalWrite (LED, HIGH);
    } 
    
  else if (cahaya >= 50)
    {
     s3.write(0); 
     delay (1000);
     s2.write(0);
     delay (1000);
     s1.write(0); 
     delay (1000);
     digitalWrite (LED, LOW);
    } 
    
}

