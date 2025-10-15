// Pines del sensor
const int trigg = 6;
const int echo = 7;

// Pines de los LEDs
const int led1 = 12;
const int led2 = 13;

long duracion;
int distancia;

void setup() {
  pinMode(trigg, OUTPUT);
  pinMode(echo, INPUT);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  // Generar pulso
  digitalWrite(trigg, LOW);
  delayMicroseconds(2);
  digitalWrite(trigg, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigg, LOW);

  // Medir duración del eco
  duracion = pulseIn(echo, HIGH);

  // Calcular distancia (en cm)
  distancia = duracion * 0.01715;

  // Mostrar distancia por el monitor serial
  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");

  // Control del LED según distancia
  if (distancia <= 30) {  // Puedes cambiar 10 por cualquier distancia deseada
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
  } else {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
  }

  delay(200); // Pequeña pausa para estabilidad
}
