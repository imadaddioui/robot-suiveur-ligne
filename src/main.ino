// Robot suiveur de ligne - Arduino
// Imad Addioui - Master 2 IISE - En cours, 2026
// TODO: remplacer par ton code réel (broches, calibration, vitesse)

// Capteurs IR - À ADAPTER selon ton câblage
const int capteurGauche = A0;
const int capteurDroit = A1;

// Moteurs - À ADAPTER
const int moteurGauche = 5;
const int moteurDroit = 6;

void setup() {
  pinMode(moteurGauche, OUTPUT);
  pinMode(moteurDroit, OUTPUT);
}

void loop() {
  int gauche = analogRead(capteurGauche);
  int droit = analogRead(capteurDroit);
  int seuil = 500; // À calibrer

  if (gauche < seuil && droit < seuil) {
    // Sur la ligne : avancer
    analogWrite(moteurGauche, 150);
    analogWrite(moteurDroit, 150);
  } else if (gauche >= seuil) {
    // Tourner à gauche
    analogWrite(moteurGauche, 80);
    analogWrite(moteurDroit, 150);
  } else {
    // Tourner à droite
    analogWrite(moteurGauche, 150);
    analogWrite(moteurDroit, 80);
  }
}
