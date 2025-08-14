int ldrPin = A0;       // LDR input pin
int buzzerPin = 8;     // Buzzer output pin
int ldrThreshold = 150; // Updated threshold based on new readings

void setup() {
  Serial.begin(9600);
  pinMode(ldrPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  int ldrValue = analogRead(ldrPin);
  Serial.println(ldrValue);

  // Buzz when light is NOT falling (beam blocked)
  if (ldrValue > ldrThreshold) { 
    digitalWrite(buzzerPin, HIGH);
    delay(100); // Short buzz
    digitalWrite(buzzerPin, LOW);
  }

  delay(50); // Small delay for stability
}
