# Environmental Monitoring & Remote LED Control

ESP32 reads a DHT11 every two seconds and synchronizes valid readings with Arduino IoT Cloud. A dashboard switch controls the LED.

![Prototype](images/hardware.jpeg)
![Cloud dashboard](images/dashboard.jpeg)

## Setup
- DHT11 data: GPIO 4; LED: GPIO 2 with 220 ohm resistor. Connect power and common ground according to the module specifications.
- Create an Arduino Cloud Thing and associate your ESP32.
- Add `temperature` (CloudTemperatureSensor, read only), `humidity` (float, read only), `ledState` (bool, read/write).
- Use the generated `thingProperties.h` and device credentials in your Cloud sketch. These device-specific files were not supplied in the report.
- Copy [the sketch](firmware/monitoring/monitoring.ino) into the generated sketch and install the DHT sensor library.
- Link a temperature gauge, humidity widget and LED switch to the corresponding variables.

The original report shows a working dashboard; the transcribed sketch has not been retested.
