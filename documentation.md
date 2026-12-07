# Documentation

## 1. Introduction
LED displays are used for notice boards, shops and signs. This project builds a scrolling LED display.

## 2. Components
- Arduino Uno: controller
- MAX7219 LED matrix module: 32x8 display

## 3. Working Principle
The MAX7219 chips multiplex the LEDs. Arduino sends text over SPI and MD_Parola scrolls it.

## 4. Setup Steps
1. Install the MD_Parola and MD_MAX72XX libraries
2. Connect the circuit as per 1-circuit-design/circuit.md
3. Upload led_display.ino and open Serial Monitor (9600) to change the text

## 5. Conclusion and Future Scope
Simple low-cost display with changeable text. Future: Bluetooth or WiFi message input, clock and temperature display.
