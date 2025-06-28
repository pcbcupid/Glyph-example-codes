// Segment pins A-G
const int segmentPins[7] = {2, 3, 4, 5, 6, 7, 8};

// Button pins
const int buttonUp = 15;
const int buttonDown = 14;
const int buttonReset = 9;

int currentNumber = 0; // 0–15 (hex)

// Segment patterns for 0–F (common cathode)
const byte digitMap[16][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}, // 9
  {1,1,1,0,1,1,1}, // A
  {0,0,1,1,1,1,1}, // b
  {1,0,0,1,1,1,0}, // C
  {0,1,1,1,1,0,1}, // d
  {1,0,0,1,1,1,1}, // E
  {1,0,0,0,1,1,1}  // F
};

void setup() {
  // Set segment pins as OUTPUT
  for (int i = 0; i < 7; i++) {
    pinMode(segmentPins[i], OUTPUT);
    digitalWrite(segmentPins[i], LOW);
  }

  // Set buttons as INPUT with pull-up
  pinMode(buttonUp, INPUT_PULLUP);
  pinMode(buttonDown, INPUT_PULLUP);
  pinMode(buttonReset, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonUp) == LOW) {
    currentNumber = (currentNumber + 1) % 16; // Wrap from 15 to 0
    delay(200);
  }

  if (digitalRead(buttonDown) == LOW) {
    currentNumber = (currentNumber - 1 + 16) % 16; // Wrap from 0 to 15
    delay(200);
  }

  if (digitalRead(buttonReset) == LOW) {
    currentNumber = 0;
    delay(200);
  }

  displayDigit(currentNumber);
}

// Display a digit 0–F
void displayDigit(int num) {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segmentPins[i], digitMap[num][i]);
  }
}
