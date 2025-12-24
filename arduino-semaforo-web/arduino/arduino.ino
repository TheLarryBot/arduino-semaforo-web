int rojo = 8;
int amarillo = 9;
int verde = 10;

void setup() {
  Serial.begin(9600);
  pinMode(rojo, OUTPUT);
  pinMode(amarillo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void apagarTodo() {
  digitalWrite(rojo, LOW);
  digitalWrite(amarillo, LOW);
  digitalWrite(verde, LOW);
}

void loop() {
  if (Serial.available()) {
    char cmd = Serial.read();

    apagarTodo();

    if (cmd == 'R') digitalWrite(rojo, HIGH);
    if (cmd == 'A') digitalWrite(amarillo, HIGH);
    if (cmd == 'V') digitalWrite(verde, HIGH);
  }
}
