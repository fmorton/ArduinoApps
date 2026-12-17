<<<<<<< HEAD
// Left Motor (Channel A)
const int SPEED_LEFT = 9;             // left speed pin (~D9)
const int DIRECTION_1_LEFT = 4;
const int DIRECTION_2_LEFT = 5;

// Right Motor (Channel B)
const int SPEED_RIGHT = 10;           // right speed pin (~D10)
const int DIRECTION_1_RIGHT = 6;
const int DIRECTION_2_RIGHT = 7;

void setup() {
  pinMode(SPEED_LEFT, OUTPUT);
  pinMode(DIRECTION_1_LEFT, OUTPUT);
  pinMode(DIRECTION_2_LEFT, OUTPUT);

  pinMode(SPEED_RIGHT, OUTPUT);
  pinMode(DIRECTION_1_RIGHT, OUTPUT);
  pinMode(DIRECTION_2_RIGHT, OUTPUT);

  stop();

  delay(2000);
}

void loop() {
  //moveMotor(DIRECTION_1_LEFT, DIRECTION_2_LEFT, SPEED_LEFT, 150);
  ///moveMotor(DIRECTION_1_RIGHT, DIRECTION_2_RIGHT, SPEED_RIGHT, 150);
  //delay(2000);
  // 1. Both motors FORWARD at ~60% speed (PWM 150)
  //moveMotor(DIRECTION_1_LEFT, DIRECTION_2_LEFT, SPEED_LEFT, -150);
  //moveMotor(DIRECTION_1_RIGHT, DIRECTION_2_RIGHT, SPEED_RIGHT, -150);
  //delay(2000);

  move((int[]){200, 200});
  delay(2000);
  stop();
  delay(2000);

  move((int[]){200, -200});
  delay(2000);
  stop();
  delay(2000);

  move((int[]){-200, 200});
  delay(2000);
  stop();
  delay(2000);

  move((int[]){-200, -200});
  delay(2000);
  stop();
  delay(2000);

  // 1. Both motors FORWARD at ~60% speed (PWM 150)

  //moveForward(150);
  //delay(2000);

  // 2. Ramp up to FULL speed (PWM 255)
  //moveForward(255);
  //delay(2000);

  // 3. Stop for 1 second
  //stopMotors();
  //delay(1000);

  // 4. Both motors REVERSE at ~60% speed (PWM 150)
  //moveBackward(150);
  //delay(2000);

  // 5. Stop for 2 seconds before repeating
  //stopMotors();
  //delay(2000);
}

void move(int speeds[]) {
  moveMotor(DIRECTION_1_LEFT, DIRECTION_2_LEFT, SPEED_LEFT, speeds[0]);
  moveMotor(DIRECTION_1_RIGHT, DIRECTION_2_RIGHT, SPEED_RIGHT, speeds[1]);
}

void stop() {
  moveMotor(DIRECTION_1_LEFT, DIRECTION_2_LEFT, SPEED_LEFT, 0);
  moveMotor(DIRECTION_1_RIGHT, DIRECTION_2_RIGHT, SPEED_RIGHT, 0);
}

void moveMotor(int in1, int in2, int en, int speed) {
  analogWrite(en,abs(speed));
  if(speed > 0) {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
  } else {
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
  }
}

//void stopMotor(int in1, int in2, int en) {
//  moveMotor(in1, in2, en, 0);
//}

//void stop() {
//  stopMotor(DIRECTION_1_LEFT, DIRECTION_2_LEFT, SPEED_LEFT);
///  stopMotor(DIRECTION_1_RIGHT, DIRECTION_2_RIGHT, SPEED_RIGHT);
//}

//void moveForward(int speed) {
  // Left motor forward
 // digitalWrite(DIRECTION_1_LEFT, HIGH);
  //digitalWrite(DIRECTION_2_LEFT, LOW);
  //analogWrite(SPEED_LEFT, speed);

  // Right motor forward
  //digitalWrite(DIRECTION_1_RIGHT, HIGH);
  //digitalWrite(DIRECTION_2_RIGHT, LOW);
  //analogWrite(SPEED_RIGHT, speed);
//}

//void moveBackward(int speed) {
  // Left motor backward
  //digitalWrite(DIRECTION_1_LEFT, LOW);
  //digitalWrite(DIRECTION_2_LEFT, HIGH);
  //analogWrite(SPEED_LEFT, speed);

  // Right motor backward
  //digitalWrite(DIRECTION_1_RIGHT, LOW);
  //digitalWrite(DIRECTION_2_RIGHT, HIGH);
  //analogWrite(SPEED_RIGHT, speed);
//}

//void stopMotors() {
  //digitalWrite(DIRECTION_1_LEFT, LOW);
  //digitalWrite(DIRECTION_2_LEFT, LOW);
  //analogWrite(SPEED_LEFT, 0);

  //digitalWrite(DIRECTION_1_RIGHT, LOW);
  //digitalWrite(DIRECTION_2_RIGHT, LOW);
  //analogWrite(SPEED_RIGHT, 0);
//}
=======
void setup() {
}

void loop() {
  delay(1000);
}
>>>>>>> refs/remotes/origin/main
