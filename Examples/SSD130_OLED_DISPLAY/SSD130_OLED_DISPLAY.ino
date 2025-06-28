#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() 
{
  Serial.begin(115200);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;);
  }

  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(10, 10);
  display.print("PCBCUPID");

  // Set brightness level (0x00 = dim, 0xFF = bright)
  display.ssd1306_command(SSD1306_SETCONTRAST);
  display.ssd1306_command(0xFF); // Adjust this value (0x00 - 0xFF)

  display.display();
}

void loop() 
{
  // Nothing needed here
}