const int tempPin = A0;
const int buttonPin = 7;

const int greenLED = 8;
const int motorEN = 9;
const int motorIN1 = 10;
const int motorIN2 = 11;
const int redLED = 12;
const int buzzer = 13;

void setup() {
  Serial.begin(9600);

  pinMode(buttonPin, INPUT_PULLUP);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  pinMode(motorEN, OUTPUT);
  pinMode(motorIN1, OUTPUT);
  pinMode(motorIN2, OUTPUT);

  digitalWrite(motorIN1, HIGH);
  digitalWrite(motorIN2, LOW);
}

void loop() {
  int sensorValue = analogRead(tempPin);

  float voltage = sensorValue * (5.0 / 1023.0);
  float temperature = (voltage - 0.5) * 100.0;

  bool vibration = (digitalRead(buttonPin) == LOW);

  Serial.print("Temperature = ");
  Serial.print(temperature);
  Serial.print(" C | Vibration = ");

  if (vibration) {
    Serial.print("DETECTED");
  } else {
    Serial.print("NORMAL");
  }

  if (temperature < 40 && !vibration) {
    digitalWrite(greenLED, HIGH);
    digitalWrite(redLED, LOW);
    noTone(buzzer);

    analogWrite(motorEN, 255);

    Serial.println(" | STATUS: HEALTHY");
  }

  else if (temperature >= 40 && temperature < 60 || vibration) {
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
    tone(buzzer, 1000);

    analogWrite(motorEN, 120);

    Serial.println(" | STATUS: WARNING");
  }

  else {
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
    tone(buzzer, 2000);

    analogWrite(motorEN, 0);

    Serial.println(" | STATUS: FAULT");
  }

  delay(1000);
}