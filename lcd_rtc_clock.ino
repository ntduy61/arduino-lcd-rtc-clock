#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <ThreeWire.h>
#include <RtcDS1302.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// DAT, CLK, RST
ThreeWire myWire(7, 6, 8);
RtcDS1302<ThreeWire> Rtc(myWire);

void setup() {
  Serial.begin(9600);

  lcd.init();
  lcd.backlight();

  Rtc.Begin();

  // Set thời gian theo lúc compile
  // Upload lần đầu xong thì comment dòng dưới lại
  Rtc.SetDateTime(RtcDateTime(__DATE__, __TIME__));
}

void loop() {
  RtcDateTime now = Rtc.GetDateTime();

  // Hàng 1: ngày
  lcd.setCursor(0, 0);

  if (now.Day() < 10) lcd.print("0");
  lcd.print(now.Day());
  lcd.print("/");

  if (now.Month() < 10) lcd.print("0");
  lcd.print(now.Month());
  lcd.print("/");

  lcd.print(now.Year());

  // Hàng 2: giờ
  lcd.setCursor(0, 1);

  if (now.Hour() < 10) lcd.print("0");
  lcd.print(now.Hour());
  lcd.print(":");

  if (now.Minute() < 10) lcd.print("0");
  lcd.print(now.Minute());
  lcd.print(":");

  if (now.Second() < 10) lcd.print("0");
  lcd.print(now.Second());

  delay(1000);
}
