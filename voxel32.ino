#include <Arduino.h>
#include <TFT_eSPI.h>
//#include <tgx.h> 3D gfx library for later

TFT_eSPI tft;

void setup() {
    tft.init();
    tft.setRotation(1);
}

void loop() {
    tft.fillScreen(TFT_BLACK);
}

