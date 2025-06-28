#include <EEPROM.h>

#define EEPROM_ADDRESS 0       // Start EEPROM storage address
#define MAX_DATA_LENGTH 50     // Maximum characters for data storage

char storedData[MAX_DATA_LENGTH];  // Buffer to hold stored data

void setup() {
Serial.begin(115200);
EEPROM.begin(512);  // Initialize EEPROM

// Load stored data from EEPROM
readData();

// Display the stored data after reconnecting
Serial.println("\n✅ Previously Stored Data in EEPROM:");
Serial.println(storedData);

Serial.println("\n🔹 Enter new data to save in EEPROM:");
}

void loop() {
if (Serial.available()) {
  String input = Serial.readStringUntil('\n');  // Read input from Serial Monitor
  input.trim();  // Remove any extra spaces or newlines

  // Check input validity
  if (input.length() > 0 && input.length() < MAX_DATA_LENGTH) {
    input.toCharArray(storedData, MAX_DATA_LENGTH);  // Convert input to char array
    saveData();  // Save to EEPROM

    Serial.println("✅ Data saved successfully!");
    Serial.print("📌 Stored Data: ");
    Serial.println(storedData);
  } else {
    Serial.println("❌ Error: Input too long or empty!");
  }
}
}

// Save data to EEPROM
void saveData() {
for (int i = 0; i < MAX_DATA_LENGTH; i++) {
  EEPROM.write(EEPROM_ADDRESS + i, storedData[i]);
}
EEPROM.commit();  // Commit changes
}

// Read stored data from EEPROM
void readData() {
for (int i = 0; i < MAX_DATA_LENGTH; i++) {
  storedData[i] = char(EEPROM.read(EEPROM_ADDRESS + i));
}
storedData[MAX_DATA_LENGTH - 1] = '\0';  // Ensure null termination
}