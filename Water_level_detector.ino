void setup() {
  pinMode(8, OUTPUT);
  pinMode(7, INPUT);
  pinMode(13, OUTPUT);

}

void loop() {
  digitalWrite(8, HIGH);
  delay(1);
  digitalWrite(8, LOW);
  long duration = pulseIn(7, HIGH);
  float distance = duration*0.034/2;

  if (distance <= 10){ 
    digitalWrite(13, HIGH);
    } 
   else {
    digitalWrite(13, LOW); 
  }
}
