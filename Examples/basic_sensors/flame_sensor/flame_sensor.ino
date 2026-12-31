#define FLAME_SENSOR_D0 4       // D0 from sensor to GPIO4 on GLYPH-C6
#define FLAME_THRESHOLD 400    // Adjust based on environment

void setup() {
  Serial.begin(115200);
}

void loop() {
  int analogValue = analogRead(FLAME_SENSOR_D0);
  Serial.print("Analog Value: ");
  Serial.println(analogValue);

  if (analogValue < FLAME_THRESHOLD) {
    Serial.println(" Flame Detected!");
  } else {
    Serial.println("No flame.");
  }

  delay(500);
}