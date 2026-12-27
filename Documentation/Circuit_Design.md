# Circuit Design

## 1. Overview

The original Sensor-Controlled Motor Drive schematic integrates an LDR sensing circuit, Arduino Nano Every controller, L293D motor driver, and regulated power supply.

The circuit is divided into sensor, controller, motor-driver, and power-supply sections.

## 2. LDR Sensor Circuit

The LDR is used to detect ambient light intensity.

It is connected with a fixed resistor to form a voltage divider. The resulting analog voltage is intended to be read by the microcontroller.

The sensor response provides the input for the motor-control decision.

## 3. Microcontroller Interface

The original schematic identifies an Arduino Nano Every as the main controller.

Its intended functions include:

- Reading the analog sensor voltage.
- Processing the sensor reading.
- Applying the configured control condition.
- Sending logic signals to the motor-driver stage.

The exact original pin assignments have not been recovered.

## 4. L293D Motor Driver

The L293D is an H-bridge motor-driver IC.

It is intended to interface the low-voltage controller signals with the DC motor supply and motor connections.

The driver provides directional control through its input pins and motor activation through its enable input.

The exact original motor-driver pin mapping must be verified against the editable schematic or component datasheet before hardware reconstruction.

## 5. Power Supply Circuit

The original design includes:

- A 12V input connector.
- An LM7805 linear voltage regulator.
- A filtering capacitor.
- A regulated 5V logic supply.

The regulator is intended to provide the controller's logic supply.

Detailed voltage, current, capacitor, and thermal calculations are maintained separately in `Power_Supply_Analysis.md`.

## 6. PCB Design Considerations

The original project involved schematic and PCB design using KiCad.

Important design considerations include:

- Correct component footprint assignment.
- Adequate trace width for power connections.
- Separation of motor-current and logic paths.
- Proper ground connections.
- Decoupling and supply filtering.
- Connector accessibility and component placement.

## 7. Verification Status

The available schematic image serves as the reference for the original circuit.

The reconstructed Wokwi simulation verifies the sensor-to-control behavior only. It does not electrically validate the L293D, motor connections, or power-supply circuit.

## 8. Outstanding Information

The following details require recovery or verification:

- Original resistor values.
- Original capacitor value.
- Exact microcontroller pin assignments.
- L293D pin connections.
- Original PCB dimensions and routing.
- Original schematic and PCB design files.
