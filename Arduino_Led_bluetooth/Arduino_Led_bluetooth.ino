#include <SoftwareSerial.h>

SoftwareSerial BTSerial(10, 11); // RX, TX
const int LED_PIN = 13;

void setup() {
  Serial.begin(9600);         // Serial Monitor
  BTSerial.begin(9600);       // HC-06 baud rate
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW); // Ensure LED is OFF initially
}

void loop() {
  if (BTSerial.available()) {
    char command = BTSerial.read(); // Read single character
    if (command == '1') { 
      digitalWrite(LED_PIN, HIGH); // Turn LED ON
      Serial.println("LED ON");
    } else if (command == '0') { 
      digitalWrite(LED_PIN, LOW); // Turn LED OFF
      Serial.println("LED OFF");
    }
  }
}
