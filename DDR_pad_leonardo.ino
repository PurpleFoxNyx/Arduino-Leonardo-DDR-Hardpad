#include "Keyboard.h"

// Created by Taren Wright
const int pinUp = 2;
const int pinDown = 3;
const int pinLeft = 4;
const int pinRight = 5;
const int pinBack = 6;
const int pinStart = 7;

void setup() {
  //I tried my best
  pinMode(pinUp, INPUT_PULLUP);
  pinMode(pinDown, INPUT_PULLUP);
  pinMode(pinLeft, INPUT_PULLUP);
  pinMode(pinRight, INPUT_PULLUP);
  pinMode(pinBack, INPUT_PULLUP);
  pinMode(pinStart, INPUT_PULLUP);

  // I'm a potato
  Keyboard.begin();
}

void loop() {
  //Up
  if (digitalRead(pinUp) == LOW) {
    Keyboard.press(KEY_UP_ARROW);
  } else {
    Keyboard.release(KEY_UP_ARROW);
  }

  // Down
  if (digitalRead(pinDown) == LOW) {
    Keyboard.press(KEY_DOWN_ARROW);
  } else {
    Keyboard.release(KEY_DOWN_ARROW);
  }

  // Left Arrow
  if (digitalRead(pinLeft) == LOW) {
    Keyboard.press(KEY_LEFT_ARROW);
  } else {
    Keyboard.release(KEY_LEFT_ARROW);
  }

  // Right Arrow
  if (digitalRead(pinRight) == LOW) {
    Keyboard.press(KEY_RIGHT_ARROW);
  } else {
    Keyboard.release(KEY_RIGHT_ARROW);
  }

  // Back Button
  if (digitalRead(pinBack) == LOW) {
    Keyboard.press(KEY_ESC);
  } else {
    Keyboard.release(KEY_ESC);
  }

  // Start Button
  if (digitalRead(pinStart) == LOW) {
    Keyboard.press(KEY_RETURN);
  } else {
    Keyboard.release(KEY_RETURN);
  }

}
