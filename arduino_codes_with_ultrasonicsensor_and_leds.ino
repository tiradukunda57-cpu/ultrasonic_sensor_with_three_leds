int redled=13;
int greenled=12;
int blueled=11;
int trigpin=5;
int echopin=4;
long duration;
int distance;// C++ code
//
void setup()
{
  pinMode(redled,OUTPUT);
  pinMode(greenled,OUTPUT);
  pinMode(blueled,OUTPUT);
  pinMode(trigpin,OUTPUT);
  pinMode(echopin,INPUT);
  Serial.begin(9600);
 
}

void loop()
{
  digitalWrite(trigpin,LOW);
  delay(2000);
  digitalWrite(trigpin,HIGH);
  delay(2000);
  digitalWrite(trigpin,LOW);
  duration=pulseIn(echopin,HIGH);
  distance=duration*0.034/2;
  
  Serial.print("distance: ");
  Serial.println(distance);
  Serial.println("cm");
  if(distance >= 0 && distance<=10){
    digitalWrite(redled,HIGH);
    digitalWrite(greenled,LOW);
    digitalWrite(blueled,LOW);
  } else if(distance >=10 && distance<=15){
    digitalWrite(redled,LOW);
    digitalWrite(greenled,HIGH);
    digitalWrite(blueled,LOW);
  }else if(distance >=16){
    digitalWrite(redled,LOW);
    digitalWrite(greenled,LOW);
    digitalWrite(blueled,HIGH);
  }else{
    digitalWrite(redled,LOW);
    digitalWrite(greenled,LOW);
    digitalWrite(blueled,LOW);
  }
  
}