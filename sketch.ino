/*
  Sensor-Controlled Motor Drive
  Reconstructed simulation firmware

  Original design reference:
  Arduino Nano Every + LDR + L293D + LM7805 + DC motor.

  Wokwi limitation:
  Wokwi currently simulates the classic Arduino Nano (ATmega328P), not
  Arduino Nano Every. This simulation therefore uses the classic Nano as
  a controller stand-in. The LDR input and motor-driver control signals
  are exercised, but the L293D and physical DC motor are NOT simulated.
  The LED on D5 is only a visual indicator for the motor-enable command.

  Reconstructed pin mapping (not confirmed from the original schematic):
    LDR analog output -> A0
    L293D EN1          -> D5 (PWM)
    L293D 1A           -> D6
    L293D 2A           -> D7

  Assumed demonstration behavior:
    Motor command activates in DARK conditions.
    Change MOTOR_ON_IN_BRIGHT_LIGHT if the intended original behavior
    was to activate in bright conditions.
*/

const byte LDR_PIN = A0;

const byte MOTOR_ENABLE_PIN = 5;  // L293D EN1; PWM-capable
const byte MOTOR_IN1_PIN = 6;     // L293D 1A
const byte MOTOR_IN2_PIN = 7;     // L293D 2A

const int LIGHT_THRESHOLD = 512;  // Adjust after observing the sensor readings
const byte MOTOR_SPEED = 200;     // 0-255; illustrative PWM command

// false: motor command ON when dark; true: motor command ON when bright
const bool MOTOR_ON_IN_BRIGHT_LIGHT = false;

const unsigned long SAMPLE_INTERVAL_MS = 250;
unsigned long lastSampleTime = 0;

void stopMotor() {
  analogWrite(MOTOR_ENABLE_PIN, 0);
  digitalWrite(MOTOR_IN1_PIN, LOW);
  digitalWrite(MOTOR_IN2_PIN, LOW);
}

void runMotorForward() {
  digitalWrite(MOTOR_IN1_PIN, HIGH);
  digitalWrite(MOTOR_IN2_PIN, LOW);
  analogWrite(MOTOR_ENABLE_PIN, MOTOR_SPEED);
}

void setup() {
  pinMode(MOTOR_ENABLE_PIN, OUTPUT);
  pinMode(MOTOR_IN1_PIN, OUTPUT);
  pinMode(MOTOR_IN2_PIN, OUTPUT);

  stopMotor();

  Serial.begin(9600);
  Serial.println(F("Sensor-Controlled Motor Drive"));
  Serial.println(F("Reconstructed LDR-to-motor control demonstration"));
  Serial.println(F("Note: D5 LED indicates motor-enable command only."));
}

void loop() {
  const unsigned long now = millis();

  if (now - lastSampleTime >= SAMPLE_INTERVAL_MS) {
    lastSampleTime = now;

    const int ldrValue = analogRead(LDR_PIN);
    const bool isBright = (ldrValue < LIGHT_THRESHOLD);
    const bool motorShouldRun =
      MOTOR_ON_IN_BRIGHT_LIGHT ? isBright : !isBright;

    if (motorShouldRun) {
      runMotorForward();
    } else {
      stopMotor();
    }

    Serial.print(F("LDR ADC: "));
    Serial.print(ldrValue);
    Serial.print(F(" | Condition: "));
    Serial.print(isBright ? F("BRIGHT") : F("DARK"));
    Serial.print(F(" | Motor command: "));
    Serial.println(motorShouldRun ? F("ON") : F("OFF"));
  }
}
