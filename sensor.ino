
// IEEE NUB Git Lab - Task 2 training project
// Smart Plant Monitor: classroom example (no real credentials).
const int sensorPin = A0;
const int buzzerPin = 8;
const int dryThreshold = 38;

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);
}


void loop() {
  const int moistureReading = analogRead(sensorPin);
  const bool isDry = moistureReading < dryThreshold;

  if (isDry) {
    digitalWrite(buzzerPin, HIGH);
    delay(200);
    digitalWrite(buzzerPin, LOW);
    delay(300);
  } else {
    digitalWrite(buzzerPin, LOW);
    delay(500);
  }

  Serial.print("[LCD] ");
  Serial.println(isDry ? "DRY SOIL" : "SOIL OK");
}

