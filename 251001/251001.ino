const int pushButton = 2;
const int RED = 3;
const int BLUE = 4;
const int GREEN = 5;

int buttonState = 0;
int ledcolor = 0;

bool ButtonPressed = false;

void setup() {
  // put your setup code here, to run once:
pinMode(RED,OUTPUT);
pinMode(BLUE,OUTPUT);
pinMode(GREEN,OUTPUT);

pinMode(pushButton, INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
buttonState = digitalRead(pushButton);

if(buttonState == HIGH && !ButtonPressed){
  ledcolor = ledcolor + 1;
  ButtonPressed = true;
   //delay(100);
if(buttonState == LOW && !ButtonPressed)
  ButtonPressed = false;
  }
if(ledcolor == 0){
  digitalWrite(RED, HIGH);
  digitalWrite(BLUE, HIGH);
  digitalWrite(GREEN, HIGH);
  }
else if(ledcolor == 1){
//阿卡
  digitalWrite(RED, LOW);
  digitalWrite(BLUE, HIGH);
  digitalWrite(GREEN, HIGH);
}
else if (ledcolor == 2){
//阿喔
  digitalWrite(RED, HIGH);
  digitalWrite(BLUE, LOW);
  digitalWrite(GREEN, HIGH); 
}
else if (ledcolor == 3){
//米都哩
  digitalWrite(RED, HIGH);
  digitalWrite(BLUE, HIGH);
  digitalWrite(GREEN, LOW); 
}
}
