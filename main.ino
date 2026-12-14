#define LDR_PIN 34
#define LASER_PIN 25
#define BUZZER_PIN 26

void setup() {
  Serial.begin(115200);
  pinMode(LASER_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(LASER_PIN, HIGH);
  Serial.println("Laser Tripwire Armed");
}

void loop() {
  int lightVal = analogRead(LDR_PIN);
  if (lightVal < 1500) {
    Serial.println("[ALERT] Laser Beam Broken!");
    tone(BUZZER_PIN, 1500, 500);
  }
  delay(50);
}
