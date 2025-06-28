#include <BleMouse.h>

BleMouse bleMouse("ESP32 BLE Mouse", "MyCompany", 100);

String command = "";

void setup() {
  Serial.begin(115200);
  Serial.println("Starting BLE Mouse...");
  bleMouse.begin();
  Serial.println("BLE Mouse started. Type commands like:");
  Serial.println("  left, right");
  Serial.println("  move up, move down, move left, move right");
  Serial.println("  scroll up, scroll down");
}

void loop() {
  if (bleMouse.isConnected()) {
    if (Serial.available()) {
      command = Serial.readStringUntil('\n');
      command.trim();

      if (command.equalsIgnoreCase("left")) {
        bleMouse.click(MOUSE_LEFT);
        Serial.println("Left click");

      } else if (command.equalsIgnoreCase("right")) {
        bleMouse.click(MOUSE_RIGHT);
        Serial.println("Right click");

      } else if (command.equalsIgnoreCase("move up")) {
        bleMouse.move(0, -10);
        Serial.println("Moved up");

      } else if (command.equalsIgnoreCase("move down")) {
        bleMouse.move(0, 10);
        Serial.println("Moved down");

      } else if (command.equalsIgnoreCase("move left")) {
        bleMouse.move(-10, 0);
        Serial.println("Moved left");

      } else if (command.equalsIgnoreCase("move right")) {
        bleMouse.move(10, 0);
        Serial.println("Moved right");

      } else if (command.equalsIgnoreCase("scroll up")) {
        smoothScroll(1);
        Serial.println("Scrolled up");

      } else if (command.equalsIgnoreCase("scroll down")) {
        smoothScroll(-1);
        Serial.println("Scrolled down");

      } else {
        Serial.println("Unknown command. Try:");
        Serial.println("  left, right");
        Serial.println("  move up/down/left/right");
        Serial.println("  scroll up/down");
      }
    }
  } else {
    Serial.println("Waiting for BLE connection...");
    delay(1000);
  }
}

void smoothScroll(int8_t direction) {
  const int steps = 1;     // For minimal scroll
  const int delayMs = 20;

  for (int i = 0; i < steps; i++) {
    bleMouse.move(0, 0, direction);  // Scroll only
    delay(delayMs);
  }
}
