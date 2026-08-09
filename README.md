# Arduino-Based Automatic Dustbin

### A Contactless Waste Bin Prototype Using Ultrasonic Sensing

This project is a beginner-level electronics prototype that automatically opens and closes a dustbin lid when an object is detected nearby.

The system uses an HC-SR04 ultrasonic sensor to measure distance. An Arduino UNO processes the sensor input and controls an SG90 servo motor to operate the lid.

> This project was my first hands-on electronics project, built to explore Arduino programming, sensors, motors, and basic hardware-software integration.

## Project Overview

The automatic dustbin detects an object placed within approximately 20 cm of the ultrasonic sensor.

When an object is detected:

1. The HC-SR04 measures the distance.
2. The Arduino processes the measurement.
3. If the distance is less than 20 cm, the servo rotates to 90°.
4. The lid opens.
5. The lid remains open for 3 seconds.
6. The servo returns to 0° and the lid closes.
7. The system resumes scanning for the next object.

## How It Works

The system continuously monitors the area in front of the dustbin using the HC-SR04 ultrasonic sensor.

The working process is:

1. The ultrasonic sensor sends out a short ultrasonic pulse.
2. The sensor receives the reflected echo from a nearby object.
3. The Arduino calculates the object's distance using the echo time.
4. If the detected distance is less than 20 cm, the Arduino activates the SG90 servo.
5. The servo rotates to 90°, opening the dustbin lid.
6. The lid remains open for 3 seconds.
7. The servo returns to 0°, closing the lid.
8. The system resumes scanning for the next object.

### Distance Calculation

The Arduino calculates the distance using the time taken by the ultrasonic pulse to travel to the object and return to the sensor.

```text
Distance = (Time × Speed of Sound) / 2

## Programming

The project is programmed using Arduino C/C++ and uses the `Servo` library to control the SG90 servo motor.

The main automation condition is:

```cpp
if (distance > 0 && distance < 20) {
    myservo.write(90);
    delay(3000);
    myservo.write(0);
}

### Then we'll add one really important section:

## Project Demonstration

This is where we'll put your **actual photos and working video**.

But **don't paste anything yet**. First, tell me:

**Have you already created the project folder on your Mac with your `.ino`, PPT/PDF, photos and video?**

If not, I'll walk you through creating it before we continue the README, because that'll make uploading everything to GitHub MUCH easier.

## Project Demonstration

### Prototype

The prototype was built using a cardboard container with an attached lid, an HC-SR04 ultrasonic sensor, and an SG90 servo motor.

The following images show the physical construction and electronics of the prototype.

<!-- Add project photos here -->

### Working Demonstration

The prototype was tested by placing an object within the detection range of the ultrasonic sensor. The system successfully detected the object, opened the lid automatically, kept it open for 3 seconds, and closed it again.

<!-- Add working demonstration video here -->

## What I Learned

This project gave me my first hands-on experience with electronics and Arduino-based development.

Through this project, I learned:

- How an ultrasonic sensor measures distance
- How to interface sensors with an Arduino UNO
- How to control a servo motor using Arduino
- How digital input and output work in a practical circuit
- How hardware and software interact in an embedded system
- How to debug wiring, code, and mechanical issues
- How to test and document a physical electronics prototype

## Project Files

- `Automatic_Dustbin.ino` — Arduino source code
- `Automatic_Dustbin_Project.pdf` — Project documentation