# Heltec WiFi LoRa 32 V3 — OLED Sensor Monitoring

DHT11 temperature and humidity readings displayed on the integrated OLED. The original photo shows 27.10 °C and 94.00% humidity.

![OLED prototype](images/oled-result.jpeg)

Open this directory in VS Code with PlatformIO, connect DHT11 data to GPIO 4, and build/upload using the included `platformio.ini`. Connect power and common ground according to the module specifications.

The source uses the LoRa-capable board but does not send radio packets. Configuration and code are transcribed from the report, not retested. The one-second polling interval is retained from the report; check sensor timing if readings are invalid.
