#include <Servo.h>
Servo servo;                           // Buat objek servo

int pinServo = 3;
int sensorPin = 2;                     // sensor proximity ke pin 2 Arduino
int value = 0;

void setup() {
  servo.attach(pinServo);              // Servo ke pin 3 Arduino
  pinMode(sensorPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  value = digitalRead(sensorPin);
  if(value == 0) 
    {
     servo.write (0);                 // jika sensor proximity tidak terhalang objek maka tutup tidak terbuka 
     delay(200);
    }
  else 
    {
     servo.write (90);                // jika sensor proximity terhalang objek maka tutup terbuka 
     delay(200);
    }
 } 

