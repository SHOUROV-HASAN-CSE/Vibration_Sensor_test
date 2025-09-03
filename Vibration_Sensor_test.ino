const int sensorPin = 12;  // Analog pin for the force sensor
int sensorValue = 0;       // Variable to store the analog value
float voltage = 0.0;       // Voltage reading in volts
float force;               // Calculated force

void setup() {
  Serial.begin(9600);      // Initialize serial communication
}

void loop() {
  // Read the analog value from the sensor (0 to 1023)
  sensorValue = analogRead(sensorPin);

  // Convert the analog reading (0 to 1023) to voltage (0V to 5V)
  voltage = sensorValue * (5.0 / 1023.0);

  // Simple force calculation (calibration might be needed for accuracy)
  if (voltage <= 0.5) {
    force = 0;  // No force detected
  } else {
    force = (voltage - 0.5) * 50;  // Example conversion formula
  }

  // Print the results
  Serial.print("Sensor Value: ");
  Serial.print(sensorValue);
  Serial.print("  Voltage: ");
  Serial.print(voltage);
  Serial.print(" V  Force: ");
  Serial.print(force);
  Serial.println(" N");

  delay(500);  // Wait half a second before the next reading
}
