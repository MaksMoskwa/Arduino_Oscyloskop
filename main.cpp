
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int POT = A0;
const int MOTOR = 9;

int odczyt = 0;
int rpm = 0;
int pwm = 0;

void setup() {
  pinMode(MOTOR, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Sterowanie");
  lcd.setCursor(0, 1);
  lcd.print("0-50 RPM");

  delay(2000);
  lcd.clear();
}

void loop() {

  odczyt = analogRead(POT);

  rpm = map(odczyt, 0, 1023, 0, 50);

  pwm = map(rpm, 0, 50, 0, 255);

  analogWrite(MOTOR, pwm);

  lcd.setCursor(0, 0);
  lcd.print("RPM: ");
  lcd.print(rpm);
  lcd.print("     ");

  lcd.setCursor(0, 1);
  lcd.print("PWM: ");
  lcd.print(map(pwm, 0, 255, 0, 100));
  lcd.print("%    ");

  delay(100);
}

