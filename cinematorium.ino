/*************************************************** 
File: cinematorium.ino
Author: Mudassar Hayee
URL: https://github.com/mudahayee/cinematorium
Library from: https://github.com/RobTillaart/TLC5947.git
 ****************************************************/

#include "TLC5947.h"

//number of boards connected in chain
int NO_OF_TLC5947 = 3;

//number of leds
int NO_OF_LEDS = 55;

const int DATA_PIN = 4;
const int CLOCK_PIN = 5;
const int LATCH_PIN = 6;
const int BLANK_PIN = 10;

TLC5947 tlc = TLC5947(NO_OF_TLC5947, CLOCK_PIN, DATA_PIN, LATCH_PIN, BLANK_PIN);

void setup()
{
  Serial.begin(115200);
  Serial.println("Start");
  tlc.begin();
  tlc.enable();
}

void loop()
{
  tlc.setAll(500);
  tlc.write();
}