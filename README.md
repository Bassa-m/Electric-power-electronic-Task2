# DC Motor Control using L293D

## Project Description

This project controls four DC motors using an Arduino Uno and the L293D motor driver in Tinkercad.

The motors perform the following sequence:

- Move forward for 30 seconds.
- Move backward for 1 minute.
- Turn right and left alternately for 1 minute.

## Components Used

- Arduino Uno
- L293D Motor Driver
- 4 DC Motors
- 9V Battery
- Breadboard
- Jumper Wires

## Pin Connections

| Arduino Pin | L293D |
|-------------|-------|
| D4 | IN1 |
| D5 | IN2 |
| D6 | IN3 |
| D7 | IN4 |

## How I Built the Project

First, I connected the L293D motor driver to the Arduino Uno and connected the four DC motors to the driver outputs. After that, I connected the power supply and made sure all the wiring was correct in Tinkercad.

Then I wrote the Arduino code to control the motor directions. The program starts by moving the motors forward for 30 seconds, then moves them backward for one minute. Finally, the motors alternate between turning right and left for one minute.

After uploading the code, I tested the simulation in Tinkercad to make sure the motors followed the required sequence.

## Motor Functions

### moveForward()
Moves all four motors forward.

### moveBackward()
Moves all four motors backward.

### turnRight()
Turns the robot to the right.

### turnLeft()
Turns the robot to the left.

### stopMotors()
Stops all motors.

## How to Run

1. Open the project in Tinkercad.
2. Connect the components as shown in the circuit.
3. Upload the Arduino code.
4. Start the simulation.
5. The motors will perform the required movements automatically.

```
