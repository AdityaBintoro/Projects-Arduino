#include <NewPing.h>

const int led = 2;
int pinsled[led]= {3,4};
#define BUZZER 2
#define trigger 8
#define echo 9
#define maxdistance 200

NewPing sonar(trigger, echo, maxdistance);
void setup() {
  for(int i=0; i<led; i++){
    pinMode(pinsled[i], OUTPUT);
  }
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  unsigned int jarak = sonar.ping_cm();
  if(jarak == 0){
      digitalWrite(BUZZER, LOW);
     for(int i=0; i<led; i++){
     digitalWrite(pinsled[i],LOW);

   }


  }else{
    digitalWrite(BUZZER, HIGH);
   for(int i=0; i<led; i++){
    digitalWrite(pinsled[i],HIGH);
    delay(300);
     digitalWrite(pinsled[i],LOW);

   }
  }


}
