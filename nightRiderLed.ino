
void setup() {
  
  pinMode(2, OUTPUT); // top left red x
  pinMode(6, OUTPUT); // left dual blue x
  pinMode(7, OUTPUT); // right main red x
  pinMode(4, OUTPUT); // bottom yellow bar 1 x
  pinMode(3, OUTPUT); // bottom yellow bar 2 x
  pinMode(5, OUTPUT); // right main blue x
}


void loop() {
  digitalWrite(4, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(2, HIGH);

  digitalWrite(6,HIGH);
  digitalWrite(5,HIGH);
  digitalWrite(7,LOW);
  delay(5000);
  digitalWrite(6, LOW); 
  digitalWrite(5,LOW);
  digitalWrite(7,HIGH);                    
  delay(5000);                     
}
