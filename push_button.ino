#define push_button 11
#define red_LED 10
#define yellow_LED 4
#define green_LED 5

void setup()
{
  pinMode(push_button,INPUT);
  pinMode(red_LED,OUTPUT);
  pinMode(yellow_LED,OUTPUT);
  pinMode(green_LED,OUTPUT);
}

void loop()
{
  int value= digitalRead(push_button);
  if(value == 1)
  {
    digitalWrite(red_LED,HIGH);
    delay(3000);
    digitalWrite(yellow_LED,HIGH);
    delay(2000);
    digitalWrite(green_LED,HIGH);
    delay(1000);
  }
  else
  {
    digitalWrite(red_LED,LOW);
    digitalWrite(yellow_LED,LOW);
    digitalWrite(green_LED,LOW);
  }    
}