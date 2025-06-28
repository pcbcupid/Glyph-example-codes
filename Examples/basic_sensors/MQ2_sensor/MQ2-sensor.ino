#define MQ2_PIN 4  // ADC1 channel (GPIO 4 on GLYPH-C6)

float Ro = 10.0;  // Ro value (calibrated in clean air, update if needed)
const float RL = 3.3; // Load resistance in kilo ohms

// LPG: y = -0.45*log10(x) + 1.3
float getPPM_LPG(float rs_ro) {
  return pow(10, ((log10(rs_ro) - 1.3) / -0.45));
}

// CO: y = -0.38*log10(x) + 1.55
float getPPM_CO(float rs_ro) {
  return pow(10, ((log10(rs_ro) - 1.55) / -0.38));
}

// SMOKE: y = -0.42*log10(x) + 0.93
float getPPM_Smoke(float rs_ro) {
  return pow(10, ((log10(rs_ro) - 0.93) / -0.42));
}

void setup() {
  Serial.begin(115200);
  analogReadResolution(12); // 12-bit ADC for ESP32
}

void loop() {
  int adcValue = analogRead(MQ2_PIN);
  float voltage = adcValue * 3.3 / 4095.0;
  float Rs = ((3.3 - voltage) * RL) / voltage; // Sensor resistance
  float rs_ro = Rs / Ro;

  float ppmLPG = getPPM_LPG(rs_ro);
  float ppmCO = getPPM_CO(rs_ro);
  float ppmSmoke = getPPM_Smoke(rs_ro);

  Serial.print("ADC: "); Serial.print(adcValue);
  Serial.print(" | V: "); Serial.print(voltage, 2);
  Serial.print(" V | Rs/Ro: "); Serial.print(rs_ro, 2);
  Serial.print(" | LPG: "); Serial.print(ppmLPG, 0); Serial.print(" ppm");
  Serial.print(" | CO: "); Serial.print(ppmCO, 0); Serial.print(" ppm");
  Serial.print(" | Smoke: "); Serial.print(ppmSmoke, 0); Serial.println(" ppm");

  delay(2000);
}
