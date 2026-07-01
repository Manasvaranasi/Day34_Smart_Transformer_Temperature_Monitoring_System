// Smart Transformer Temperature Monitoring System

const int tempPin = A0;

const int greenLED = 3;
const int yellowLED = 4;
const int redLED = 5;

const int buzzer = 6;

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);

  Serial.println("SMART TRANSFORMER TEMPERATURE MONITORING SYSTEM");
  Serial.println("----------------------------------------------");
}

void loop()
{
  // Read TMP36 Sensor
  int sensorValue = analogRead(tempPin);

  // Convert Analog Value to Voltage
  float voltage = sensorValue * (5.0 / 1023.0);

  // Convert Voltage to Temperature
  float temperature = (voltage - 0.5) * 100.0;

  Serial.print("Temperature : ");
  Serial.print(temperature);
  Serial.print(" C");

  // ---------------- SAFE ----------------
  if (temperature < 40)
  {
    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);

    noTone(buzzer);

    Serial.println("    Status : SAFE");
  }

  // ---------------- WARNING ----------------
  else if (temperature >= 40 && temperature <= 60)
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);

    tone(buzzer, 1000);
    delay(300);
    noTone(buzzer);
    delay(300);

    Serial.println("    Status : WARNING");
  }

  // ---------------- CRITICAL ----------------
  else
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);

    tone(buzzer, 2000);

    Serial.println("    Status : CRITICAL");
  }

  delay(500);
}