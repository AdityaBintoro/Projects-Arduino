#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  
  lcd.init();
  lcd.backlight();

}

void loop() {
  lcd.setCursor(0, 0);
  lcd.print("Nama Saya Nadeo");
  for(int i=0; i<16; i++){
    lcd.scrollDisplayRight();
    delay(300);
  }

}
