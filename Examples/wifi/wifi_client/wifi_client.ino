#include <WiFi.h>

const char *ssid = "Your_SSID";          // Replace with your WiFi SSID
const char *password = "Your_Password";  // Replace with your WiFi password

void setup() 
{
  Serial.begin(115200); // Initialize serial communication at a baud rate of 115200

// Wait for the serial connection to be established
  while (!Serial) 
  {
    delay(100);
  }

// Print a separator line to the Serial Monitor
  Serial.println();
  Serial.println("******************************************************");

  // Print a message indicating that the Glyph ESP32 is attempting to connect to the WiFi network
  Serial.print("Connecting to ");
  Serial.println(ssid); // Print the SSID you're connecting to

// Start the Wi-Fi connection using the provided credentials
  WiFi.begin(ssid, password);

// Continuously check Wi-Fi status and wait until the Glyph ESP32 is connected
  while (WiFi.status() != WL_CONNECTED) 
  {
    delay(500); // Wait for 500 milliseconds (0.5 seconds)
    Serial.print("."); // Print a dot to indicate progress
  }

// Once connected, print the success message and the assigned local IP address
  Serial.println("");
  Serial.println("WiFi connected");
  Serial.println("IP address: ");
  Serial.println(WiFi.localIP()); // Print the IP address assigned to the Glyph ESP32 by your router
}

void loop() 
{
  // This loop runs continuously after the Glyph ESP32 is connected to Wi-Fi

  // Print the Wi-Fi status to the Serial Monitor
  Serial.println("");
  Serial.println("WiFi connected");
  Serial.println("IP address: ");
  
  // Print the local IP address assigned to the Glyph ESP32
  Serial.println(WiFi.localIP());

  // Wait for 10 seconds before printing the status again
  delay(10000);  // 10,000 milliseconds = 10 seconds
}
