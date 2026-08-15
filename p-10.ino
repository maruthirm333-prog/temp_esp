 const int LM35_PIN = 34;

void setup() {
  Serial.begin(115200);
}

void loop() {

  int adcValue = analogRead(LM35_PIN);

  float voltage = adcValue * (3.3 / 4095.0);

  float temperature = voltage * 100.0;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  delay(1000);
}