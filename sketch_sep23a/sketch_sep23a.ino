int ledPin = 13;  // Built-in LED or connect external LED
String command = "";

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    command = Serial.readStringUntil('\n');

    if (command == "ON") {
      digitalWrite(ledPin, HIGH);
    }
    else if (command == "OFF") {
      digitalWrite(ledPin, LOW);
    }
  }
}
