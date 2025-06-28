#include <Wire.h>
#include "Adafruit_SHT4x.h"

#define SDA_PIN 4  // Define the SDA pin
#define SCL_PIN 5  // Define the SCL pin

Adafruit_SHT4x sht4 = Adafruit_SHT4x();  // Initialize the sensor object

void setup() {
    Serial.begin(115200);
    while (!Serial) {
        delay(10); // Wait for the serial connection
    }

    Serial.println("SHT45 Sensor Test");

    // Initialize I2C with the custom SDA and SCL pins
    Wire.begin(SDA_PIN, SCL_PIN);  // Initialize I2C on custom pins
    Wire.setClock(100000);  // Set I2C clock to 100kHz for communication

    // Initialize the SHT45 sensor
    if (!sht4.begin()) {
        Serial.println("Couldn't find SHT45 sensor!");
        while (1); // Halt here if the sensor isn't found
    }
    Serial.println("SHT45 sensor found");
}

void loop() {
    sensors_event_t humidity, temp;
    sht4.getEvent(&humidity, &temp);  // Get temperature and humidity data

    // Check if the sensor is returning valid data
    if (isnan(temp.temperature) || isnan(humidity.relative_humidity)) {
        Serial.println("Failed to read sensor data!");
    } else {
        // Print temperature and humidity with extra details
        Serial.print("Temperature: ");
        Serial.print(temp.temperature);
        Serial.println(" *C");

        Serial.print("Humidity: ");
        Serial.print(humidity.relative_humidity);
        Serial.println(" %");
    }

    delay(2000); // Wait for 2 seconds before next reading
}