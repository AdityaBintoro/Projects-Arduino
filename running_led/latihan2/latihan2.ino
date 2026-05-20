const int led = 4;
int pinsled[led] = {1, 2, 3, 4};
void setup() {
  // put your setup code here, to run once:
for(int i =0; i<led; i++){
  pinMode(pinsled[i], OUTPUT);
}
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i =0; i<led; i++){
    digitalWrite(pinsled[i], HIGH); 
    delay(100);
    digitalWrite(pinsled[i], LOW);  
  }
   for(int i =led-2; i>0; i--){
  
    digitalWrite(pinsled[i], HIGH);
    delay(100);
    digitalWrite(pinsled[i], LOW);  
  }
  
  

}
