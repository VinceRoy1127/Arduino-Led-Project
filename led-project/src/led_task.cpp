#include <Arduino.h>
#include "led_task.h"

const int LED_PIN = LED_BUILTIN;
const int pause = 2000;
const int quick_pause = 1000;
void led_task::setup() {
  // TODO: Prepare the built-in LED so the Arduino can control it.
  pinMode(LED_PIN, OUTPUT);
}

void led_task::loop() {
  // TODO: Make the built-in LED blink twice quickly, then pause for 2 seconds.
  digitalWrite(LED_PIN, HIGH);
  delay(quick_pause);
  digitalWrite(LED_PIN, HIGH);
  delay(quick_pause);
  digitalWrite(LED_PIN, LOW);
  delay(pause);
}
