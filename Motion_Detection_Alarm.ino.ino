int pirPin = 2;
int buzzer = 13;
int led = 12;
int motion;

void setup()
{
  pinMode(pirPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  motion = digitalRead(pirPin);

  if(motion == HIGH)
  {
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);
    Serial.println("Motion Detected!");
  }
  else
  {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
    Serial.println("No Motion");
  }

  delay(500);
}