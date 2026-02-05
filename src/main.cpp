#include <Arduino.h>
int value=0;
void setup() {
    Serial.begin(9600);
    pinMode(A0, OUTPUT);

// write your initialization code here
}

void loop() {
    value = analogRead(A0);
    Serial.println(value);
    delay(1000);

// write your code here
}