// --- L293D Motor Driver Pins ---
// Left Wheels
const int IN1 = 4;
const int IN2 = 5;
// Right Wheels
const int IN3 = 6;
const int IN4 = 7;

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
  // 1- Move Forward for 30 seconds
  moveForward();
  delay(30000); 

  // 2- Move Backward for 1 minute (60 seconds)
  moveBackward();
  delay(60000); 

  // 3- Alternate Right and Left for 1 minute
  for (int i = 0; i < 30; i++) {
    turnRight();
    delay(1000); // Right for 1 second
    turnLeft();
    delay(1000); // Left for 1 second
  }
}

void moveForward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void moveBackward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}