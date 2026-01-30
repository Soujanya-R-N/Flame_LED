int IR=12;
int LED=42;
void setup() {
  // put your setup code here, to run once:
  pinMode(IR,INPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  int value=digitalRead(IR);
  if(value==LOW)
  {
    digitalWrite(LED,HIGH);
    Serial.println("Flame detected");
  }
  else
  {
    digitalWrite(LED,LOW);
    Serial.println("Flame not detected");
  }
  delay(1000);

}
