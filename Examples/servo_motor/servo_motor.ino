#include <ESP32Servo.h>  // Include the ESP32 Servo library

Servo myServo;  // Create a Servo object

#define SERVO_PIN 6 // Use any PWM-capable GPIO on GLYPH-C6

void setup() {
    Serial.begin(115200);  // Start serial communication
    myServo.attach(SERVO_PIN);  // Attach the servo to the defined pin
}

void loop() {
    // Move servo from 0° to 180°
    for (int pos = 0; pos <= 180; pos += 5) {
        myServo.write(pos);
        Serial.print("Servo Position: ");
        Serial.println(pos);
        delay(15);  // Adjust delay for smoother motion
    }

    // Move servo from 180° back to 0°
    for (int pos = 180; pos >= 0; pos -= 5) {
        myServo.write(pos);
        Serial.print("Servo Position: ");
        Serial.println(pos);
        delay(15);
    }
}
