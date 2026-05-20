#include <NewPing.h>
#include <Servo.h>

#define ledred 2
#define ledgreen 3
#define buzzer 4 
#define trigger 8
#define echo 9
#define max_distance 200

Servo myservo;
NewPing sonar(trigger, echo, max_distance);

void setup() {
  pinMode(ledred, OUTPUT);
  pinMode(ledgreen, OUTPUT);
  pinMode(buzzer, OUTPUT);
  myservo.attach(10);
  Serial.begin(9600);  
 
}
void alert(){
  digitalWrite(buzzer, HIGH);
  delay(100);
  digitalWrite(buzzer, LOW);
}

void loop() {
  int jarak = sonar.ping_cm();

  if (jarak >0 && jarak < 10) {
    alert();
    myservo.write(90);
    digitalWrite(ledgreen, HIGH);
    digitalWrite(ledred, LOW);
    delay(500);


  } else {
    myservo.write(0);
    digitalWrite(ledred, HIGH);
    digitalWrite(ledgreen, LOW);
    digitalWrite(buzzer, LOW);
  }
 delay(1000);
}
