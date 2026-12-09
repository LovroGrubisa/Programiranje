

#define tipkalo1 2
#define tipkalo2 3

#define crvenaLED 8
#define zutaLED 9
#define zelenaLED 10

int rezimRada = 0;

bool prethodnoStanje1 = HIGH;

void setup() {
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  bool stanje1 = digitalRead(tipkalo1);
  bool stanje2 = digitalRead(tipkalo2);

  if (prethodnoStanje1 == HIGH && stanje1 == LOW) {
    rezimRada = (rezimRada + 1) % 4;
  }

  prethodnoStanje1 = stanje1;

  if (stanje2 == LOW) {
    rezimRada = 0;
  }

  switch (rezimRada) {

    case 0:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Rezim 0: ISKLJUCENO.");
      break;

    case 1:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, HIGH);
      Serial.println("Rezim 1: EKO RADA.");
      break;

    case 2:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Rezim 2: POJACANI RAD.");
      break;

    case 3:
      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE.");
      break;

    default:
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      Serial.println("Greska: Nepoznat rezim!");
      break;
  }

  delay(50);
}

