#include <Wire.h>
#include <Adafruit_VL53L0X.h>

Adafruit_VL53L0X sensor;

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);  // ESP32 SDA, SCL

  Serial.println("Starting VL53L0X test...");

  if (!sensor.begin()) {
    Serial.println("Sensor not found. Check wiring and chip type.");
    while (true) {
      delay(100);
    }
  }

  Serial.println("Sensor found. Measuring distance...");
}

void loop() {
  VL53L0X_RangingMeasurementData_t measurement;
  sensor.rangingTest(&measurement, false);

  if (measurement.RangeStatus != 4) {
    Serial.print("Distance: ");
    Serial.print(measurement.RangeMilliMeter);
    Serial.println(" mm");
  } else {
    Serial.println("Out of range");
  }

  delay(200);
}