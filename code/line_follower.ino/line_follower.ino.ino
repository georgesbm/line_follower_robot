// =====================================================
// ATmega328P LINE FOLLOWER
// Motor Driver : L298N
// Sensors      : 2 x IR Proximity Sensor
// =====================================================

// -------- IR Sensor Pins --------
#define LEFT_SENSOR   2
#define RIGHT_SENSOR  3

// -------- L298N Motor Driver Pins --------
#define ENA 5
#define IN1 8
#define IN2 9

#define ENB 6
#define IN3 10
#define IN4 11

// -------- Motor Speed --------
#define MOTOR_SPEED 200


void setup()
{
  // IR sensors
  pinMode(LEFT_SENSOR, INPUT);
  pinMode(RIGHT_SENSOR, INPUT);

  // Left motor
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  // Right motor
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Set motor speed
  analogWrite(ENA, MOTOR_SPEED);
  analogWrite(ENB, MOTOR_SPEED);

  // Initially stop motors
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}


void loop()
{
  int leftSensor  = digitalRead(LEFT_SENSOR);
  int rightSensor = digitalRead(RIGHT_SENSOR);


  // =================================================
  // BOTH SENSORS LOW
  // Robot moves FORWARD
  // =================================================
  if (leftSensor == LOW && rightSensor == LOW)
  {
    // Left motor forward
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);

    // Right motor forward
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  }


  // =================================================
  // LEFT SENSOR HIGH, RIGHT SENSOR LOW
  // Robot turns LEFT
  // =================================================
  else if (leftSensor == HIGH && rightSensor == LOW)
  {
    // Stop left motor
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);

    // Right motor forward
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  }


  // =================================================
  // LEFT SENSOR LOW, RIGHT SENSOR HIGH
  // Robot turns RIGHT
  // =================================================
  else if (leftSensor == LOW && rightSensor == HIGH)
  {
    // Left motor forward
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);

    // Stop right motor
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
  }


  // =================================================
  // BOTH SENSORS HIGH
  // Stop
  // =================================================
  else
  {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);

    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
  }
}