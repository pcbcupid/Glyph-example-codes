
//Use this line if you are using GLYPH C3
int led = 1;

//uncomment this line for GLYPH H2
// int led = 0; 

//uncomment this line for GLYPH C6
//int led = 14;

void setup() 
{
  pinMode(led, OUTPUT);     // set LED to be an output pin
}
  void loop() 
{
  digitalWrite(led, HIGH);   // turn the LED on (HIGH is the voltage level)
  delay(1000);                // wait for a one second
  digitalWrite(led, LOW);    // turn the LED off by making the voltage LOW
  delay(1000);                // wait for a one second
}
