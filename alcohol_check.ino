const int MQ3 = A0;
const int RELAY = 7;
const int BUZZER = 8;
const int LED = 9;

int threshold = 450;

void setup() {
  Serial.begin(9600);

  pinMode(RELAY, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);

  digitalWrite(RELAY, HIGH);
  digitalWrite(BUZZER, LOW);
  digitalWrite(LED, HIGH);

  delay(20000); // MQ3 warm-up
}

void loop() {
  int alcoholValue = analogRead(MQ3);
  Serial.println(alcoholValue);

  if (alcoholValue > threshold) {
    digitalWrite(RELAY, LOW);
    digitalWrite(BUZZER, HIGH);
    digitalWrite(LED, LOW);
    Serial.println("Alcohol Detected!");
  } else {
    digitalWrite(RELAY, HIGH);
    digitalWrite(BUZZER, LOW);
    digitalWrite(LED, HIGH);
    Serial.println("Safe");
  }

  delay(500);
}