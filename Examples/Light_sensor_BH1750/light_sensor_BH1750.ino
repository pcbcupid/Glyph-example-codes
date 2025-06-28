#include <BH1750.h>
#include <Wire.h>

BH1750 lightMeter;

void setup() 
{
  Serial.begin(9600);

  // Initialize the I2C bus (BH1750 library doesn't do this automatically)
  Wire.begin();

  lightMeter.begin();

  Serial.println(F("BH1750 begin"));
}

void loop() 
{
  float lux = lightMeter.readLightLevel();
  Serial.print("Light: ");
  Serial.print(lux);
  Serial.println(" lx");
  delay(1000);
}