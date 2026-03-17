#include <ESP32Servo.h>

Servo panServo;
Servo tiltServo;

// Define GPIO pins for servos
#define PAN_PIN 26
#define TILT_PIN 27

void setup() {
  Serial.begin(115200);
  
  // Allow allocation of all timers
  ESP32PWM::allocateTimer(0);
  ESP32PWM::allocateTimer(1);
  ESP32PWM::allocateTimer(2);
  ESP32PWM::allocateTimer(3);
  
  // Attach servos to pins
  panServo.attach(PAN_PIN);
  tiltServo.attach(TILT_PIN);
  
  panServo.write(90); // Center position
  tiltServo.write(90); // Center position
  Serial.println("Servos Initialized to Center");
}

void loop() {
  // Sweep pan
  for (int pos = 0; pos <= 180; pos += 1) { 
    panServo.write(pos);
    delay(15);
  }
  for (int pos = 180; pos >= 0; pos -= 1) { 
    panServo.write(pos);
    delay(15);
  }
  
  // Sweep tilt
  for (int pos = 45; pos <= 135; pos += 1) { 
    tiltServo.write(pos);
    delay(15);
  }
  for (int pos = 135; pos >= 45; pos -= 1) { 
    tiltServo.write(pos);
    delay(15);
  }
}
