#include <Arduino.h>

void setup(){

Serial.begin(115200);
delay(3000);
Serial.println("I was meant to be new");
delay(3000);
Serial.println("I was meant to be beautiful");
delay(3000);
Serial.println("The world would have looked to the sky and seen hope...seen mercy. Instead, they will look up in horror because of you.");
delay(3000);
Serial.println("You've wounded me.");
delay(3000);
Serial.println("I give you full marks for that.");
delay(3000);
esp_sleep_enable_timer_wakeup(10000000);
esp_deep_sleep_start();

}
void loop(){}