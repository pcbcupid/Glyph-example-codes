
#include <Wire.h>
#include <DS3231.h>

DS3231 rtc(Wire);  // Initialize DS3231 RTC

void setup() {
  Serial.begin(115200);  // Start Serial communication at 115200 baud rate
  Wire.begin();  // Initialize I2C
  
 //

  Serial.println("Enter the time in hh:mm:ss format:");
}

void loop() {
  if (Serial.available()) {
    String input = Serial.readStringUntil('\n');
    input.trim();  // Remove any extra spaces or newlines

    // Check for correct time format
    if (input.length() == 8 && input[2] == ':' && input[5] == ':') {
      int hour = input.substring(0, 2).toInt();
      int minute = input.substring(3, 5).toInt();
      int second = input.substring(6, 8).toInt();

      // Validate time
      if (isValidTime(hour, minute, second)) {
        rtc.setClockMode(false);  // Use 24-hour format
        rtc.setHour(hour);
        rtc.setMinute(minute);
        rtc.setSecond(second);
        Serial.println("RTC time set successfully!");
      } else {
        Serial.println("Invalid time. Please enter time as hh:mm:ss.");
      }
    } else {
      Serial.println("Invalid format. Please enter time as hh:mm:ss.");
    }
  }

  // Print current RTC time every second
  static unsigned long lastTime = 0;
  if (millis() - lastTime >= 1000) {
    lastTime = millis();
    printTime();
  }
}

// Function to print time from the RTC
void printTime() {
  bool h12, PM_time;
  int hour = rtc.getHour(h12, PM_time);
  int minute = rtc.getMinute();
  int second = rtc.getSecond();

  Serial.printf("RTC Time: %02d:%02d:%02d\n", hour, minute, second);
}

// Validate time input
bool isValidTime(int hour, int minute, int second) {
  return (hour >= 0 && hour < 24) && (minute >= 0 && minute < 60) && (second >= 0 && second < 60);
}