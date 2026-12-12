//#include <SoftwareSerial.h>
int LED1 = 2;
int LED2 = 3;
int data;
    
void setup() {
  pinMode (LED1,OUTPUT);
  pinMode (LED2,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  while (Serial.available()>0){data = Serial.read();}

   if (data== 'F'){
     digitalWrite (LED1, HIGH);
     digitalWrite (LED2, LOW);
     Serial.println ("Led Putih On");
    }
   else if (data== 'B'){
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, HIGH);
     Serial.println ("Led Kuning On");
    } 
    else if (data== 'L'){
     digitalWrite (LED1, HIGH);
     digitalWrite (LED2, HIGH);
     delay (500);
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, LOW);
     delay (500);
     digitalWrite (LED1, HIGH);
     digitalWrite (LED2, HIGH);
     delay (500);
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, LOW);
     Serial.println ("Led Putih dan Kuning On Kedip Dua Kali");
    } 
    else if (data== 'R'){
     digitalWrite (LED1, HIGH);
     digitalWrite (LED2, LOW);
     delay (500);
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, HIGH);
     delay (500);
     digitalWrite (LED1, HIGH);
     digitalWrite (LED2, LOW);
     delay (500);
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, HIGH);
     Serial.println ("Led Putih dan Kuning On Kedip Dua Kali Selang-Seling");
    } 
   else  
     digitalWrite (LED1, LOW);
     digitalWrite (LED2, LOW);
     Serial.println ("Led Putih Dan Kuning Off");
}

