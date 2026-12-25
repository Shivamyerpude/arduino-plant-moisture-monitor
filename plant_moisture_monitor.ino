const int dryReading = 650;
const int wetReading = 350;
const int warningLed = 8;

void setup() {
  pinMode(warningLed, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int reading = analogRead(A0);
  if (dryReading == wetReading) {
    Serial.println("Set different dry and wet readings.");
    digitalWrite(warningLed, LOW);
  } else {
    long moisture = constrain(map(reading, dryReading, wetReading, 0, 100), 0, 100);
    digitalWrite(warningLed, moisture < 35 ? HIGH : LOW);
    Serial.print(reading);
    Serial.print(" raw, ");
    Serial.print(moisture);
    Serial.println("% relative moisture");
  }
  delay(500);
}

