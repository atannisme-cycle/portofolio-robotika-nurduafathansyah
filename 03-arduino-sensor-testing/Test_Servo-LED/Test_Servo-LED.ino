
#include <Servo.h>
Servo s1;
//Servo s2;
//Servo s3;
int LED2 = 7;
int LED1 = 8;

void setup() { 
  s1.attach(10);  
//s2.attach(5); 
//s3.attach(6);   
  pinMode (LED2,OUTPUT);
  pinMode (LED1,OUTPUT);
}

void loop() {
  s1.write(180);
  digitalWrite (LED1, HIGH);
  delay (1000);
  digitalWrite (LED1, LOW);
  delay (1000);
  s1.write(0);
  digitalWrite (LED2, HIGH);
  delay (1000);
  digitalWrite (LED2, LOW);
  delay (1000);
}
