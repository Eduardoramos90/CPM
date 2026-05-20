// Velocidade ao seguir reto
const int VEL_RETA = 180;

// Velocidade durante a curva
const int VEL_CURVA_FRENTE = 160;

// Velocidade do motor em ré durante a curva
const int VEL_CURVA_RE = 100;

// Pinos dos sensores infravermelhos
const int SENSOR_ESQ = 2;
const int SENSOR_DIR = 3;

// Pinos do motor esquerdo
const int IN1    = 8;
const int IN2    = 9;
const int EN_ESQ = 6;  

// Pinos do motor direito
const int IN3    = 10;
const int IN4    = 11;
const int EN_DIR = 5; 

// Sensor_BRANCO - LOW  (0)
// Sensor_PRETO - HIGH (1)
const int BRANCO = LOW;
const int PRETO  = HIGH;

void mover(int velEsq, int velDir) {

// Motor esquerdo
  if (velEsq > 0) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
  } else if (velEsq < 0) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);   
  } else {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);    
  }
  analogWrite(EN_ESQ, abs(velEsq));

// Motor direito
  if (velDir > 0) {
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  } else if (velDir < 0) {
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);   
  } else {
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);    
  }
  analogWrite(EN_DIR, abs(velDir)); 
}

void seguirReto() {
  mover(VEL_RETA, VEL_RETA);
}
void virarEsquerda() {
  mover(-VEL_CURVA_RE, VEL_CURVA_FRENTE);
}
void virarDireita() {
  mover(VEL_CURVA_FRENTE, -VEL_CURVA_RE);
}

void setup() {

  pinMode(SENSOR_ESQ, INPUT);
  pinMode(SENSOR_DIR, INPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(EN_ESQ, OUTPUT);
  pinMode(EN_DIR, OUTPUT);
}

void loop() {
  int leituraEsq = digitalRead(SENSOR_ESQ);
  int leituraDir = digitalRead(SENSOR_DIR);

  if (leituraEsq == BRANCO && leituraDir == BRANCO) {
    seguirReto();
  }
  else if (leituraEsq == PRETO && leituraDir == BRANCO) {
    virarEsquerda();
  }
  else if (leituraEsq == BRANCO && leituraDir == PRETO) {
    virarDireita();
  }
  else {
    seguirReto();
  }
}
