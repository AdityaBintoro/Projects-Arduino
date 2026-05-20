const int led = 4;                          
int pinsled[led] = {1, 2, 3, 4};             
int potPin = A0;                             
int buzzer = 8;                              

int potValue;
int delayTime;


void setup() {
  for (int i = 0; i < led; i++) {
    pinMode(pinsled[i], OUTPUT);
  }
  pinMode(buzzer, OUTPUT);
}
void tonealert(int delayTime){
  tone(buzzer, 1000);
  delay(delayTime);
  tone(buzzer, 500);
  delay(delayTime);
  noTone(buzzer);

}
void loop() {
  potValue = analogRead(potPin);
  delayTime = map(potValue, 0, 1023, 50, 500);

  
  for (int i = 0; i < led; i++) {
    tonealert(delayTime);  
    digitalWrite(pinsled[i], HIGH);   
    delay(delayTime);
    digitalWrite(pinsled[i], LOW);             
  }

  
  }

