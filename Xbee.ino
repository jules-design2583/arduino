#include <DHT.h>
#include <SoftwareSerial.h>
#define DHTPIN 3
#define DHTTYPE DHT11
#define XBEE_RX 0  
#define XBEE_TX 1  

DHT dht(DHTPIN, DHTTYPE);
SoftwareSerial xbee(XBEE_RX, XBEE_TX);

int Lumiere = A0;
int LireLumiere;

void setup() {
  Serial.begin(9600);   
  xbee.begin(9600);    
  dht.begin();
}

void loop() {
  float temperature = dht.readTemperature();
  float humidite = dht.readHumidity();
  LireLumiere = analogRead(Lumiere);

  // Affichage PC
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidite: ");
  Serial.print(humidite);
  Serial.println(" %");

  Serial.print("Luminosite: ");
  Serial.println(LireLumiere);
  Serial.println("----------------");

  // Envoi XBee
  xbee.print("T=");
  xbee.print(temperature);
  xbee.print(";H=");
  xbee.print(humidite);
  xbee.print(";L=");
  xbee.println(LireLumiere);

  delay(1000);
}