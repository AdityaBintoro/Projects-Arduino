
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <NewPing.h>

#define led1 2
#define led2 3
#define trigger 8
#define echo 9
#define max_distance 200

LiquidCrystal_I2C lcd(0x27, 16, 2);
NewPing sonar(trigger, echo, max_distance);

void setup() {
  Serial.begin(9600);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  lcd.init();
  lcd.backlight();

}

void loop() {
  int jarak = sonar.ping_cm();

lcd.setCursor(0, 0);
lcd.print("Pengukur Jarak");

lcd.setCursor(0, 1);       
lcd.print("Jarak: ");
lcd.print(jarak);
lcd.print(" cm   ");       

 
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
 if (jarak>0 && jarak < 20) {
  digitalWrite(led1, HIGH);   
  
}
 if (jarak>0 && jarak < 10) {
  digitalWrite(led2, HIGH);  
}

}
