#define ledred 3
#define ledgreen 4
#define buttonklik1 5
#define buttonklik2 2
 

 bool ls = false;
 unsigned long ldb=0;
 const unsigned long dd=200;
 int status = HIGH;

void setup() {
  pinMode(buttonklik1, INPUT_PULLUP);
  pinMode(buttonklik2, INPUT_PULLUP);
  pinMode(ledred, OUTPUT);
  pinMode(ledgreen, OUTPUT);

}

void loop() {
  unsigned long currentMilis =millis();
  int klikbutton =  digitalRead(buttonklik1);
  int pressbutton =  digitalRead(buttonklik2);

if (klikbutton != status) {
  ldb = currentMilis;
}

if ((currentMilis - ldb) > dd) {
  if (status == HIGH && klikbutton == LOW) {
    ls = !ls;
    digitalWrite(ledred, ls);
  }
}

status = klikbutton; // update untuk next loop


   if(pressbutton == LOW){
    digitalWrite(ledgreen, HIGH);
  }else{
    digitalWrite(ledgreen, LOW); 
  }

}
