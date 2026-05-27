# Arduino LCD RTC Clock

A simple digital clock project using:

- Arduino UNO
- DS1302 RTC Module
- 16x2 I2C LCD

## Features

- Displays date on line 1
- Displays real-time clock on line 2
- Keeps time even after power loss using RTC battery

## Components

- Arduino UNO
- DS1302 RTC
- LCD 16x2 I2C
- Jumper wires

## Wiring

### DS1302 RTC
| RTC | Arduino |
|---|---|
| VCC | 5V |
| GND | GND |
| CLK | D6 |
| DAT | D7 |
| RST | D8 |

### LCD 16x2 I2C
| LCD | Arduino |
|---|---|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

## Libraries

Install:
- LiquidCrystal_I2C
- Rtc by Makuna

## Demo

<img width="3060" height="4080" alt="IMG_20260527_204253" src="https://github.com/user-attachments/assets/a8cc5d6c-ee4f-4167-b347-3c0fc4115a98" />



  delay(1000);
}
