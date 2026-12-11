#define tipkalo1 2
#define tipkalo2 3

#define crvenaLED 8
#define zutaLED 9
#define zelenaLED 10


bool stanjeTipkalo1;
bool stanjeTipkalo2;
bool zadnjeStanjeTipkalo1 = HIGH;
byte rezimRada = 0;


void setup() {
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);


 digitalWrite(crvenaLED, LOW);
 digitalWrite(zutaLED, LOW);
 digitalWrite(zelenaLED, LOW);

 
  Serial.begin(9600);
}

void loop() {
  stanjeTipkalo1 = digitalRead(tipkalo1);
  stanjeTipkalo2 = digitalRead(tipkalo2);


  if (stanjeTipkalo2 == LOW) {
    rezimRada = 0;
  }

  if (stanjeTipkalo1 == LOW && zadnjeStanjeTipkalo1 == HIGH){
    rezimRada = (rezimRada + 1) % 4;
  }

  zadnjeStanjeTipkalo1 = stanjeTipkalo1;
  
  Serial.print("Rezim rada: "); Serial.println(rezimRada);
  
  delay(150);
  
  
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
      Serial.println("Rezim 1: EKO RAD.");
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
      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(zelenaLED, HIGH);
      Serial.println("Greska: Nepoznat rezim!");
      break;
 
  }
}
