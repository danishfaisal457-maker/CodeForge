#define Red 10
#define Yellow 9
#define Green 8
void setup() {
     pinMode(Red,OUTPUT);
     pinMode(Yellow,OUTPUT);
     pinMode(Green,OUTPUT);
}
void loop() {
     digitalWrite(Red,HIGH);
     delay(2000);
     digitalWrite(Red,LOW);
     digitalWrite(Yellow,HIGH);
     delay(2000);
     digitalWrite(Yellow,LOW);
     digitalWrite(Green,HIGH);
     delay(2000);
     digitalWrite(Green,LOW);
}