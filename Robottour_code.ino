#define BASE_SPEED 140
#define MS_PER_CM 65
#define TURN_RIGHT_90_MS 500
#define TURN_LEFT_90_MS 580
#define TURN_180_MS 1400
const int START_PIN = 2;

// L298N pins
int enA = 5;   // PWM
int in1 = 8;
int in2 = 7;

int enB = 6;   // PWM
int in3 = 4;
int in4 = 3;

// prototypes
void stopMotors();
void forwardCm(float cm);
void backwardCm(float cm);
void turnRight90();
void turnLeft90();
void turn180();
void moveForward(int speedVal);
void moveBackward(int speedVal);
void turnRight(int speedVal);
void turnLeft(int speedVal);

void setup() {
  pinMode(START_PIN, INPUT_PULLUP);

  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);

  pinMode(enB, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  stopMotors();
  delay(1000);
}

void loop() {
  forwardCm(20);
  delay(500);
  turnRight90();
  forwardCm(70);
  delay(500);
  backwardCm(95);
  delay(500);
  turnLeft90();
  delay(500);
  forwardCm(30);
  delay(500);
  turnRight90();
  delay(500);
  forwardCm(90);
  delay(500);
  turnLeft90();
  delay(500);
  forwardCm(30);
  delay(500);
  turnLeft90();
  delay(500);
  forwardCm(31);
  stopMotors();

  while (1) {};

}

// ==== BASIC MOVEMENT ====
void moveForward(int speedVal) {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

  analogWrite(enA, speedVal);
  analogWrite(enB, speedVal);
}

void moveBackward(int speedVal) {
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);

  analogWrite(enA, speedVal);
  analogWrite(enB, speedVal);
}

void turnRight(int speedVal) {
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

  analogWrite(enA, speedVal);
  analogWrite(enB, speedVal);
}

void turnLeft(int speedVal) {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);

  analogWrite(enA, speedVal);
  analogWrite(enB, speedVal);
}

void stopMotors() {
  analogWrite(enA, 0);
  analogWrite(enB, 0);

  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}

// ==== DISTANCE / TURN HELPERS ====
void forwardCm(float cm) {
  moveForward(BASE_SPEED);
  delay(cm * MS_PER_CM);
  stopMotors();
}

void backwardCm(float cm) {
  moveBackward(BASE_SPEED);
  delay(cm * MS_PER_CM);
  stopMotors();
}

void turnRight90() {
  turnRight(BASE_SPEED);
  delay(TURN_RIGHT_90_MS);
  stopMotors();
}

void turnLeft90() {
  turnLeft(BASE_SPEED);
  delay(TURN_LEFT_90_MS);
  stopMotors();
}

void turn180() {
  turnRight(BASE_SPEED);
  delay(TURN_180_MS);
  stopMotors();
}