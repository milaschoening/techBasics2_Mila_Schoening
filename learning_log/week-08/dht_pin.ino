#include <DHT.h>
const int DHT11_PIN = 7; //define DHT PIN
DHT dht(DHT11_PIN, DHT11); 

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  Serial.print("Temperature = ");
  Serial.println(dht.readTemperature());
  Serial.print("Humidity = ");
  Serial.println(dht.readHumidity());
  delay(1000);  // Send every 1 second
}
