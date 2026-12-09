// Left Motor (Channel A)
const int ENA = 9;   // PWM speed pin (~D9)
const int IN1 = 4;   // Direction 1
const int IN2 = 5;   // Direction 2

// Right Motor (Channel B)
const int ENB = 10;  // PWM speed pin (~D10)
const int IN3 = 6;   // Direction 1
const int IN4 = 7;   // Direction 2

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  stopMotors();
  delay(2000); // 2-second pause before starting so you can set the robot down
}

void loop() {
  // 1. Both motors FORWARD at ~60% speed (PWM 150)
  moveForward(150);
  delay(2000);

  // 2. Ramp up to FULL speed (PWM 255)
  moveForward(255);
  delay(2000);

  // 3. Stop for 1 second
  stopMotors();
  delay(1000);

  // 4. Both motors REVERSE at ~60% speed (PWM 150)
  moveBackward(150);
  delay(2000);

  // 5. Stop for 2 seconds before repeating
  stopMotors();
  delay(2000);
}

// --- Helper Functions ---

void moveForward(int speed) {
  // Left motor forward
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, speed);

  // Right motor forward
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENB, speed);
}

void moveBackward(int speed) {
  // Left motor backward
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, speed);

  // Right motor backward
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENB, speed);
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, 0);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(ENB, 0);
}
