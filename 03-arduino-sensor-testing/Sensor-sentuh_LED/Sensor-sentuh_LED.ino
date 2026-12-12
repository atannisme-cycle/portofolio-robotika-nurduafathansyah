const int pinSensor = A0; 
int sentuh;
int LED = 2;  

void setup() {
 pinMode(pinSensor, INPUT);
 pinMode (LED,OUTPUT);
 Serial.begin (9600);
}

void loop() {
 sentuh = digitalRead(pinSensor);
 Serial.print("Nilai digital: ");  //tampilkan nilai digital pada serial monitor
 Serial.println(sentuh);

 if(sentuh == HIGH){               //Saat nilai sensor LOW LED Off
   digitalWrite(LED, HIGH);
   }

 else if (sentuh == LOW) {        //Saat nilai sensor HIGH LED On
   digitalWrite(LED, LOW); 
   }
}
