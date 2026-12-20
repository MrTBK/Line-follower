int IN1 = 9;
int IN2 = 6;
int IN3 = 11;
int IN4 = 10;

int capteurGauche = 4;
int capteurMilieu = 3;
int capteurDroite = 2;

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(capteurGauche, INPUT);
  pinMode(capteurMilieu, INPUT);
  pinMode(capteurDroite, INPUT);
}

void loop() {

  int G = digitalRead(capteurGauche);
  int M = digitalRead(capteurMilieu);
  int D = digitalRead(capteurDroite);

  if (G == 1 && M == 0 && D == 1) {
    avancer();
  }
  else if (G == 0 && M == 0 && D == 1) {
    tournerDroite();
  }
  else if (G == 0 && M == 1 && D == 1) {
    tournerDroiteFort();
  }
  else if (G == 1 && M == 0 && D == 0) {
    tournerGauche();
  }
  else if (G == 1 && M == 1 && D == 0) {
    tournerGaucheFort();
  }
  else if (G == 0 && M == 0 && D == 0) {
    reculer();
  }
  else if (G == 1 && M == 1 && D == 1) {
    avancer();
  }
  else if (G == 0 && M == 1 && D == 0) {
    avancer();
  }
}

void avancer () {

  analogWrite(IN1,150) ; analogWrite(IN2,0) ; 
  analogWrite(IN3,150) ; analogWrite(IN4,0);

}

void reculer () {

  analogWrite(IN1,0) ; analogWrite(IN2,150) ; 
  analogWrite(IN3,0) ; analogWrite(IN4,150);

}

void tournerDroite () {

  analogWrite(IN1,240) ; analogWrite(IN2,0) ; 
  analogWrite(IN3,0) ; analogWrite(IN4,240);

}

void tournerGauche () {

  analogWrite(IN1,0) ; analogWrite(IN2,240) ; 
  analogWrite(IN3,240) ; analogWrite(IN4,0);

}

void tournerDroiteFort () {

  analogWrite(IN1,255) ; analogWrite(IN2,0) ; 
  analogWrite(IN3,0) ; analogWrite(IN4,255);

}

void tournerGaucheFort () {

  analogWrite(IN1,0) ; analogWrite(IN2,255) ; 
  analogWrite(IN3,255) ; analogWrite(IN4,0);

}
