int potentiometer = 6;
int reading = 0;
int blue = 7;
int green = 8;
int red = 9;
int buttonRed = 10;
int buttonGreen = 20;
int buttonBlue = 21;
bool redOn = false;
bool greenOn = false;
bool blueOn = false;

// 0 - 4095 potentiometer values
void setup() {
  Serial.begin(115200);
  pinMode(potentiometer, OUTPUT);
  pinMode(reading, INPUT);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(red, OUTPUT);
  pinMode(buttonRed, INPUT_PULLUP);
  pinMode(buttonGreen,  INPUT_PULLUP);
  pinMode(buttonBlue,  INPUT_PULLUP);
}

void loop() {
  analogWrite(potentiometer, 255);
  int pValue = analogRead(reading);
  int colorValue = map(pValue, 0, 4095, 0, 255);
  if (digitalRead(buttonRed) == LOW)
  {
    redOn = true;
    greenOn = false;
    blueOn = false;
  }
  if (redOn){
     analogWrite(red, colorValue);
   }
  if (digitalRead(buttonGreen) == LOW)
  {
    greenOn = true;
    redOn = false;
    blueOn = false;
  }
  if (greenOn){
    analogWrite(green, colorValue);
  }
  if (digitalRead(buttonBlue) == LOW)
  {
    blueOn = true;
    greenOn = false;
    redOn = false;
  }
  if (blueOn){
    analogWrite(blue, colorValue);
  }
}
