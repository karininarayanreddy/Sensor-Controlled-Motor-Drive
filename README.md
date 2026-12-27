# Simulation - Sensor-Controlled Motor Drive

This folder contains a reconstructed LDR-based control demonstration derived
from the available original schematic.

## Important hardware/simulation distinction

The original schematic identifies an **Arduino Nano Every**, an **L293D motor
driver**, an **LDR voltage-divider network**, an **LM7805 regulator**, a 12V
input, and a DC motor.

Wokwi's documented supported-board list includes the classic Arduino Nano
(ATmega328P), but not the Arduino Nano Every. Therefore, this simulation uses
the classic Arduino Nano as a controller stand-in.

Wokwi does not provide a built-in L293D or DC motor model in its standard
parts library. The green LED connected to D5 is only a visual indicator of
the motor-enable command. It does not simulate motor rotation, load, current,
driver voltage drop, or the L293D's electrical behavior.

The simulation exercises the LDR reading and reconstructed control outputs.
It is **not** a simulation of the complete original power and motor-driver
circuit.

## Files

- `sketch.ino` - Reconstructed Arduino firmware.
- `diagram.json` - Wokwi circuit using an Arduino Nano stand-in, photoresistor
  sensor, and motor-enable indicator LED.
- `libraries.txt` - External library list (none required).

## Reconstructed pin mapping

| Function | Arduino simulation pin |
|---|---|
| LDR analog output | A0 |
| L293D EN1 / motor enable | D5 (PWM) |
| L293D 1A | D6 |
| L293D 2A | D7 |

These pin assignments are a reconstruction for the demonstration and have
not been verified against the original editable KiCad project.

## Control behavior

The demonstration currently assumes that the motor command turns ON in dark
conditions and OFF in bright conditions. This is an explicit, adjustable
assumption because the available schematic image does not establish the
intended light-to-motor behavior.

The firmware uses an ADC threshold of 512. It prints the sensor reading,
detected light condition, and motor command to the Serial Monitor.

To reverse the behavior, change:

```cpp
const bool MOTOR_ON_IN_BRIGHT_LIGHT = false;
```

to `true` in `sketch.ino`.

The threshold can be adjusted using `LIGHT_THRESHOLD` after observing the
simulated LDR readings.

## How to run

1. Create a new Arduino Nano project in Wokwi.
2. Replace its `sketch.ino` and `diagram.json` with the files in this folder.
3. Keep `libraries.txt` in the project root.
4. Start the simulation and open the Serial Monitor.
5. Change the photoresistor's `lux` control to test bright and dark conditions.
6. Observe the motor-enable indicator LED and Serial Monitor output.

## Validation status

The files are a starting reconstruction and have not yet been validated in a
live Wokwi run. Record actual test screenshots and observed threshold values
only after running the simulation.

## Scope and limitations

- No physical hardware is claimed.
- No original firmware has been recovered.
- No original KiCad project files have been recovered.
- The Nano Every is represented by a classic Nano simulation stand-in.
- The L293D and DC motor are not electrically simulated.
- The 12V-to-5V LM7805 power stage is not part of this Wokwi demonstration.
- No motor speed, torque, current, thermal, or load tests are represented.
