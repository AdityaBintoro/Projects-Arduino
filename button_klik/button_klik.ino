#define led 3
#define buttonklik1 2
#define buttonklik2 1


 
int sb1 = HIGH;  // high artinya mati
int sb2 = HIGH;

void setup() {
  pinMode(buttonklik1, INPUT_PULLUP);
  pinMode(buttonklik2, INPUT_PULLUP);
  pinMode(led, OUTPUT);


}

void loop() {
  int klikbutton1 = digitalRead(buttonklik1);
  int klikbutton2 = digitalRead(buttonklik2);
  if(sb1 == HIGH && klikbutton1 == LOW){ 
    digitalWrite(led, HIGH);
  }
  else if(sb2 == HIGH && klikbutton2 == LOW){
    digitalWrite(led, LOW);
 }
  sb1 = klikbutton1;
  sb2 = klikbutton2;
  
}
