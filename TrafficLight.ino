const int redLed = 11;
const int yellowLed = 10;
const int greenLed = 9;

const int redTime = 5000;     // 5 seconds
const int greenTime = 5000;   // 5 seconds
const int yellowTime = 2000;  // 2 seconds

void setup() {
  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
}

// light one LED, wait, then turn it off
void showLight(int pin, int time) {
  digitalWrite(pin, HIGH);
  delay(time);
  digitalWrite(pin, LOW);
}

void loop() {
  showLight(redLed, redTime);
  showLight(yellowLed, yellowTime);
  showLight(greenLed, greenTime);
  showLight(yellowLed, yellowTime); 
}