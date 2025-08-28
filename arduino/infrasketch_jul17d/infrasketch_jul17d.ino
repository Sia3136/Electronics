int pirPin = 4;
int ledPin = 3;
void setup()
{
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int motion= digitalRead(pirPin);
  
  if(motion == HIGH)
  {
    digitalWrite(ledPin, HIGH);
    Serial.println("Motion detected!");
  }
  else
  {
    digitalWrite(ledPin, LOW);
    Serial.println("No motion.");
  }
  delay(500); // Wait for 1000 millisecond(s)
}