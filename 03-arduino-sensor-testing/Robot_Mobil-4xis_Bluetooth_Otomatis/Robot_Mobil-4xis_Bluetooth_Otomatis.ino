#include <Servo.h>
#include <AFMotor.h>
AF_DCMotor motor1(1, MOTOR12_1KHZ); 
AF_DCMotor motor2(2, MOTOR12_1KHZ); 
AF_DCMotor motor3(3, MOTOR34_1KHZ);
AF_DCMotor motor4(4, MOTOR34_1KHZ);
char command; 
int TP1 = 2; //TP adalah TriggPin atau output ultrasonik
int EP1 = 3; //EP adalah TriggPin atau input ultrasonik
int TP2 = 4; //TP adalah TriggPin atau output ultrasonik
int EP2 = 5; //EP adalah TriggPin atau input ultrasonik
float jarak;
long durasi;
Servo s; 
Servo s1; Servo s2; 
Servo s3; Servo s4; 

void setup() 
{   
  s.attach(9);
  s1.attach(7);s2.attach(8);
  s3.attach(9);s4.attach(10);    
  Serial.begin(9600);  
}

void loop(){
  s1.write(0);
  delay (1000);
  s2.write(0);
  delay (1000);
  s3.write(60);
  delay (1000);
  s4.write(60);
  delay (1000);
 if(Serial.available() > 0){ 
   command = Serial.read(); 
   //Serial.println(command);
   switch(command){
   case 'F':  
     Forward();
     break;
   case 'B':  
     Back();
     break;
   case 'L':  
     Left();
     break;
   case 'R':
     Right();
     break;
    case 'S':
     Stop(); 
     break;
    }
   }
   
 ultra1(); 
   if(jarak <= 20){
     motor1.setSpeed(0); 
     motor1.run(RELEASE); 
     motor2.setSpeed(0); 
     motor2.run(RELEASE); 
     motor3.setSpeed(0); 
     motor3.run(RELEASE);
     motor4.setSpeed(0);
     motor4.run(RELEASE);  
     }
 ultra2();
  if(jarak <= 10){
    s4.write(0);
    delay (1000);
    s2.write(0);
    delay (1000);
    s3.write(0);
    delay (1000);
    s1.write(30);
    delay (1000);
    s1.write(0);
    delay (1000);
    }
}

void ultra1(){
    digitalWrite(TP1, LOW);
    delayMicroseconds(2);
    digitalWrite(TP1, HIGH);
    delayMicroseconds(2);
    digitalWrite(TP1, LOW);
    durasi = pulseIn(EP1, HIGH);
    jarak = durasi*0.034/2;
    }

void ultra2(){
    digitalWrite(TP2, LOW);
    delayMicroseconds(2);
    digitalWrite(TP2, HIGH);
    delayMicroseconds(2);
    digitalWrite(TP2, LOW);
    durasi = pulseIn(EP2, HIGH);
    jarak = durasi*0.034/2;
    }
    
void Forward()
{
  motor1.setSpeed(255); 
  motor1.run(FORWARD); 
  motor2.setSpeed(255); 
  motor2.run(FORWARD); 
  motor3.setSpeed(255);
  motor3.run(FORWARD); 
  motor4.setSpeed(255);
  motor4.run(FORWARD); 
}

void Back()
{
  motor1.setSpeed(255); 
  motor1.run(BACKWARD); 
  motor2.setSpeed(255); 
  motor2.run(BACKWARD); 
  motor3.setSpeed(255); 
  motor3.run(BACKWARD); 
  motor4.setSpeed(255); 
  motor4.run(BACKWARD); 
}

void Left()
{
  motor1.setSpeed(255);
  motor1.run(FORWARD); 
  motor2.setSpeed(255); 
  motor2.run(BACKWARD); 
  motor3.setSpeed(255); 
  motor3.run(BACKWARD);  
  motor4.setSpeed(255); 
  motor4.run(FORWARD);  
}

void Right()
{
  motor1.setSpeed(255); 
  motor1.run(BACKWARD); 
  motor2.setSpeed(255); 
  motor2.run(FORWARD); 
  motor3.setSpeed(255); 
  motor3.run(FORWARD); 
  motor4.setSpeed(255);
  motor4.run(BACKWARD); 
} 

void Stop()
{
  motor1.setSpeed(0); 
  motor1.run(RELEASE); 
  motor2.setSpeed(0); 
  motor2.run(RELEASE); 
  motor3.setSpeed(0); 
  motor3.run(RELEASE);
  motor4.setSpeed(0);
  motor4.run(RELEASE); 
}
