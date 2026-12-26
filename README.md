# Line Follower Robot

An autonomous line-following robot developed using the ATmega328P microcontroller, infrared sensors, and an L298N motor driver. The robot detects a line on a contrasting surface and adjusts the movement of its two DC motors to follow the path.

## Project Overview

This project involves the design, simulation, programming, and hardware implementation of a two-wheel differential-drive line follower robot. Two digital infrared sensors detect the line position, while the ATmega328P processes the sensor outputs and controls the motors through an L298N dual H-bridge motor driver.

The project was first tested through circuit simulation using Proteus and programmed using the Arduino IDE. The final circuit was assembled and tested on physical hardware.

## Features

- Autonomous line detection and tracking
- Dual infrared sensor-based navigation
- Differential motor control for directional correction
- PWM-based motor speed control
- ATmega328P-based embedded control
- Circuit simulation and physical hardware implementation

## Hardware Components

- ATmega328P-PU microcontroller
- 16 MHz crystal oscillator
- 22 pF capacitors
- Reset push-button and 10 kΩ pull-up resistor
- Two digital IR sensor modules
- L298N dual H-bridge motor driver
- Two 200 RPM BO geared DC motors
- Two wheels and a caster wheel
- Two 3.7 V 18650 lithium-ion cells connected in series
- Dot PCB, IC socket, capacitors, and connecting wires

## Pin Configuration

| Function | ATmega328P Arduino Pin |
|---|---|
| Left IR Sensor | D2 |
| Right IR Sensor | D3 |
| Left Motor Enable (PWM) | D5 |
| Right Motor Enable (PWM) | D6 |
| L298N IN1 | D8 |
| L298N IN2 | D9 |
| L298N IN3 | D10 |
| L298N IN4 | D11 |

## Working Principle

The two IR sensors detect the surface beneath the robot based on infrared reflection. Their digital outputs are read by the ATmega328P, which determines the appropriate motor response.

| Left Sensor | Right Sensor | Robot Action |
|---|---|---|
| LOW | LOW | Move forward |
| HIGH | LOW | Turn left |
| LOW | HIGH | Turn right |
| HIGH | HIGH | Stop |

*The sensor logic above reflects the output conditions used in the implemented program.*

The L298N driver controls the direction of the motors, while PWM signals regulate their speed.

## Software and Tools

- Arduino IDE
- Embedded C / Arduino C++
- Proteus Design Suite
- ATmega328P microcontroller

## Project Structure

```text
line-follower-robot/
├── code/
│   └── line_follower.ino
├── simulation/
├── hardware/
├── docs/
└── README.md
```

## Implementation

1. Designed the circuit using the ATmega328P, IR sensors, and L298N motor driver.
2. Developed the embedded program for sensor-based navigation and motor control.
3. Simulated and verified the circuit using Proteus.
4. Assembled the physical circuit and integrated the motors and sensors.
5. Tested the robot's line-following operation.

## Future Improvements

- Improved sensor calibration and line detection accuracy
- PID-based steering control
- Adjustable motor speed based on path conditions
- Improved PCB design and hardware integration

## Author

**George Sunibabu**

Electronics and Communication Engineering

GitHub: [georgesbm](https://github.com/georgesbm)

---

*This project was developed as part of hands-on learning in embedded systems, microcontroller programming, and robotics.*