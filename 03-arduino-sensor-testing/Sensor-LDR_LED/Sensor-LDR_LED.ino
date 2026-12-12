int LDR = A0; 
int LED = 2;

void setup() {
  pinMode (LED,OUTPUT);
  pinMode (LDR, INPUT);     // LDR input
  Serial.begin(9600);
  }

void loop() {
  int cahaya = analogRead(LDR); // Memanggil LDR
  if (cahaya < 100)
    {
     digitalWrite (LED, HIGH);
    } 
  if (cahaya > 100)
    {
     digitalWrite (LED, LOW);
    } 
    

}
