#define SENSOR_PIN 7 // GPIO7 connected to OUT pin of IR obstacle avoidance sensor

void setup() 
{
  // initialize serial communication at 115200 bits per second:
  Serial.begin(115200);
  // initialize the GLYPH pin as an input
  pinMode(SENSOR_PIN, INPUT);
}

void loop() 
{
  // read the state of the the input pin:
  int state = digitalRead(SENSOR_PIN);

  if (state == LOW)
    Serial.println("The obstacle is present");
  else
    Serial.println("The obstacle is NOT present");

  delay(100);
}
