#include <LiquidCrystal.h>
#include <string.h>

const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 7;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

const char text[] = "Let's make our Liquid crystal display scroll the sentence    ";
int offset = 0;

void setup() {
  lcd.begin(16, 2);
}

void loop() {
  lcd.clear ();
  
  int text_length=strlen(text);

  for (int i = 0; i < 16; i++) {
    int index = (offset+i)%text_length;
    lcd.setCursor(i, 0);

    if (index < strlen(text)) {
      lcd.print(text[index]);
    } else {
      lcd.print(" ");
    }
  }

  lcd.setCursor(0, 1);
  lcd.print("                ");   

  delay(200);

  offset++;
  offset = (offset + 1) % text_length;
}

