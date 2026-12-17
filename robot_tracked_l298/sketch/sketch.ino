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
