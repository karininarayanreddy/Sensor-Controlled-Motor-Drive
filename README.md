# Sensor-Controlled Motor Drive

A sensor-based DC motor control system designed around an Arduino Nano Every, an LDR-based light sensing circuit, and an L293D H-bridge motor driver. The project combines sensor interfacing, motor-control logic, regulated power supply design, and PCB development using KiCad.

## Project Overview

The system is designed to detect changes in ambient light intensity using a Light Dependent Resistor (LDR). The sensor signal is read by the microcontroller, which determines the motor-control state based on the detected light condition.

The original circuit design includes an Arduino Nano Every, L293D motor driver, LDR voltage-divider network, LM7805 voltage regulator, and a DC motor.

A reconstructed Wokwi simulation was developed to demonstrate the LDR-based control logic and verify the expected response under different light conditions.

## System Features

- LDR-based ambient light detection.
- Arduino-based sensor processing.
- L293D H-bridge motor-driver interface in the original schematic.
- 12V input and 5V regulated logic supply using an LM7805.
- PWM-based motor-enable command in the reconstructed firmware.
- Schematic and PCB design using KiCad.
- Reconstructed firmware and simulation-based functional checks.

## Hardware Components in the Original Design

| Component | Function |
|---|---|
| Arduino Nano Every | Main controller |
| L293D | H-bridge motor driver |
| LDR | Ambient light sensing |
| R2 | LDR voltage-divider resistor |
| LM7805 | 5V voltage regulation |
| DC motor | Motor output |
| C1 | Supply filtering |
| J1 | 12V input connector |

Exact passive-component values are not included here because they have not yet been recovered from the original editable design.

## System Working Principle

1. The LDR responds to changes in ambient light intensity.
2. The voltage-divider circuit converts the sensor response into an analog voltage.
3. The microcontroller reads the analog input.
4. The firmware compares the reading against a configured threshold.
5. The control logic generates a motor-enable command.
6. In the original design, the L293D is intended to interface the controller with the DC motor.

## Simulation

A reconstructed control demonstration was created using Wokwi.

The simulation uses a standard Arduino Nano as a substitute for the original Arduino Nano Every. An LED indicates the motor-enable command because the complete L293D and DC motor circuit is not simulated.

### Simulation Test Results

| Test condition | Observed response | Result |
|---|---|---|
| Normal / baseline | Baseline sensor and control state | Verified |
| Bright condition | Motor command OFF | Verified |
| Dark condition | Motor command ON | Verified |

The tests verified the reconstructed firmware's expected LDR threshold behavior.

### Simulation Evidence

**Normal condition**

![Normal condition](Images/Simulation_Test_Results/01_Normal_Condition.png)

**Bright condition**

![Bright condition](Images/Simulation_Test_Results/02_Bright_Condition.png)

**Dark condition**

![Dark condition](Images/Simulation_Test_Results/03_Dark_Condition.png)

## Design Tools

- **KiCad:** Schematic capture and PCB layout.
- **Wokwi:** Reconstructed circuit and control-logic simulation.
- **Arduino IDE:** Firmware development environment.

## Repository Structure

```text
Sensor-Controlled-Motor-Drive/
│
├── README.md
│
├── Documentation/
│   ├── System_Architecture.md
│   ├── Circuit_Design.md
│   ├── Power_Supply_Analysis.md
│   └── Simulation_Test_Report.md
│
├── Images/
│   ├── Original_Design/
│   │   └── Original_Schematic.png
│   │
│   └── Simulation_Test_Results/
│       ├── 01_Normal_Condition.png
│       ├── 02_Bright_Condition.png
│       └── 03_Dark_Condition.png
│
├── Simulation/
│   ├── sketch.ino
│   ├── diagram.json
│   ├── libraries.txt
│   └── README.md
│
└── Hardware/
    └── BOM.md
```

## Project Status

- Original circuit schematic documented.
- Reconstructed Arduino firmware developed.
- Wokwi simulation configured and executed.
- Normal, bright, and dark operating conditions verified in simulation.
- Technical documentation in progress.
- Original editable KiCad files and original firmware are currently unavailable.

## Limitations

The Wokwi simulation demonstrates the reconstructed sensor-reading and motor-control logic. It does not reproduce the complete original hardware circuit.

- The original Arduino Nano Every is represented by a standard Arduino Nano in simulation.
- The L293D and physical DC motor are not electrically simulated.
- The LED is only an indicator of the motor-enable command.
- The LM7805 power-supply stage is
