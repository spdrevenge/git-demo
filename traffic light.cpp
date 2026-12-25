const int redled=3;
const int yellowled=4;
const int greenled=10;

void setup() {
  // put your setup code here, to run once:
pinMode(redled,OUTPUT);
pinMode(yellowled,OUTPUT);
pinMode(greenled,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(redled,HIGH);
delay(5000);
digitalWrite(redled,LOW);
digitalWrite(yellowled,HIGH);
delay(2000);
digitalWrite(yellowled,LOW);
digitalWrite(greenled,HIGH);
delay(5000);
digitalWrite(greenled,LOW);
}
