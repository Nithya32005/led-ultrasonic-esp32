//
const int trigpin=4;
const int echopin=3;
const int ledpin=21;
void setup()
{
  pinMode(trigpin,OUTPUT);
  pinMode(ledpin,OUTPUT);
  pinMode(echopin,INPUT);
  Serial.begin(115200);
}

void loop()
{
  long durations;
 float distance;
  
 digitalWrite(trigpin,LOW);
 delayMicroseconds(2);
  
 digitalWrite(trigpin,HIGH);
 delayMicroseconds(10);
 
 digitalWrite(trigpin,LOW);
  
 durations=pulseIn(echopin,HIGH);
  
 Serial.println(durations);

 distance=(durations*0.0343)/2;
 Serial.print("distance");
 Serial.print(distance);
 Serial.println("cm");
 delay(500);
 digitalWrite(ledpin,HIGH);
 delay(500);
 digitalWrite(ledpin,LOW);
}

 
