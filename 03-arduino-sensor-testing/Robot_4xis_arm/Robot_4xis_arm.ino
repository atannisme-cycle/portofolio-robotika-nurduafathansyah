#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3; // create servo object to control a servo
Servo servo4;

int potpin1 = 0;  // analog pin used to connect the potentiometer
int potpin2 = 1;
int potpin3 = 2;
int potpin4 = 3;

int val;    // variable to read the value from the analog pin
int val2;
int val3;
int val4;

void setup() {
  servo1.attach(3);
  servo2.attach(5);
  servo3.attach(6);
  servo4.attach(9);// attaches the servo on pin 9 to the servo object
}

void loop() {
  val = analogRead(potpin1);            // reads the value of the potentiometer (value between 0 and 1023)
  val = map(val, 0, 1023, 0, 180);     // scale it to use it with the servo (value between 0 and 30)
  servo1.write(val);                  // sets the servo position according to the scaled value
  delay(15);                           // waits for the servo to get there

  val2 = analogRead(potpin2);            // reads the value of the potentiometer (value between 0 and 1023)
  val2 = map(val2, 0, 1023, 0, 180);     // scale it to use it with the servo (value between 0 and 90)
  servo2.write(val2);                  // sets the servo position according to the scaled value
  delay(15);        
  
  val3 = analogRead(potpin3);            // reads the value of the potentiometer (value between 0 and 1023)
  val3 = map(val3, 0, 1023, 0, 180);     // scale it to use it with the servo (value between 0 and 180)
  servo3.write(val3);                  // sets the servo position according to the scaled value
  delay(15);    
  
  val4 = analogRead(potpin4);            // reads the value of the potentiometer (value between 0 and 1023)
  val4 = map(val4, 0, 1023, 0, 180);     // scale it to use it with the servo (value between 0 and 180)
  servo4.write(val4);                  // sets the servo position according to the scaled value
  delay(15);                           // waits for the servo to get there
}
