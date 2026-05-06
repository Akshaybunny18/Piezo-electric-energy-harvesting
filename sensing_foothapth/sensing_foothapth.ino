int pirPin = A0;   
int ledPin = 2;

unsigned long ledOffTime = 0;

void setup() {
    pinMode(pirPin, INPUT);
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int analogVal = analogRead(pirPin);
    unsigned long currentTime = millis();

    Serial.print("Analog: ");
    Serial.println(analogVal);

    // 👉 If condition satisfied ANYTIME → reset timer
    if (analogVal >= 2) {
        digitalWrite(ledPin, HIGH);
        ledOffTime = currentTime + 3000;   // RESET to 3 sec from now
    }

    // 👉 Turn OFF when time expires
    if (currentTime > ledOffTime) {
        digitalWrite(ledPin, LOW);
    }

    delay(100);
}
