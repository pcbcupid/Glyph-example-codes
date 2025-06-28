
#include <Wire.h>              // Include the Wire library for I2C communication
#include "Adafruit_SHT31.h"    // Include the Adafruit SHT31 library (compatible with SHT35)

// Define I2C pins for GlyphC6
#define SDA_PIN 4  // GPIO4 as SDA (I2C Data)
#define SCL_PIN 5  // GPIO5 as SCL (I2C Clock)

// Create an instance of the SHT31 class (compatible with SHT35)
Adafruit_SHT31 sht35 = Adafruit_SHT31();

void setup() {
    Serial.begin(115200);  // Start serial communication at 115200 baud rate
    
    // Wait for the serial monitor to open (useful for debugging)
    while (!Serial) {
        delay(1000);
    }
    
    Serial.println("SHT35 Sensor Test with GlyphH2");

    // Initialize I2C communication with the defined SDA and SCL pins
    Wire.begin(SDA_PIN, SCL_PIN);  
    
    // Initialize the SHT35 sensor with its default I2C address (0x45 is the alternate address)
    if (!sht35.begin(0x44)) {  
        Serial.println("Couldn't find SHT35 sensor! Check wiring.");
        delay(1000); // Wait before retrying
    } else {
        Serial.println("SHT35 sensor found!");
    }
}

void loop() {
    // Read temperature in Celsius
    float temp = sht35.readTemperature();
    
    // Read humidity in percentage
    float humidity = sht35.readHumidity();
    
    // Check if the readings are valid (not NaN)
    if (!isnan(temp) && !isnan(humidity)) {
        Serial.print("Temperature: ");
        Serial.print(temp);
        Serial.println(" *C");
        
        Serial.print("Humidity: ");
        Serial.print(humidity);
        Serial.println(" %RH");
    } else {
        Serial.println("Failed to read from SHT35 sensor!");
    }

    delay(2000);  // Wait 2 seconds before taking the next reading
}
