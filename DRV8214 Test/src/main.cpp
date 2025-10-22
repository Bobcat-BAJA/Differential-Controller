#include <Wire.h>
#include <DRV8214.h>

#define IPROPI_RESISTOR 1000
#define NUM_RIPPLES 156

DRV8214 motorDriver(0x60, 0, IPROPI_RESISTOR, NUM_RIPPLES, 0, 1, 3000);
DRV8214_Config driver_config;

void setup() {
    Wire.begin();
    motorDriver.init(driver_config);
}

void loop() {
    motorDriver.turnXRipples(50000, true, true, 1);
    delay(5000);
    motorDriver.turnXRipples(50000, false, true, 1);
    delay(5000);
}
