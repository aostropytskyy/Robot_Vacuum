#include <ESP32Servo.h>

Servo esc;

const int escPin = 2;

void setup() {
    esc.setPeriodHertz(50);
    esc.attach(escPin, 1000, 2000);

    // Arm ESC
    esc.writeMicroseconds(1000);
    delay(3000);
}

void loop() {

    //range from 1000 to 2000 microseconds for 0% to 100% throttle
    // 25% throttle
    esc.writeMicroseconds(1250);
    delay(3000);

    // 50% throttle
    esc.writeMicroseconds(1500);
    delay(3000);

    // Stop
    esc.writeMicroseconds(1000);
    delay(3000);
}