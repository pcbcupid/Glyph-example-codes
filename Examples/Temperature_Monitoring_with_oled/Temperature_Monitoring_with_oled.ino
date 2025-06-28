#include <Wire.h>
#include <WiFi.h>
#include <ArduinoJson.h>
#include <U8g2lib.h>

#define SDA_PIN 4  
#define SCL_PIN 5  

U8G2_SH1106_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, SCL_PIN, SDA_PIN);

const char* ssid = "pcbcupid";
const char* password = "pcbcupid";
String APIKEY = "*YOUR API KEY*";
String CityID = "1277333";  // Replace with your city ID
WiFiClient client;
const char* servername = "api.openweathermap.org";

void setup() {
    Serial.begin(115200);
    WiFi.begin(ssid, password);
    
    u8g2.begin();
    u8g2.clearBuffer();
    u8g2.setFont(u8g2_font_5x8_tr);  // Use an even smaller font
    u8g2.drawStr(0, 10, "Connecting...");
    u8g2.sendBuffer();

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }

    Serial.println("\nConnected!");
}

void loop() 
{
    if (WiFi.status() != WL_CONNECTED) 
    {
        Serial.println("WiFi Disconnected. Reconnecting...");
        WiFi.begin(ssid, password);
        return;
    }

    if (client.connect(servername, 80)) 
    {
        client.println("GET /data/2.5/weather?id=" + CityID + "&units=metric&appid=" + APIKEY + " HTTP/1.1");
        client.println("Host: api.openweathermap.org");
        client.println("Connection: close");
        client.println();
    } else 
    {
        Serial.println("Connection failed");
        return;
    }

    // Read response
    String result;
    bool jsonStarted = false;
    while (client.connected() || client.available()) 
    {
        char c = client.read();
        if (c == '{') jsonStarted = true;  // Start when JSON begins
        if (jsonStarted) result += c;
    }
    client.stop();

    Serial.println("Received JSON:");
    Serial.println(result);  // Print the JSON response

    // Parse JSON
    StaticJsonDocument<512> doc;
    DeserializationError error = deserializeJson(doc, result);
    if (error) 
    {
        Serial.print("JSON Parsing Failed: ");
        Serial.println(error.c_str());
        return;
    }

    // Extract temperature, humidity, latitude, longitude, and pressure
    int temperature = doc["main"]["temp"];
    int humidity = doc["main"]["humidity"];
    float latitude = doc["coord"]["lat"];
    float longitude = doc["coord"]["lon"];
    float pressure = doc["main"]["pressure"];  // Pressure in hPa
    
    // Print to Serial Monitor
    Serial.printf("Temperature: %d°C\n", temperature);
    Serial.printf("Humidity: %d%%\n", humidity);
    Serial.printf("Latitude: %.2f\n", latitude);
    Serial.printf("Longitude: %.2f\n", longitude);
    Serial.printf("Pressure: %.2f hPa\n", pressure);

    // Display temperature, humidity, latitude, longitude, and pressure on OLED
    u8g2.clearBuffer();

    // Use even smaller font size for display
    u8g2.setFont(u8g2_font_5x8_tr);  // Smaller font

    u8g2.setCursor(0, 10);
    u8g2.printf("Temp: %d°C", temperature);

    u8g2.setCursor(0, 20);
    u8g2.printf("Humidity: %d%%", humidity);

    u8g2.setCursor(0, 30);
    u8g2.printf("Lat: %.2f", latitude);

    u8g2.setCursor(0, 40);
    u8g2.printf("Lon: %.2f", longitude);

    u8g2.setCursor(0, 50);
    u8g2.printf("Pressure: %.2f hPa", pressure);  // Display pressure

    u8g2.sendBuffer();

    delay(60000);  // Update every minute
}
