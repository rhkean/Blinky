#include <Arduino.h>

void setup() {
  Serial.begin(9600);
  pinMode(GPIO_02, OUTPUT);
  Serial.println("Hello World from Blinky!");
}

void loop() {
  digitalWrite(GPIO_02, HIGH);
  delay(1000);
  digitalWrite(GPIO_02, LOW);
  delay(1000);
}
