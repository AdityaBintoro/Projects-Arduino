const int led = 2;
int pinsled[led] = {3, 4};
#define klikbutton1 5
#define klikbutton2 2

int sb1 = HIGH;  // high artinya mati
int sb2 = HIGH;
bool runningmaju = false;
bool runningmundur = false;

void setup() {
  for(int i= 0; i<led; i++){
    pinMode(pinsled[i], OUTPUT);
  } 
  pinMode(klikbutton1, INPUT_PULLUP);
  pinMode(klikbutton2, INPUT_PULLUP);


}

void loop() {
  int klik1 = digitalRead(klikbutton1);
   int klik2 = digitalRead(klikbutton2);

 if(sb1 == HIGH && klik1 == LOW){
    runningmaju = !runningmaju;
    runningmundur=false;

  }

sb1= klik1;

 if(sb2 == HIGH && klik2 == LOW){
    runningmundur = !runningmundur;
    runningmaju=false;
    

  }
sb2 = klik2;

if(runningmaju){
    for(int i= 0; i<led; i++){
    digitalWrite(pinsled[i], HIGH);
    delay(100);
    digitalWrite(pinsled[i], LOW);
} 
}else if(runningmundur){
  for(int i=led-1; i>= 0; i--){
    digitalWrite(pinsled[i], HIGH);
    delay(100);
    digitalWrite(pinsled[i], LOW);

}
}
}

