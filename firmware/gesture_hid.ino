/* * Project: Gesture-Controlled Laptop Scroller (Response Fix)
 * Right Sensor: D3 (GPIO 0)
 */

const int TOP_SENSOR = 5;    // D1
const int BOTTOM_SENSOR = 4; // D2
const int LEFT_SENSOR = 14;  // D5
const int RIGHT_SENSOR = 12;  // D6

unsigned long startTime = 0;
const int gestureTimeout = 500; // INCREASED to 500ms for better response

void setup() {
  Serial.begin(115200);
  pinMode(TOP_SENSOR, INPUT);
  pinMode(BOTTOM_SENSOR, INPUT);
  pinMode(LEFT_SENSOR, INPUT);
  pinMode(RIGHT_SENSOR, INPUT_PULLUP);
  Serial.println("System Ready: Optimization Applied");
}

void loop() {
  // NEXT TAB: Left -> Right
  if (digitalRead(LEFT_SENSOR) == LOW) {
    startTime = millis();
    while (millis() - startTime < gestureTimeout) {
      if (digitalRead(RIGHT_SENSOR) == LOW) {
        Serial.println("BROWSER_RIGHT");
        Serial.flush(); // Ensure data is sent immediately
        delay(350);     // Reduced delay for faster consecutive swipes
        return; 
      }
    }
  }

  // PREVIOUS TAB: Right -> Left
  if (digitalRead(RIGHT_SENSOR) == LOW) {
    startTime = millis();
    while (millis() - startTime < gestureTimeout) {
      if (digitalRead(LEFT_SENSOR) == LOW) {
        Serial.println("BROWSER_LEFT");
        Serial.flush();
        delay(350);
        return;
      }
    }
  }
  
  // (Keep your existing SCROLL_UP and SCROLL_DOWN logic here)
  if (digitalRead(TOP_SENSOR) == LOW) {
    startTime = millis();
    while (millis() - startTime < gestureTimeout) {
      if (digitalRead(BOTTOM_SENSOR) == LOW) {
        Serial.println("SCROLL_DOWN");
        delay(400); // Prevent multi-triggering
        return;     // Return to start of loop
      }
    }
  }

  // 2. SCROLL UP (Swipe Bottom -> Top)
  if (digitalRead(BOTTOM_SENSOR) == LOW) {
    startTime = millis();
    while (millis() - startTime < gestureTimeout) {
      if (digitalRead(TOP_SENSOR) == LOW) {
        Serial.println("SCROLL_UP");
        delay(400);
        return;
      }
    }
  }
}
