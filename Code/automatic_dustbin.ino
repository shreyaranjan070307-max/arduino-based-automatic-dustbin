#include <Servo.h>

// 1. Assigning your physical Arduino connection pins
const int trigPin = 9;   // Connects to HC-SR04 Trigger Pin
const int echoPin = 10;  // Connects to HC-SR04 Echo Pin
const int servoPin = 11; // Connects to the blue SG90 Servo signal wire

Servo myservo; // Creates a software object to control the physical motor

void setup() {
  // 2. Hardware initialization routine
  pinMode(trigPin, OUTPUT); // The trigger pin will SEND out ultrasonic sound pulses
  pinMode(echoPin, INPUT);  // The echo pin will LISTEN for the bounced sound waves
  
  myservo.attach(servoPin); // Links our software controller to the servo pin
  myservo.write(0);         // Sets initial physical angle to 0 degrees (Lid closed!)
  Serial.begin(9600);       // Initialize Serial Monitor for distance tracking
}

void loop() {
  long duration;
  int distance;

  // 3. Clear the trigger pin to ensure a clean pulse signal
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // 4. Send out a 10-microsecond sonic burst
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // 5. Measure how many microseconds the sound wave took to return
  duration = pulseIn(echoPin, HIGH);

  // 6. Physics calculation: Distance = (Time * Speed of Sound) / 2
  // Sound speed is roughly 0.034 cm/microsecond
  distance = duration * 0.034 / 2;

  // Print live distance to Serial Monitor for debugging
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // 7. Automation Decision Logic
  // If your hand is closer than 20 cm, activate the motor
  if (distance > 0 && distance < 20) { 
    Serial.println(">>> Target detected! Opening Lid... <<<");
    myservo.write(90);  // Rotate arm to 90 degrees to flip open the lid
    delay(3000);        // Keep it open for 3 seconds
    myservo.write(0);   // Rotate arm back to 0 degrees to close lid
    delay(1000);        // Brief rest to prevent rapid re-triggering
  }

  delay(100); // Standard scanning cycle pause
}
