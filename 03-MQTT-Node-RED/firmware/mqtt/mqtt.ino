#include <WiFi.h>
#include <PubSubClient.h>
#include "secrets.h"
WiFiClient wifi;
PubSubClient client(wifi);
void setup() {
  Serial.begin(115200);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  while (WiFi.status() != WL_CONNECTED) delay(500);
  client.setServer(MQTT_BROKER, 1883);
}
void loop() {
  if (!client.connected()) client.connect("esp32");
  float temp = 25 + random(0, 100) / 10.0;
  client.publish("serre/temperature", String(temp, 1).c_str());
  Serial.println(temp);
  delay(3000);
}
