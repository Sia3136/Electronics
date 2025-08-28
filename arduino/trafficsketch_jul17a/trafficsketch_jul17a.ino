void setup()
{
	pinMode(10, OUTPUT);
  	pinMode(8, OUTPUT);
  	pinMode(7, OUTPUT);
  
  
}
void loop()
{
  	digitalWrite(10, HIGH);
  	digitalWrite(8, LOW);
  	digitalWrite(7, LOW);
  	delay(5000);
  
  	digitalWrite(8, HIGH);
  	digitalWrite(10, LOW);
  	digitalWrite(7, LOW);
  	delay(4000);
  
  	digitalWrite(7, HIGH);
  	digitalWrite(10, LOW);
  	digitalWrite(8, LOW);
  	delay(1000);
}
