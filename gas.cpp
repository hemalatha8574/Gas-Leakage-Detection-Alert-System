/*
  Gas Leakage Detection & Alert System
  Components: Arduino UNO, MQ-2 Gas Sensor, Buzzer, LED
*/

const int gasPin = A0;   // MQ-2 analog output
const int buzzer = 8;    // Buzzer pin
const int led = 9;       // LED pin
int gasValue = 0;        // Variable to store gas level
int threshold = 400;     // Threshold for gas detection

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
  Serial.println("Gas Detection System Initialized...");
}

void loop() {
  gasValue = analogRead(gasPin);   // Read sensor
  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);
    Serial.println("⚠️ ALERT: Gas Leak Detected!");
  } else {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
    Serial.println("✅ Environment Safe");
  }

  delay(1000);
}
