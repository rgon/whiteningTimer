# GuberBriteSmile25
> A study on UX: how an IoT medical device timer could be implemented. Embedded HMI & Low BOM cost.

A timer for a teeth-whitening blue light medical device. Attempts to provide a more intuitive UI than what the original manufacturer's offers. 

UI built with LVGL and ESPHome for easy network connectivity. Built on a Waveshare ESP32-

Uses the [Waveshare ESP32-S3-Touch-LCD-3.5B](https://www.waveshare.com/wiki/ESP32-S3-Touch-LCD-3.5B) module as the brains.
The ESP32-s3 jc3248w535 display would be an alternative (same AXS15231 display controller).

![](docs/home.jpg)
![](docs/home_editTime.jpg)
![](docs/progress.jpg)
![](docs/end.jpg)

![](docs/configWifi.jpg)
![](docs/configTimer.jpg)

------

# TODO:
+ [ ] board configuration esphome file
  + [x] psram, board, etc
  + [x] lcd
  + [x] touch test
  + [x] Backlight
  + [ ] sound
  + [ ] PA_CTRL (not possible without HW Modification, see 'Board issues')

# TODO:

+ [x] sizing in 'quasi-em' (from main_font_size). Larger font.
+ [x] settings: tabview for network or usage.
+ [x] ensure setup web ui works

+ [x] implement icon variables
+ [x] implement mdi icons
+ [x] fix tabview size
+ [x] AP Switch default value
+ [x] Cpp code for basics
+ [x] start: custom time
+ [x] start time label @ start button
+ [x] debounce for settings/close button: was the touch timeout property
+ [x] only show qr if setup ap enabled
+ [x] enable backlight only when initialized: prevent garbage flash
+ [x] roller to select time
+ [x] select default time
+ [x] procedure cancelled if no light emitted
+ [x] fix stop app not going to result page
+ [x] fix tabview spacing
+ [x] move all page data to the on_load method / on_ready for tabs! So that it reloads on page change
+ [x] fix custom time wrong @ boot
+ [x] fix default saved time not saved to eeprom
+ [x] api connected/not in UI top panel

+ [x] what if timer finishes and you're in settings/other page

+ [x] state machine to:
    + [x] get Wifi state: AP/wifi/off and RSSI
    + [x] ensure we can correctly set the web UI
    + [x] get network status events
    + [x] hook_rssi
    + [x] hook_ap_load

+ [x] better loading screen. Smaller spinner

+ [x] backlight save power. Configurable value
+ [x] backlight brightness. Auto-backlight-saver
+ [x] fix slider not representing default saved value

+ [x] add tilde

+ [x] translate (i18n string templates)

+ [-] minute/minutes parsing

+ [x] header
  + [x] display: flex
  + [x] up to minimal usability!

  + [x] display total time in success page
  + [x] keep timer status when switching screens

  + [x] fix pause icon wrong
  + [x] opacity on pause icon
  + [x] fix pause -> stop leaves pause icon hanging
  + [x] more padding on header buttons. Probably set a flex obj?
  + [x] pause on pre-countdown, then press resume: the light flashes unexpectedly


#### Board issues with Waveshare ESP32-S3-Touch-LCD-3.5B
+ This board exposes the TP_INT on the expander's IO2 pin. That's useless, since the expander is polled
+ This board has the PA_CTRL, LCD_RST on the IO expander. ESPHome constantly polls the expander, slowing down the i2c bus, and making the touchscreen incredibly unresponsive, especially since the interrupt is connected to this expander!
