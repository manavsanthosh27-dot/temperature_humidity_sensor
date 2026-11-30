#include <Arduino.h>

#include <WiFi.h>
#include <DHT.h>
#include <ThingSpeak.h>
#include "secrets.h"

// DHT11 Configuration
#define DHT_PIN 4
#define DHT_TYPE DHT11

// WiFi Credentials
const char* ssid = "WIFI_NAME";
const char* password = "WIFI_PASSWORD";

// ThingSpeak Credentials
unsigned long channelID =0;
const char* writeAPIKey = "THINGSPEAK_WRITE_API_KEY";


WiFiClient client;
DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);

  dht.begin();

  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");

  ThingSpeak.begin(client);
}

void loop() {
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("DHT11 reading failed!");
    delay(2000);
    return;
  }

  Serial.println("-----------------------");
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  ThingSpeak.setField(1, temperature);
  ThingSpeak.setField(2, humidity);

  int response = ThingSpeak.writeFields(
    channelID,
    writeAPIKey
  );

  if (response == 200) {
    Serial.println("Data uploaded successfully!");
  } else {
    Serial.print("Upload failed. HTTP code: ");
    Serial.println(response);
  }

  delay(15000);
}

