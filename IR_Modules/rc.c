/*
 * IRremoteESP8266: DumbIRRepeater (Beautified + Timestamps)
 * - Captures IR via demodulator on kRecvPin
 * - Prints decoded summary + source-code dump
 * - Replays captured signal via IR LED on kIrLedPin at fixed kFrequency
 *
 * Notes:
 * - Demodulator destroys carrier frequency & duty-cycle details; replay may not match perfectly.
 */

#include <Arduino.h>
#include <IRremoteESP8266.h>
#include <IRsend.h>
#include <IRrecv.h>
#include <IRutils.h>

// ==================== TUNEABLE PARAMETERS ====================

// IR receiver (demodulator) input pin.
#ifdef ARDUINO_ESP32C3_DEV
const uint16_t kRecvPin = 10;   // ESP32-C3: GPIO14 can cause boot loop on some boards.
#else
const uint16_t kRecvPin = 14;   // ESP8266 typical: D5
#endif

// IR LED output pin (to transistor/driver circuit).
const uint16_t kIrLedPin = 4;   // ESP8266 typical: D2

// Serial baud rate
const uint32_t kBaudRate = 115200;

// Capture buffer size (large for long messages)
const uint16_t kCaptureBufferSize = 1024;

// End-of-message timeout (ms of silence)
const uint8_t kTimeoutMs = 50;

// Replay carrier frequency (Hz)
const uint16_t kFrequencyHz = 38000;

// ==================== END PARAMETERS ====================

IRsend irsend(kIrLedPin);
IRrecv irrecv(kRecvPin, kCaptureBufferSize, kTimeoutMs, false);
decode_results results;

static uint32_t g_last_rx_ms = 0;

static void printHeader() {
  Serial.println();
  Serial.println(F("========================================"));
  Serial.println(F("DumbIRRepeater + timestamps running"));
  Serial.print(F("Recv pin: ")); Serial.println(kRecvPin);
  Serial.print(F("Send pin: ")); Serial.println(kIrLedPin);
  Serial.print(F("Replay freq: ")); Serial.print(kFrequencyHz); Serial.println(F(" Hz"));
  Serial.println(F("========================================"));
  Serial.println();
}

static void printSignalBlock(const decode_results* r, uint32_t now_ms) {
  const uint32_t delta = (g_last_rx_ms == 0) ? 0 : (now_ms - g_last_rx_ms);
  g_last_rx_ms = now_ms;

  Serial.println(F("========================================"));
  Serial.print(F("[")); Serial.print(now_ms); Serial.print(F(" ms] "));
  Serial.print(F("IR signal received"));
  if (delta != 0) {
    Serial.print(F(" (+")); Serial.print(delta); Serial.print(F(" ms since last)"));
  }
  Serial.println(F(":"));

  // Human readable summary (protocol, value, bits, etc.)
  Serial.println();
  Serial.println(F("--- Human readable ---"));
  Serial.println(resultToHumanReadableBasic(r));

  // Source code dump (includes rawData[])
  Serial.println(F("--- Source-code style dump ---"));
  Serial.println(resultToSourceCode(r));

  // Raw length info (useful when debugging sendRaw)
  const uint16_t corrected_len = getCorrectedRawLength(r);
  Serial.print(F("--- Raw length (corrected): "));
  Serial.print(corrected_len);
  Serial.println(F(" entries ---"));
}

void setup() {
  Serial.begin(kBaudRate, SERIAL_8N1);
  while (!Serial) delay(50);

  irrecv.enableIRIn();
  irsend.begin();

  printHeader();
  Serial.println(F("Waiting for IR..."));
}

void loop() {
  if (irrecv.decode(&results)) {
    const uint32_t now_ms = millis();
    printSignalBlock(&results, now_ms);

    // Convert to sendRaw() array
    uint16_t* raw_array = resultToRawArray(&results);
    const uint16_t length = getCorrectedRawLength(&results);

    if (raw_array == nullptr || length == 0) {
      Serial.println(F("!! ERROR: raw_array is null or length is 0; skipping sendRaw."));
    } else {
      Serial.println(F("--- Replaying via sendRaw() ---"));
      irsend.sendRaw(raw_array, length, kFrequencyHz);
      Serial.println(F("--- Replay done ---"));
    }

    delete[] raw_array;   // safe even if nullptr on most toolchains, but we checked anyway
    irrecv.resume();

    Serial.println(F("--- End of signal ---"));
    Serial.println();
  }

  yield(); // keep watchdog happy
}