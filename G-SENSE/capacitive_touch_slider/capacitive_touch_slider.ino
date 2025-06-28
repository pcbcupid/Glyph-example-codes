#include <Wire.h>
#include "SparkFun_CAP1203.h" // Click here to get the library: http://librarymanager/All#SparkFun_CAP1203

CAP1203 sensor; // Initialize sensor

void setup()
{
 Wire.begin();       // Join I2C bus
 Serial.begin(9600); // Start serial for output

 // Setup sensor
 if (sensor.begin() == false)
 {
   Serial.println("Not connected. Please check connections and read the hookup guide.");
   while (1)
     ;
 }
 else
 {
   Serial.println("Connected!");
 }
}

void loop()
{
 if (sensor.isLeftTouched() == true)
 {
   Serial.println("Left");
 }

 if (sensor.isMiddleTouched() == true)
 {
   Serial.println("Middle");
 }

 if (sensor.isRightTouched() == true)
 {
   Serial.println("Right");
 }
}