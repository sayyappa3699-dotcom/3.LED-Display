# Working System
The Arduino drives the MAX7219 LED matrix over SPI using the MD_Parola library.
The default text scrolls from right to left continuously. A new message can be typed in the
Serial Monitor (9600 baud, "Newline" line ending) and the display updates immediately.
If the text appears mirrored or reversed, change FC16_HW to GENERIC_HW or PAROLA_HW.
