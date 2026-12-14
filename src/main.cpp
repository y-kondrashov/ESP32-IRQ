#include <Arduino.h>

#define ledPin 4
#define ledPin2 5
#define ledPin3 6
#define pauseTime 500

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
  pinMode(ledPin, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(ledPin3, OUTPUT);
  digitalWrite(ledPin, LOW);
  digitalWrite(ledPin2, LOW);
  digitalWrite(ledPin3, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledPin, HIGH);
  digitalWrite(ledPin2, LOW);
  delay(pauseTime);
  digitalWrite(ledPin2, HIGH);
  digitalWrite(ledPin, LOW);
  delay(pauseTime);
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}