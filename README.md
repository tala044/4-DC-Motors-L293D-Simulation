# 4 DC Motors L293D Simulation

## Project Description

This project is an Arduino-based simulation that controls four DC motors using an L293D motor driver. The circuit was designed and simulated using Tinkercad.

The four motors are programmed to perform a sequence of movements:

1. Move forward for 30 seconds.
2. Move backward for 60 seconds.
3. Turn right and left alternately for 60 seconds.

The project demonstrates how an Arduino can control multiple DC motors using an H-Bridge motor driver.

---

## Components Used

* Arduino Uno R3
* L293D Motor Driver
* 4 DC Motors
* 9V Battery
* Jumper Wires

---

## Circuit Connections

### L293D Power Connections

* Enable 1 & 2 → Arduino 5V
* Enable 3 & 4 → Arduino 5V
* Power 1 → Arduino 5V
* Power 2 → 9V Battery Positive (+)
* All L293D Ground pins → Arduino GND
* 9V Battery Negative (-) → Arduino GND

### Arduino Control Connections

* Arduino D8 → L293D Input 1
* Arduino D9 → L293D Input 2
* Arduino D10 → L293D Input 3
* Arduino D11 → L293D Input 4

### Motor Connections

The four motors are connected in two pairs:

* Left-side motors → Output 1 and Output 2
* Right-side motors → Output 3 and Output 4

This configuration allows the Arduino to control the left and right sides independently to simulate forward, backward, right, and left movement.

---

## Movement Sequence

The Arduino program performs the following sequence:

### 1. Forward Movement

All four DC motors rotate in the forward direction for 30 seconds.

### 2. Backward Movement

All four motors reverse their rotation and move backward for 60 seconds.

### 3. Right and Left Movement

The motors alternate their rotation to simulate turning right and left. The system switches between right and left turns every 5 seconds for a total of 60 seconds.

After completing the sequence, the motors stop briefly and the program repeats.

---

## Simulation

The circuit was tested using Tinkercad simulation.

The included simulation demonstrates that all four DC motors respond to the programmed movement sequence.

---

Tinkercad Simulation

You can view and run the complete circuit simulation on Tinkercad using the following link:

Tinkercad Project: [https://www.tinkercad.com/things/k4aA93yNcOb/editel?returnTo=%2Fdashboard ]

## Files Included

* `4_DC_Motors_L293D.ino` — Arduino source code for controlling the motors.
* `4_DC_Motors_L293D_Circuit.jpg` — Screenshot of the complete Tinkercad circuit.
* `4_DC_Motors_L293D_Simulation.mp4` — Video demonstrating the simulation and motor movement.
* `README.md` — Project documentation.

---

## How to Run

1. Open the circuit in Tinkercad.
2. Check that all components and connections are correctly connected.
3. Open the Arduino code.
4. Start the simulation.
5. Observe the following sequence:

   * Forward for 30 seconds
   * Backward for 60 seconds
   * Right and left turns alternately for 60 seconds

---

## Project Objective

The objective of this project is to understand how to control multiple DC motors using an Arduino and an L293D motor driver.

The project also demonstrates motor direction control using digital signals and simulates basic robotic movement, including forward, backward, right, and left movement.

---

## Author

Summer Training Project
