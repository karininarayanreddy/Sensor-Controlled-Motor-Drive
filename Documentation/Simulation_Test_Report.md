# Simulation Test Report

## 1. Objective

To verify the reconstructed LDR-based control logic under different simulated ambient-light conditions.

## 2. Simulation Environment

- Platform: Wokwi
- Controller: Arduino Nano (simulation substitute)
- Sensor: Photoresistor module
- Output indicator: LED
- Firmware: Arduino C++

The original design specifies Arduino Nano Every. The standard Nano is used as a simulation substitute.

## 3. Test Cases

### Test 01 - Normal / Baseline Condition

**Objective:** Observe the sensor reading and control state under the baseline simulation condition.

**Expected result:** The firmware should report the sensor reading and corresponding motor-control command.

**Result:** Baseline operation observed successfully.

### Test 02 - Bright Condition

**Objective:** Verify the control response under bright simulated lighting.

**Expected result:** When the LDR reading is below the configured threshold of 512, the motor command should remain OFF.

**Result:** Bright-condition response verified successfully.

### Test 03 - Dark Condition

**Objective:** Verify the control response under dark simulated lighting.

**Expected result:** When the LDR reading is above the configured threshold of 512, the motor command should turn ON.

**Result:** Dark-condition response verified successfully.

## 4. Test Summary

| Test | Operating condition | Expected motor command | Status |
|---|---|---|---|
| 01 | Normal / baseline | Based on sensor reading | Verified |
| 02 | Bright | OFF | Verified |
| 03 | Dark | ON | Verified |

## 5. Observations

The reconstructed firmware successfully reads the photoresistor input and changes the motor-enable command according to the configured threshold.

The Serial Monitor displays the analog reading, detected light condition, and motor-control state.

The output LED provides a visual indication of the motor-enable command.

## 6. Limitations

- The test was performed in simulation.
- The physical Arduino Nano Every was not tested.
- The L293D and DC motor were not electrically simulated.
- Motor speed, torque, current, and load behavior were not measured.
- The LM7805 regulator and 12V power stage were not tested.

## 7. Conclusion

The reconstructed simulation demonstrates the expected response of the LDR-based control logic under baseline, bright, and dark conditions.

The results validate the simulated sensor-reading and control-command behavior. They do not constitute physical hardware validation of the original motor-drive circuit.
