//CÓDIGO DOS MEUS FILHOTES UwU
// Pinos dos sensores
const int SENSOR_ESQ = 2;   // Sensor esquerdo
const int SENSOR_DIR = 3;   // Sensor direito

// Pinos do motor esquerdo
const int IN1 = 8;
const int IN2 = 9;

// Pinos do motor direito
const int IN3 = 10;
const int IN4 = 11;

// Valores dos sensores
// Sensor_BRANCO - LOW (0)
// Sensor_PRETO - HIGH (1)
const int BRANCO = LOW;
const int PRETO  = HIGH;

// Avança os dois motores para frente
void seguirReto() {
//esquerdo
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
//direito
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

// Vira para a esquerda
void virarEsquerda() {
// Motor esquerdo
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
// Motor direito
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

// Vira para a direita
void virarDireita() {
// Motor esquerdo
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
// Motor direito
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void setup() {
  pinMode(SENSOR_ESQ, INPUT);
  pinMode(SENSOR_DIR, INPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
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
