const int gasSensorPin = A1; // MQ-2 connected to A0
const int buzzerPin = 11; // Buzzer connected to D8
const int ledPin = 4; // LED connected to D7

void setup()
{
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int gasValue = analogRead(gasSensorPin);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (gasValue > 400) // Adjust threshold if needed
  {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1000); // Buzzer ON
  }
  else
  {
    digitalWrite(ledPin, LOW);
    noTone(buzzerPin); // Buzzer OFF
  }

  delay(100);
}
