#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SH110X.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SH1106G display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire);

int ballX = 10;
int ballY = 35;
int dx = S2;
int dy = 2;

void setup() {
  display.begin(0x3C, true);
  display.clearDisplay();
}

void loop() {

  // Graphics Demo Screen
  display.clearDisplay();

  display.setTextSize(1);
  display.setTextColor(SH110X_WHITE);

  display.setCursor(10, 0);
  display.println("OLED Graphics Demo");

  // Line
  display.drawLine(0, 12, 127, 12, SH110X_WHITE);

  // Rectangle
  display.drawRect(5, 18, 40, 20, SH110X_WHITE);

  // Circle
  display.drawCircle(90, 28, 10, SH110X_WHITE);

  // Text
  display.setCursor(10, 50);
  display.println("Day 2 ");

  display.display();

  delay(3000);

  // Animation Screen
  for (int i = 0; i < 300; i++) {

    display.clearDisplay();

    display.setCursor(15, 0);
    display.println("Animation Demo");

    display.drawRect(0, 15, 128, 49, SH110X_WHITE);

    display.fillCircle(ballX, ballY, 4, SH110X_WHITE);

    ballX += dx;
    ballY += dy;

    if (ballX <= 4 || ballX >= 124)
      dx = -dx;

    if (ballY <= 19 || ballY >= 60)
      dy = -dy;

    display.display();
    delay(15);
  }

  // Final Screen
  display.clearDisplay();

  display.setTextSize(2);
  display.setCursor(20, 15);
  display.println("Day 2");

  display.setTextSize(1);
  display.setCursor(15, 45);
  display.println("Project Complete");

  display.display();

  delay(3000);
}