#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>

#define HARDWARE_TYPE MD_MAX72XX::FC16_HW
#define MAX_DEVICES 4
#define CS_PIN 10

MD_Parola display = MD_Parola(HARDWARE_TYPE, CS_PIN, MAX_DEVICES);
char message[64] = "Welcome to LED Display";

void setup() {
  Serial.begin(9600);
  display.begin();
  display.setIntensity(5);       // brightness 0-15
  display.displayClear();
  display.displayScroll(message, PA_LEFT, PA_SCROLL_LEFT, 80);
}

void loop() {
  // type a new message in the Serial Monitor to change the text
  if (Serial.available()) {
    String s = Serial.readStringUntil('\n');
    s.trim();
    if (s.length() > 0) {
      s.toCharArray(message, sizeof(message));
      display.displayReset();
    }
  }
  if (display.displayAnimate()) display.displayReset();   // repeat scrolling
}
