# Power Supply Analysis

## 1. Overview

The original circuit uses a 12V input supply and an LM7805 linear voltage regulator to obtain a regulated 5V logic supply.

This section documents the intended power-conversion arrangement and the calculations required for verification.

## 2. Power Supply Configuration

```text
      12V DC Input
           |
           v
      LM7805 Regulator
           |
           v
        5V Output
           |
           v
    Controller / Logic
```

The original schematic also identifies a filtering capacitor in the regulator section.

## 3. Voltage Regulation

The LM7805 is a fixed-output linear regulator designed to provide a nominal 5V output.

The voltage difference between input and output is:

\[
V_{drop}=V_{in}-V_{out}
\]

For a nominal 12V input:

\[
V_{drop}=12-5=7V
\]

## 4. Regulator Power Dissipation

A linear regulator dissipates the voltage difference as heat.

The approximate regulator power dissipation is:

\[
P_{diss}=(V_{in}-V_{out})I_{out}
\]

For this design:

\[
P_{diss}=7I_{out}
\]

The actual dissipation cannot be calculated without the measured or specified output current.

Thermal performance must be checked before selecting the regulator package and heatsinking arrangement.

## 5. Design Verification Requirements

The following parameters must be established before finalizing the power stage:

- Actual input-voltage range.
- Total 5V load current.
- LM7805 package and thermal limits.
- Input and output capacitor values.
- Capacitor voltage ratings.
- Regulator temperature under load.
- Motor supply-current requirements.

## 6. Important Design Considerations

The motor supply and logic supply must be designed around their respective current requirements.

Motor current should not be assumed to pass through the LM7805. The motor supply path and logic regulator path must be verified from the complete schematic.

Appropriate grounding, decoupling, and supply filtering are important for preventing motor switching disturbances from affecting the controller.

## 7. Current Verification Status

The available schematic confirms the presence of a 12V input and LM7805 regulator.

However, the original component values and load-current measurements are not currently available. Therefore, this document records the analysis framework rather than claiming a completed thermal or electrical validation.

No physical power-supply testing is claimed.
