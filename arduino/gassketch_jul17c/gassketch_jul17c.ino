void setup() {
  // put your setup code here, to run once:
  pinMode(3, OUTPUT);

  pinMode(2, INPUT);
  Serial.begin(9600);
}


void loop() {
  // put your main code here, to run repeatedly:
  int sensorValue= analogRead(A0);
 int sensor = digitalRead(2);
 Serial.println(sensor);
  if(sensorValue>900)
  {
    Serial.println(sensorValue);
    digitalWrite(3, HIGH);
   
    delay(1000);
    digitalWrite(3, LOW);
    
    delay(1000);

  }
  else{
    Serial.println(sensorValue);
    digitalWrite(3, LOW);
    
    delay(1000);
  }
}
