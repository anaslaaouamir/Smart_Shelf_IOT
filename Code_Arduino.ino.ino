// Broche où est branché le capteur (Potentiomètre)
const int capteurPin = A0; 

void setup() {
  // On démarre la communication avec l'ordinateur
  Serial.begin(9600);
}

void loop() {
  // 1. Lire la valeur du capteur (entre 0 et 1023)
  int valeurBrute = analogRead(capteurPin);
  
  // 2. Convertir en pourcentage (0 à 100%)
  int pourcentage = map(valeurBrute, 0, 1023, 0, 100);

  // 3. Envoyer le résultat à Node-RED (format JSON simple)
  // On envoie un message comme : {"poids": 50}
  Serial.print("{\"poids\":");
  Serial.print(pourcentage);
  Serial.println("}");

  // 4. Attendre 1 seconde avant la prochaine lecture
  delay(1000);
}