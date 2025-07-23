 I have sent you the documentation of ESPHome's LVGL component, which allows easily creating interactive touchscreen UIs. I want to create a timer with the following features:


+ Splash screen for 5 seconds on boot

+ Main view: start timer. On start, it counts down from 3, and then starts a large text 5 minute countdown. Once started, you shall be able to pause, stop the timer.

+ On stop/end, you will show a 'procedure completed' screen with 'restart' and 'return' buttons, with icons.

+ There should be a header with current time, wifi status, and an icon to go to settings page.

+ The settings page should feature a few options, WiFi network settings, an option to turn on the setup AP and a qr code pointing to the device's configuration WiFi AP.


Create the lvgl: UI blocks or other sections that may be required for my device to work. 
