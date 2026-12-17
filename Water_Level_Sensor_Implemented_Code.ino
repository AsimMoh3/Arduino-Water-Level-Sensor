
const int analogInPin = A0;
int sensorValue = 0;
 
void setup() {
  pinMode(2, OUTPUT); // LED 1
  pinMode(3, OUTPUT); // LED 2
  pinMode(4, OUTPUT); // LED 3
  pinMode(6, OUTPUT); // Buzzer
  Serial.begin(9600);
}
 
void loop() {
  sensorValue = analogRead(analogInPin);
  Serial.println(sensorValue);
 
  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(6, LOW);
 
  if (sensorValue >= 100 && sensorValue <= 540) {
    digitalWrite(2, HIGH);
  }
  else if (sensorValue >= 541 && sensorValue <= 650) {
    digitalWrite(3, HIGH);
  }
  else if (sensorValue >= 651 && sensorValue <= 750) {
    digitalWrite(4, HIGH);
    digitalWrite(6, HIGH);
  }
 
  delay(100);
}