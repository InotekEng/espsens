#include "DHT.h"

#define DHTPIN 13
#define BLUEPIN 14
#define GREENPIN 12
#define REDPIN 16
#define DHTTYPE DHT11 // DHTTYPE = DHT11, alternatives: DHT22, DHT21

DHT dht(DHTPIN, DHTTYPE); // constructor to declare the sensor

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(BLUEPIN, OUTPUT);
  pinMode(GREENPIN, OUTPUT);
  pinMode(REDPIN, OUTPUT);
  Serial.println("DHT11 example starting...");
}

void loop() {
  // DHT11: allow ~2s between readings to be safe
  delay(2000);

  float h = dht.readHumidity();        // %
  float t = dht.readTemperature();     // °C
  float f = dht.readTemperature(true); // °F

  if (isnan(h) || isnan(t) || isnan(f)) {
    Serial.println("Failed to read from DHT sensor!");
    // indicate error with a red blink
    digitalWrite(REDPIN, HIGH);
    delay(200);
    digitalWrite(REDPIN, LOW);
    return;
  }

  // Print nicely formatted values
  Serial.print("Temperature: ");
  Serial.print(t);
  Serial.print(" °C (");
  Serial.print(f);
  Serial.print(" °F), Humidity: ");
  Serial.print(h);
  Serial.println(" %");

  // LED feedback:
  // - short blue blink for each reading
  // - green on if humidity < 60%, red on otherwise
  digitalWrite(BLUEPIN, HIGH);
  delay(100);
  digitalWrite(BLUEPIN, LOW);

  if (h < 60.0) {
    digitalWrite(GREENPIN, HIGH);
    digitalWrite(REDPIN, LOW);
  } else {
    digitalWrite(GREENPIN, LOW);
    digitalWrite(REDPIN, HIGH);
  }

  // leave state for a moment then turn off LEDs
  delay(1000);
  digitalWrite(GREENPIN, LOW);
  digitalWrite(REDPIN, LOW);
}