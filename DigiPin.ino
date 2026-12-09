#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_GC9A01A.h>


const int buttonPin = 3;
const int switchPin = 2;

const int nftSDA = 1;
const int nftSCL = 0;

const int tftSDA = 8;
const int tftSCL = 9;
const int tftCS = 18;
const int tftDC = 19;
const int tftReset = 10;
const int tftLEDA = 4;

Adafruit_GC9A01A tft = Adafruit_GC9A01A(tftCS, tftDC, tftReset);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  println("ESP On");

  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(switchPin, INPUT_PULLUP);

  tft.begin();
  tft.background(0,0,0);
  tft.stroke(255,255,255);
  tft.noFill();

  screen.line(screen.width()/2-5, screen.height()/2-5, 10, 10);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (digitalRead(buttonPin) == LOW) {
    // Animation Changing Logic
    println("Button Pressed");
  }
}
