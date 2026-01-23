#include <DHT.h>

DHT dht(3,DHT11);

void setup() {
  // put your setup code here, to run once:
  dht.begin();
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  float t = dht.readTemperature(); //introduit la variable t et lui attribut la température qui sera détecté
  float h = dht.readHumidity();
  Serial.print("Temperature : ");
  Serial.println(t);
  Serial.print("Humidite : ");
  Serial.println(h);

  delay(1000);
}
