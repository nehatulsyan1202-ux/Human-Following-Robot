#include <NewPing.h>

#define ULTRASONIC_SENSOR_TRIG 11
#define ULTRASONIC_SENSOR_ECHO 12

#define IR_SENSOR_RIGHT 2
#define IR_SENSOR_LEFT 3

int enableRightMotor = 5;
int rightMotorPin1 = 7;
int rightMotorPin2 = 8;

int enableLeftMotor = 6;
int leftMotorPin1 = 9;
int leftMotorPin2 = 10;

void setup()
{
  pinMode(enableRightMotor, OUTPUT);
  pinMode(rightMotorPin1, OUTPUT);
  pinMode(rightMotorPin2, OUTPUT);

  pinMode(enableLeftMotor, OUTPUT);
  pinMode(leftMotorPin1, OUTPUT);
  pinMode(leftMotorPin2, OUTPUT);

  pinMode(IR_SENSOR_RIGHT, INPUT);
  pinMode(IR_SENSOR_LEFT, INPUT);

  Serial.begin(9600);
}

void loop()
{
  int rightIR = digitalRead(IR_SENSOR_RIGHT);
  int leftIR = digitalRead(IR_SENSOR_LEFT);

  Serial.print("Left=");
  Serial.print(leftIR);
  Serial.print(" Right=");
  Serial.println(rightIR);

  if (rightIR == LOW && leftIR == HIGH)
  {
    rotateMotor(25, 125);
  }
  else if (rightIR == HIGH && leftIR == LOW)
  {
    rotateMotor(125, 25);
  }
  else if (rightIR == LOW && leftIR == LOW)
  {
    rotateMotor(75, 75);
  }
  else
  {
    rotateMotor(0, 0);
  }
}

void rotateMotor(int rightMotorSpeed, int leftMotorSpeed)
{
  digitalWrite(rightMotorPin1, HIGH);
  digitalWrite(rightMotorPin2, LOW);

  digitalWrite(leftMotorPin1, HIGH);
  digitalWrite(leftMotorPin2, LOW);

  analogWrite(enableRightMotor, rightMotorSpeed);
  analogWrite(enableLeftMotor, leftMotorSpeed);
}
