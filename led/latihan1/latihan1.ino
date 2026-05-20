#define ledRed 2
#define ledGreen 4

void setup() {
  // put your setup code here, to run once:
  pinMode(ledRed, OUTPUT);
  pinMode(ledGreen, OUTPUT);

}

void loop() {

for(int i=0; i < 4; i++ ){
  digitalWrite(ledRed, HIGH);
  digitalWrite(ledGreen, HIGH);
  delay(500);
  digitalWrite(ledRed, LOW);
  digitalWrite(ledGreen, LOW);

  digitalWrite(ledRed, HIGH);
  digitalWrite(ledRed, LOW);
  delay(500);
  digitalWrite(ledGreen, HIGH);
  digitalWrite(ledGreen, LOW);  

}  
for(int i= 0; i < 4; i++){
  digitalWrite(ledRed, HIGH);
  delay(500);
  digitalWrite(ledRed, LOW);
  digitalWrite(ledGreen, HIGH);
  delay(500);
  digitalWrite(ledGreen, LOW);
  }
 
}
