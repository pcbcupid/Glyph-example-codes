#define RELAY_PIN 8 // GPIO pin connected to the relay's IN pin

void setup() {
pinMode(RELAY_PIN, OUTPUT);  // Set the relay pin as an output
digitalWrite(RELAY_PIN, LOW);  // Ensure relay is off initially
}

void loop() {
digitalWrite(RELAY_PIN, HIGH);  // Turn relay ON (activate)
delay(2500);  // Wait for 1 second
digitalWrite(RELAY_PIN, LOW);  // Turn relay OFF (deactivate)
delay(2500);  // Wait for 1 second
}