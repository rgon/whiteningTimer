I am designing a timer for a UV lamp. I am using the Waveshare ESP32-S3-Touch-LCD-3.5B module as the brains. I want to create an ESPHome project with the display, LVGL, and sound integrations. The screen shall:

https://www.waveshare.com/wiki/ESP32-S3-Touch-LCD-3.5B

+ Display a welcome screen

+ Display a timer. The time must be pre-set and saved to memory. Start the timer, pause the timer, stop the procedure. On start, it should count down 3 seconds, for safety. On start, it should play a sound.

+ On timer end, a sound chime should play, the display should indicate it, and make an option to start a new procedure.

+ There should be an options page that allows configuring the WiFi address, maybe with a QR code to connect with the ESP-Wifi-Manager setup AP 

TODO:
+ [ ] board configuration esphome file
  + [ ] psram, board, etc
  + [ ] lcd
  + [ ] touch
  + [ ] sound
  + [ ] PA_CTRL
  + [ ] Backlight

+ [ ] wireguard updates
