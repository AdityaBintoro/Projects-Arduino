
#define BUZZER 2
const int led= 2;
int pinsled[led]= {3, 4};
void setup() {
 Serial.begin(9600);
 pinMode(A5, INPUT_PULLUP); //input sensor cahaya
 pinMode(BUZZER, OUTPUT);

 for(int i=0; i<led; i++){
  pinMode(pinsled[i], OUTPUT); //untuk led
 }

}
void ledblink(int speed){
  for(int i=0; i<led; i++){
    digitalWrite(pinsled[i], HIGH);
    delay(speed);
    digitalWrite(pinsled[i], LOW);
    delay(speed);
  }
  
}

void tonealert(int speed, int freq){
  tone(BUZZER, freq);
  delay(speed);
  tone(BUZZER, 500);
  delay(speed);
  noTone(BUZZER);

}
void loop() {
  int sensor_value = analogRead(A5); 
  if(sensor_value < 100){
    ledblink(500);
     tonealert(300, 1000);
  }

}
