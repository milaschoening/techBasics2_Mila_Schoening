const int motorPin = 3;
const int buttonPin = 2;
const int potPin = A0;
int potValue = 0;
int motorSpeed = 0;
int buttonState = 1;

bool motorOn = 

void setup() {
  pinMode(motorPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  Serial.print(digitalRead(buttonPin));
  Serial.print(" ");
  // when the button is released 0 -> 1
  if (previousState == 0 && buttonState) {
  motorOn = !motorOn
  potValue = analogRead(potPin);
  Serial.println(potValue);
  motorSpeed = map(potValue, 0, 1023, 0, 255);
  analogWrite(motorPin, motorSpeed);
} else {
  digitalWrite


  previousState = buttonState;
  }

