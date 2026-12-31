#define AIN1 6 // Motor A Input 1
#define AIN2 7  // Motor A Input 2

void setup() 
{
    pinMode(AIN1, OUTPUT);
    pinMode(AIN2, OUTPUT);
}

void loop(){
    // Move motor forward
    digitalWrite(AIN1, HIGH);
    digitalWrite(AIN2, LOW);
    delay(2000);
    
    // Move motor backward
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, HIGH);
    delay(2000);
    
    // Stop motor
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, LOW);
    delay(2000);
}
