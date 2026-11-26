
#include <ESP8266WiFi.h>

#define MQ5_PIN A0

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

String dashboardID = "dash_1795674891703";

int gasValue = 0;

void setup() {
  Serial.begin(115200);

  WiFi.begin(ssid, password);

  Serial.println("Industrial Gas Monitoring");
  Serial.println("Connecting to WiFi...");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected!");
  Serial.println("KiwisIoT Dashboard: " + dashboardID);
}

void loop() {

  gasValue = analogRead(MQ5_PIN);

  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);

  if (gasValue < 300) {
    Serial.println("Gas Level: LOW");
  }
  else if (gasValue < 600) {
    Serial.println("Gas Level: MEDIUM");
  }
  else {
    Serial.println("Gas Level: HIGH");
  }

  Serial.println("----------------------");

  delay(2000);
}
