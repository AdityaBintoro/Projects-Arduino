#include <Wire.h>
#include <LiquidCrystal_I2C.h>


LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();        
  lcd.backlight();   

  lcd.setCursor(5, 0); 
  lcd.print("Gunawan");

  lcd.setCursor(6, 1); 
  lcd.print("Pride");
}

void loop() {
  // tidak ada yang dilakukan di loop
}
