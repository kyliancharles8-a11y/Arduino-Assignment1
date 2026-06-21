int ledPin = 13;
int startValue = 5;

void flashLED(int times) {
  int flash = 0;

  while (flash < times) {
    digitalWrite(ledPin, HIGH);
    delay(200);
    digitalWrite(ledPin, LOW);
    delay(200);

    flash++;
  }
}

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);

  Serial.println("=== Smart Countdown Starting ===");

  

  while (startValue > 0) {
    Serial.print("Counter is: ");
    Serial.println(startValue);

    
    flashLED(startValue);

    delay(1000);
    startValue=startValue-1;
  }

      Serial.println("=== Countdown Complete ===");
    }

void loop() {
}
