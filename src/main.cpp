#include <Arduino.h>

const int RED_LED = 13;
const int YELLOW_LED = 12;
const int GREEN_LED = 2;

int st = 0;

// 計時用
unsigned long stateStartTime = 0;

void setup() {
  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  // 一開始先進入綠燈狀態
  st = 0;
  stateStartTime = millis();
}



void loop() {
  unsigned long currentTime = millis();

  switch (st) {
    // -------------------------
    // 0 : 綠燈 10 秒
    // -------------------------
    case 0:
      digitalWrite(GREEN_LED, HIGH);
      digitalWrite(YELLOW_LED, LOW);
      digitalWrite(RED_LED, LOW);

      if (currentTime - stateStartTime >= 10000) { // 10 秒
        st = 1;
        stateStartTime = currentTime;
      }
      break;

    // -------------------------
    // 1 : 黃燈 2 秒
    // -------------------------
    case 1:
      digitalWrite(GREEN_LED, LOW);
      digitalWrite(YELLOW_LED, HIGH);
      digitalWrite(RED_LED, LOW);

      if (currentTime - stateStartTime >= 2000) { // 2 秒
        st = 2;
        stateStartTime = currentTime;
      }
      break;

    // -------------------------
    // 2 : 紅燈 10 秒
    // -------------------------
    case 2:
      digitalWrite(GREEN_LED, LOW);
      digitalWrite(YELLOW_LED, LOW);
      digitalWrite(RED_LED, HIGH);

      if (currentTime - stateStartTime >= 10000) { // 10 秒
        st = 0;  // 回到綠燈
        stateStartTime = currentTime;
      }
      break;
  }

}
