/*
 * Project: Simple Temperature Logger
 * Author: Nicholas
 * Board: Arduino Uno / ESP32
 * Sensor: DHT22 (Pin 4)
 */

#include "DHT.h"

#define DHTPIN 4     
#define DHTTYPE DHT22   

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  Serial.println(F("DHTxx test init..."));
  dht.begin();
}

void loop() {
  // Wait 2 seconds between measurements
  delay(2000);

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  // Check if sensor is responding
  if (isnan(h) || isnan(t)) {
    Serial.println(F("Error reading from DHT sensor!"));
    return;
  }

  // Print data to Serial Monitor
  Serial.print(F("Humidity: "));
  Serial.print(h);
  Serial.print(F("%  Temperature: "));
  Serial.print(t);
  Serial.println(F("°C "));
}
