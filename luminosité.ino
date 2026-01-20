int Lumiere(3);
int Lirelumiere;


void setup(void) {
  // We'll send debugging information via the Serial monitor
  Serial.begin(9600);   
}

void loop(void) {
  int LireLumiere = analogRead(Lumiere);  
 
  Serial.print("Luminosite = ");
  Serial.println(LireLumiere);

}