#include <Wire.h>
#include "RTClib.h"
#include <Servo.h>

RTC_DS1307 rtc;
Servo servoMotor;

const int buzzer = 8;
const int led = 7;
const int servoPin = 9;

// Medicine reminder time (change for testing)
const int setHour = 16;   // 4 PM
const int setMinute = 20; // 20 minutes

void setup() {
  Serial.begin(9600);
  Wire.begin();
  rtc.begin();
  servoMotor.attach(servoPin);

  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  servoMotor.write(0); // lid closed position

  if (!rtc.isrunning()) {
    Serial.println("RTC not running, setting time...");
    rtc.adjust(DateTime(F(__DATE__), F(__TIME__))); // auto set time
  }

  Serial.println("Smart Medicine Reminder System Started");
}

void loop() {
  DateTime now = rtc.now();

  Serial.print("Current Time: ");
  Serial.print(now.hour());
  Serial.print(":");
  Serial.println(now.minute());

  if (now.hour() == setHour && now.minute() == setMinute) {
    // Reminder time reached
    Serial.println("Time for medicine!");

    tone(buzzer, 1000);      // buzzer ON
    digitalWrite(led, HIGH);
    servoMotor.write(90);   // open lid

    delay(10000);           // open for 10 seconds

    servoMotor.write(0);    // close lid
    noTone(buzzer);
    digitalWrite(led, LOW);

    delay(60000);           // avoid repeating within same minute
  }

  delay(1000);
}
