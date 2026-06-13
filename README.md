# Arduino-Based Predictive Maintenance System

## Overview

This project demonstrates a Predictive Maintenance System for Industrial Motors using Arduino Uno.

The system monitors motor operating conditions using temperature and vibration data and classifies motor health into Healthy, Warning and Fault states.

Based on the detected condition, the system activates LEDs, an alarm buzzer, and motor control actions.

---

## Features

* Temperature Monitoring using TMP36 Sensor
* Vibration Detection Simulation using Push Button
* Healthy, Warning, and Fault Classification
* LED Status Indicators
* Audible Alarm System
* Motor Speed Control using L293D Motor Driver
* Tinkercad Circuit Simulation

---

## Components Used

* Arduino Uno
* TMP36 Temperature Sensor
* Push Button
* L293D Motor Driver
* DC Motor
* Piezo Buzzer
* Green LED
* Red LED
* Breadboard
* Resistors

---

## System States

### Healthy

* Temperature < 40°C
* No Vibration Detected
* Green LED ON
* Motor Running

### Warning

* Temperature between 40°C and 60°C
* OR Vibration Detected
* Red LED ON
* Buzzer ON
* Motor Speed Reduced

### Fault

* Temperature > 60°C
* Red LED ON
* Alarm Activated
* Motor Stopped

---

## Software Used

* Arduino IDE
* Tinkercad

---

## Author

Warnakulasuriya Rakitha Ishiwara Lowe

Electrical & Electronic Engineering Undergraduate
