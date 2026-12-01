const int LED_PIN = 14;
const int SENSOR_PIN = 36;

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pinMode(SENSOR_PIN, INPUT);
}

void loop() {
  int moisture = analogRead(SENSOR_PIN);

  Serial.print("Hodnota senzora: ");
  Serial.println(moisture);

  digitalWrite(LED_PIN, HIGH);
  delay(1000);

  digitalWrite(LED_PIN, LOW);
  delay(1000);
}
