#include <Arduino.h>

// Define the GPIO pins to test for ESP32C6 board
const int gpio_pins[] = {
  16, 17, 23, 22, 21, 20, 19, 18, 15, 14, 9, 8, 7, 6, 0, 1, 2, 3, 4, 5
};

const int num_pins = sizeof(gpio_pins) / sizeof(gpio_pins[0]);

void setup() 
{
  // Initialize serial communication
  Serial.begin(115200);

  // Configure each pin as output
  for (int i = 0; i < num_pins; i++) 
  {
    pinMode(gpio_pins[i], OUTPUT);
  }
}

void loop() 
{
  // Toggle each pin state
  for (int i = 0; i < num_pins; i++) 
  {
    Serial.print("Blinking GPIO pin: ");
    Serial.println(gpio_pins[i]);
    digitalWrite(gpio_pins[i], HIGH);
    delay(2000);
    digitalWrite(gpio_pins[i], LOW);
    delay(1000);
  }

  // Add a delay to make the toggling visible
  delay(100);
}