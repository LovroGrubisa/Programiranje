#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjeTipkala1;
bool stanjeTipkala2;






void setup() {
  Serial.begin(9600);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);

}

void loop() {
stanjeTipkala1 = digitalRead(tipkalo1);
stanjeTipkala2 = digitalRead(tipkalo2);

if(stanjeTipkala1 == LOW && stanjeTipkala2 == LOW){
  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, HIGH);
  serial.println("STROJ RADI");
   }


else if(stanjeTipkala1 == LOW || stanjeTipkala2 == LOW){

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, HIGH);
  digitalWrite(zelenaLED, LOW);
  serial.println("UPOZORENJE");

  }

else{
  digitalWrite(crvenaLED, HIGH);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
  serial.println("ALARM");

  }

delay(100);
}











