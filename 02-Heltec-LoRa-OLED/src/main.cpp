#include <Arduino.h>
#include <heltec_unofficial.h>
#include <DHT.h>
DHT dht(4, DHT11);
float temp = 0;
float hum = 0;
String message = "";
void setup() {
  heltec_setup();
  display.setFont(ArialMT_Plain_16);
  dht.begin();
  delay(1000);
}
void loop() {
  heltec_loop();
  display.clear();
  temp = dht.readTemperature();
  hum = dht.readHumidity();
  display.drawString(0, 0, "[RANIA]");
  message = "T=" + String(temp) + "\nH=" + String(hum);
  display.drawString(0, 20, message);
  display.display();
  delay(1000);
}
