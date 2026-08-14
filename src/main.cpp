#include <Arduino.h>  // include the Arduino library
#define LED 2         // define LED that connects to digital pin 2

// setup() runs once when the ESP32 starts or reset
void setup() 
{
  pinMode(LED, OUTPUT); // uses the digital pin 2 to ouput
}

// loop() runs repeatedly in a loop
void loop() 
{
  digitalWrite(LED, HIGH);  // output the light a high voltage
  delay(1000);              // delay the program for 1000 miliseconds (1 second)
  digitalWrite(LED, LOW);   // output the light off
  delay(1000);              // delay the program for 1000 miliseconds (1 second)
}