# MQTT Communication & Node-RED Dashboard

ESP32 → Wi-Fi → Mosquitto → Node-RED gauge.

![Node-RED flow](images/node-red-flow.jpeg)
![Dashboard test](images/dashboard-test.jpeg)
![ESP32 dashboard](images/esp32-dashboard.png)

## Setup
1. Install Mosquitto and Node-RED with a compatible dashboard gauge package.
2. Use the included Mosquitto configuration only on an isolated trusted lab network. Anonymous access and unencrypted MQTT are not suitable for public deployment.
3. Test publish/subscribe in separate terminals:

```sh
mosquitto_sub -h localhost -t test/topic -v
mosquitto_pub -h localhost -t test/topic -m hello
mosquitto_pub -h localhost -t serre/temperature -m 25
```

4. In Node-RED connect an MQTT input subscribed to `serre/temperature` to a temperature gauge; use your broker address and port 1883. Original flow export was not supplied.
5. Install PubSubClient in Arduino IDE. Copy `secrets.example.h` to `secrets.h`, enter local Wi-Fi and broker settings, and upload the sketch to ESP32. Never commit secrets.

The sketch publishes simulated values every three seconds, not physical sensor measurements. The original logic is retained with credentials moved into a separate file. Compilation and runtime have not been revalidated.
