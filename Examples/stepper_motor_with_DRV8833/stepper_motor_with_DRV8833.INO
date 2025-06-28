// For GLYPH-C6 

// Define GPIO pins
#define STEP_PIN 18
#define DIR_PIN  15
#define ENABLE_PIN 20  // Optional (LOW = enabled)

// Define number of steps per revolution (depends on microstepping)
const int stepsPerRevolution = 19200;  // Example for high microstepping

void setup() {
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);
  pinMode(ENABLE_PIN, OUTPUT);
  
  digitalWrite(ENABLE_PIN, LOW);  // Enable driver
  Serial.begin(115200);
  Serial.println("Starting Stepper Test...");
}

void loop() {
  Serial.println("Rotating Clockwise...");
  rotateStepper(true, stepsPerRevolution);
  delay(1000);

  Serial.println("Rotating Counter-Clockwise...");
  rotateStepper(false, stepsPerRevolution);
  delay(1000);
}

void rotateStepper(bool dir, int steps) {
  digitalWrite(DIR_PIN, dir ? HIGH : LOW);
  for (int i = 0; i < steps; i++) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(500);  // Pulse HIGH
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(1000); // Pulse LOW (adjust speed here)
  }
}
