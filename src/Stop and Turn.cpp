#include <Arduino.h>
#include <AFMotor.h>
#include <Servo.h>

AF_DCMotor frontRight(1);
AF_DCMotor frontLeft(2);
AF_DCMotor backLeft(3);
AF_DCMotor backRight(4);

Servo scanner;
const uint8_t SERVO_PIN = 10;    // use the pin that worked in your sensor test
const uint8_t TEST_SPEED = 255;

void drive(uint8_t leftDir, uint8_t rightDir) {
  frontLeft.run(leftDir);
  backLeft.run(leftDir);
  frontRight.run(rightDir);
  backRight.run(rightDir);
}

void test(const char* label, int headAngle, uint8_t leftDir, uint8_t rightDir) {
  Serial.println(label);
  scanner.write(headAngle);
  delay(600);                    // head moves first
  drive(leftDir, rightDir);
  delay(3000);
  drive(RELEASE, RELEASE);
  delay(1500);
}

void setup() {
  Serial.begin(9600);
  scanner.attach(SERVO_PIN);
  scanner.write(90);
  frontRight.setSpeed(TEST_SPEED);
  frontLeft.setSpeed(TEST_SPEED);
  backLeft.setSpeed(TEST_SPEED);
  backRight.setSpeed(TEST_SPEED);
  drive(RELEASE, RELEASE);
  Serial.println("Four-wheel test: starting in 5 seconds.");
  delay(5000);
}

void loop() {
  test("FORWARD", 90, FORWARD, FORWARD);
  test("BACKWARD", 90, BACKWARD, BACKWARD);
  test("TURN LEFT", 150, BACKWARD, FORWARD);
  test("TURN RIGHT", 30, FORWARD, BACKWARD);
}