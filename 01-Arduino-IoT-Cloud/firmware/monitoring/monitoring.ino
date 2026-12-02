#include "thingProperties.h"
#include <DHT.h>
#define DHTPIN 4
#define DHTTYPE DHT11
#define LED_PIN 2
DHT dht(DHTPIN, DHTTYPE);
unsigned long dernierTemps = 0;
void setup() {
  Serial.begin(115200);
  delay(1500);
  pinMode(LED_PIN, OUTPUT);
  dht.begin();
  initProperties();
  ArduinoCloud.begin(ArduinoIoTPreferredConnection);
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();
}
void loop() {
  ArduinoCloud.update();
  if (millis() - dernierTemps >= 2000) {
    dernierTemps = millis();
    float t = dht.readTemperature();
    float h = dht.readHumidity();
    if (!isnan(t) && !isnan(h)) {
      temperature = t;
      humidity = h;
    }
  }
}
void onLedStateChange() {
  digitalWrite(LED_PIN, ledState ? HIGH : LOW);
}
