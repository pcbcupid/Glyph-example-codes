#include <Arduino.h>

// Define the GPIO pins to test for ESP32C3 board in an array called gpio_pins[]
const int gpio_pins[] = {
  21, 20, 7, 6, 10, 0, 1, 2, 3, 9, 8, 4, 5
};

const int num_pins = sizeof(gpio_pins) / sizeof(gpio_pins[0]); // sizeof(gpio_pins) gives the total size of the gpio_pins array in bytes.sizeof(gpio_pins[0]) gives the size of a single element (Index [0] indicates that the 1st array element,21 is the element under consideration) in the array, also in bytes. By dividing sizeof(gpio_pins) by sizeof(gpio_pins[0]), you get the total number of elements in the array, which is stored in num_pins. Here, the gpio_pins array contains integers (int), and each integer takes 4 bytes. So, sizeof(gpio_pins) would give the total byte size of the array as 17 elements * 4 bytes = 68 bytes. sizeof(gpio_pins[0]) would give 4 bytes, the size of one integer. So 68 / 4 equals 17, giving the number of elements in the array. This method is helpful because it dynamically determines the array's length without requiring manual updates if the array’s size changes.

void setup() 
{
  // Initialize serial communication
  Serial.begin(115200);

  // Configure each pin as output, using a for loop to traverse the array elements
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