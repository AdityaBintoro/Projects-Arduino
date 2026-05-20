int ledGreen = 3;
int ledRed   = 4;

#define klikbutton1 5
#define klikbutton2 2

int status = HIGH;      
bool redState = false;     

void setup() {
  pinMode(ledRed, OUTPUT);
  pinMode(ledGreen, OUTPUT);
  pinMode(klikbutton1, INPUT_PULLUP);
  pinMode(klikbutton2, INPUT_PULLUP);
}

void loop() {
  int klik1 = digitalRead(klikbutton1);
  int klik2 = digitalRead(klikbutton2);

  
  if (status == HIGH && klik1 == LOW) { 
    redState = !redState;                    
    digitalWrite(ledRed, redState);
  }
  status = klik1; 


  if (klik2 == LOW) {
    digitalWrite(ledGreen, HIGH);
  } else {
    digitalWrite(ledGreen, LOW);
  }
}
