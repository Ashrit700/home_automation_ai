# Home Automation AI Agent

This repository contains code for a basic home automation system using Arduino and Python. The system reads sensor data (occupancy and brightness) and controls lights and fans automatically. You can later expand this project with AI/machine learning for smart decision-making.

## Features

- Reads room brightness using an LDR sensor
- Detects occupancy using an IR sensor
- Controls lights and fans via a relay module (on Arduino)
- Python script for reading sensor data and basic decision logic
- Ready to upgrade with machine learning models

## Hardware Used

- Arduino Uno/Nano
- LDR (Light Dependent Resistor)
- IR Sensor (motion/occupancy detection)
- Relay module for switching appliances
- LED or small bulb for testing

## How it Works

1. Arduino reads brightness (A0) and occupancy (D2) sensor values.
2. Code sends sensor readings to Python over serial (USB).
3. Python decides whether to turn lights/fans ON or OFF based on sensor inputs.
4. (Optional) Data can be logged and used to train a machine learning model.

## Files

- `home_automation.ipynb` : Jupyter notebook code for reading and decision logic

- `ai_agent_homeautomation.ino` : Arduino sketch for sensor interfacing and device control

## How to Use

1. Upload Arduino code to your board and connect sensors as described.
2. Run the Python script in your preferred environment (Thonny, IDLE, Jupyter).
3. Follow the step-by-step instructions in the notebook/script comments.

## Future Work

- Integrate machine learning models for smarter automation
- Add new sensors (temperature, humidity)
- Build a web or mobile dashboard

## Author

Ashrit Shukla 
ashritshukla34@gmail.com

