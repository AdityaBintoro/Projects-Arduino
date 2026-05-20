const int led = 4;
int pinsled[led] = {1, 2, 3, 4};
int potPin = A0;
int potValue;
int delayTime;
void setup() {
for(int i =0; i<led; i++){
  pinMode(pinsled[i], OUTPUT);
}
}

void loop() {
  potValue = analogRead(potPin);
  delayTime = map(potValue, 0, 1023, 50, 500);
  for(int i =0; i<led; i++){
    digitalWrite(pinsled[i], HIGH); 
    delay(delayTime);
    digitalWrite(pinsled[i], LOW);  
  }
   for(int i =led-2; i>=0; i--){
  
    digitalWrite(pinsled[i], HIGH);
    delay(delayTime);
    digitalWrite(pinsled[i], LOW);  
  }
  
  

}


