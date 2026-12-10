int x,y;
void setup() {
  pinMode(A1,INPUT);
  pinMode(13,OUTPUT);

}

void loop() {
  x=analogRead(A1);
  y=map(x,0,1023,0,255);
  analogWrite(13,4);

}
