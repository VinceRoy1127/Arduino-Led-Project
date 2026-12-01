#include <Arduino.h>

// The Uno has a built-in LED, so you can try this without extra parts.
const int LED_PIN = LED_BUILTIN;
const int PAUSE_MS = 1000;

void setup() {
  // setup() runs once when the Arduino starts.
  pinMode(LED_PIN, OUTPUT);  // Set the LED pin so the Arduino can control it.
}

void loop() {
  // loop() repeats these steps over and over.
  digitalWrite(LED_PIN, HIGH);  // Turn the LED on.
  delay(PAUSE_MS);              // Wait for the number of milliseconds above.

  digitalWrite(LED_PIN, LOW);   // Turn the LED off.
  delay(PAUSE_MS);              // Wait before starting the loop again.

  
}
