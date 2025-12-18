/*
 * Sphero-style IR Beacon using IRremoteESP8266
 * Based on DumbIRRepeater.ino, but converted into a simple periodic broadcaster.
 *
 * It continuously sends ONE Sphero IR channel (0 or 1) using the raw timings
 * you captured from a real Sphero.
 *
 * To change the channel, edit CURRENT_CHANNEL below and re-upload:
 *   0 -> channel 0 (code 0xA0F22FDA)
 *   1 -> channel 1 (code 0x32A8EBF5)
 */

#include <Arduino.h>
#include <IRremoteESP8266.h>
#include <IRsend.h>

// ==================== CONFIG ====================

// 0 or 1 — which Sphero channel to mimic:
#define CURRENT_CHANNEL 0

// GPIO to drive the IR LED circuit (matches your original code).
const uint16_t kIrLedPin = 4;

// Serial baud rate (just for debug prints; not used to control anything).
const uint32_t kBaudRate = 115200;

// IR carrier frequency. Real Sphero is very likely 38kHz.
const uint16_t kFrequency = 38000;  // Hz

// How often to send the beacon frame (ms).
// Your logs suggest Sphero repeats roughly every 400–600 ms.
const uint16_t kBeaconPeriodMs = 400;

// ==================== RAW PATTERNS ====================
// These are exactly the rawData[15] sequences you provided,
// assumed to be channels 0 and 1 respectively.

// Channel 0 (Code: 0xA0F22FDA)
const uint16_t kCh0RawLen = 15;
uint16_t kCh0Raw[kCh0RawLen] = {
  386, 614,
  410, 590,
  412, 588,
  412, 588,
  414, 590,
  412, 590,
  410, 592,
  408
};

// Channel 1 (Code: 0x32A8EBF5)
const uint16_t kCh1RawLen = 15;
uint16_t kCh1Raw[kCh1RawLen] = {
  712, 286,
  712, 288,
  714, 290,
  386, 616,
  408, 618,
  382, 620,
  352, 650,
  674
};

// ==================== GLOBALS ====================

IRsend irsend(kIrLedPin);
uint32_t lastBeaconMs = 0;

// ==================== ARDUINO LIFECYCLE ====================

void setup() {
  Serial.begin(kBaudRate, SERIAL_8N1);
  while (!Serial) {
    delay(10);
  }

  Serial.println();
  Serial.println(F("=== Sphero IR Beacon ==="));
  Serial.print(F("IR LED pin: "));
  Serial.println(kIrLedPin);
  Serial.print(F("Channel: "));
  Serial.println(CURRENT_CHANNEL);
  Serial.println(F("Repeating every 400 ms at ~38 kHz"));
  Serial.println();

  irsend.begin();
}

void loop() {
  uint32_t now = millis();
  if (now - lastBeaconMs >= kBeaconPeriodMs) {
    lastBeaconMs = now;

    if (CURRENT_CHANNEL == 0) {
      irsend.sendRaw(kCh0Raw, kCh0RawLen, kFrequency);
    } else {
      irsend.sendRaw(kCh1Raw, kCh1RawLen, kFrequency);
    }
  }

  // Keep watchdog happy.
  yield();
}