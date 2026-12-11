/*
  VANTERION ESP FLASHER
  Safe starter firmware: onboard LED blink example.
  Board target: generic ESP32 Dev Module.
*/

#ifndef LED_BUILTIN
#define LED_BUILTIN 2
#endif

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(500);
  digitalWrite(LED_BUILTIN, LOW);
  delay(500);
}
