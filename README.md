# Sensor-Controlled Motor Drive

A sensor-based DC motor control system designed using Arduino Nano Every, an L293D H-bridge motor driver, and an LDR-based light sensing circuit. The project combines sensor input, motor control, and regulated power supply design into a single electronic system.

## Project Overview

The system uses an LDR to detect changes in ambient light intensity. The Arduino Nano Every reads the sensor input and controls a DC motor through the L293D motor driver.

The circuit is designed around a 12V input supply, with an LM7805 voltage regulator providing a regulated 5V supply for the controller and associated logic.

The project focuses on circuit design, component integration, motor-driver interfacing, and PCB development using KiCad.

## Key Features

- LDR-based ambient light sensing.
- Arduino Nano Every as the primary controller.
- L293D H-bridge motor driver for DC motor control.
- Regulated 12V-to-5V power supply using LM7805.
- Integrated sensor, control, and motor-driver circuitry.
- Schematic design and PCB layout using KiCad.

## Hardware Components

| Component | Function |
|---|---|
| Arduino Nano Every | Main controller |
| L293D | DC motor driver |
| LDR | Ambient light sensing |
| Fixed resistor (R2) | LDR voltage divider |
| LM7805 | 5V voltage regulation |
| DC motor | Motor output |
| Capacitor (C1) | Supply filtering |
| 12V input connector | External power input |

*Component values and final specifications will be documented as the original design details are recovered.*

## System Architecture

The system follows this functional sequence:

1. The LDR senses ambient light intensity.
2. The sensor circuit produces a corresponding voltage signal.
3. The Arduino Nano Every reads the sensor input.
4. The controller generates motor-control signals.
5. The L293D drives the connected DC motor.

The power supply section accepts a 12V input and uses an LM7805 regulator to provide a 5V logic supply.

## Design Tools

- KiCad – Schematic capture and PCB layout.
- Arduino IDE – Intended firmware development environment.

## Repository Structure

```text
Sensor-Controlled-Motor-Drive/
│
├── README.md
│
├── Images/
│   └── Original_Design/
│
├── Documentation/
│
├── Hardware/
│
└── Firmware/
```

## Project Status

The project includes the original circuit design and PCB design work. The available schematic is being used as the primary reference for recovering and documenting the circuit.

Further documentation, design verification, and firmware development will be added as the project is reconstructed.

## Scope and Limitations

This repository documents the circuit design and engineering work associated with the project. Physical hardware fabrication, motor performance measurements, and experimental validation are not claimed unless supporting evidence is available.

## Author

Sree Karini Reddy K

Electronics and Communication Engineering
