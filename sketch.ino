const int LED_PIN = 18;
void setup() {
 pinMode(LED_PIN, OUTPUT); 
 digitalWrite(LED_PIN, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_PIN, HIGH);
  delay(1000); // this speeds up the simulation

  digitalWrite(LED_PIN, LOW);
  delay(1000); 
}
