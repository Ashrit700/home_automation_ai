int pirPin = 2;        // PIR sensor output
int lightPin = 8;      // Light LED
int fanPin = 9;        // Fan LED

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(lightPin, OUTPUT);
  pinMode(fanPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int motion = digitalRead(pirPin);  // 1 if motion detected, 0 otherwise
  int brightness = analogRead(A0);   // optional: use LDR on A0 for brightness

  // Send data to Python
  Serial.print("BRIGHTNESS:");
  Serial.print(brightness);
  Serial.print(",PEOPLE:");  // using motion as "people"
  Serial.println(motion);

  // Read Python commands for LEDs
  if (Serial.available() > 0) {
    char cmd = Serial.read();
    if (cmd == 'L') digitalWrite(lightPin, HIGH);
    if (cmd == 'l') digitalWrite(lightPin, LOW);
    if (cmd == 'F') digitalWrite(fanPin, HIGH);
    if (cmd == 'f') digitalWrite(fanPin, LOW);
  }

  delay(1000);  // 1-second interval
}

