// 4 DC Motors using L293D Motor Driver

const int motor1A = 11;
const int motor1B = 10;
const int motor2A = 9;
const int motor2B = 8;

void setup() {
  pinMode(motor1A, OUTPUT);
  pinMode(motor1B, OUTPUT);
  pinMode(motor2A, OUTPUT);
  pinMode(motor2B, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  // Move Forward for 30 seconds
  Serial.println("FORWARD - 30 seconds");
  forward();
  delay(30000);

  // Move Backward for 60 seconds
  Serial.println("BACKWARD - 60 seconds");
  backward();
  delay(60000);

  // Turn Right and Left alternately for 60 seconds
  Serial.println("RIGHT AND LEFT - 60 seconds");

  unsigned long startTime = millis();

  while (millis() - startTime < 60000) {

    Serial.println("TURN RIGHT");
    turnRight();
    delay(5000);

    Serial.println("TURN LEFT");
    turnLeft();
    delay(5000);
  }

  Serial.println("STOP");
  stopMotors();
  delay(1000);
}


// Forward
void forward() {
  digitalWrite(motor1A, HIGH);
  digitalWrite(motor1B, LOW);
  digitalWrite(motor2A, HIGH);
  digitalWrite(motor2B, LOW);
}


// Backward
void backward() {
  digitalWrite(motor1A, LOW);
  digitalWrite(motor1B, HIGH);
  digitalWrite(motor2A, LOW);
  digitalWrite(motor2B, HIGH);
}


// Turn Right
void turnRight() {
  digitalWrite(motor1A, HIGH);
  digitalWrite(motor1B, LOW);
  digitalWrite(motor2A, LOW);
  digitalWrite(motor2B, HIGH);
}


// Turn Left
void turnLeft() {
  digitalWrite(motor1A, LOW);
  digitalWrite(motor1B, HIGH);
  digitalWrite(motor2A, HIGH);
  digitalWrite(motor2B, LOW);
}


// Stop
void stopMotors() {
  digitalWrite(motor1A, LOW);
  digitalWrite(motor1B, LOW);
  digitalWrite(motor2A, LOW);
  digitalWrite(motor2B, LOW);
}
