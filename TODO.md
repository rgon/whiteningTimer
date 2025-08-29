SHOULD ACHIEVE:
    + [x] brandeable. Boot & lock screen page
    + [x] copyright/about/git link! -> support etc
    + [x] Guber timer
    + [ ] modularize as much as possible: code repetition with the following other projects should be minimal 

    + [ ] ensure api exposes all config options, hides non-configurable options. For remote control!
        + [ ] on captive portal as well: not only expose the wifi config

    + [ ] Mixer minimal:
        + [ ] fader UI
        + [ ] fader scale
          -> we probably need to wait for LVGL 9 to be implemented in ESPHome, for the in-built scale component
        + [ ] VU Meter (color gradient)
            - canvas:
                id: scale_canvas
                width: 240
                height: 240
                transparent: false

            # Example drawing actions, executed at startup:
                on_boot:
                  then:
                    # # Fill canvas with white
                    # - lvgl.canvas.fill:
                    #     id: my_canvas
                    #     color: white
                    # # Draw a blue rectangle
                    # - lvgl.canvas.draw_rectangle:
                    #     id: my_canvas
                    #     x: 10
                    #     y: 10
                    #     width: 100
                    #     height: 50
                    #     bg_color: blue
                    # # Draw some red text
                    # - lvgl.canvas.draw_text:
                    #     id: my_canvas
                    #     x: 20
                    #     y: 20
                    #     text: "Hello World"
                    #     max_width: 100
                    #     color: red

                    # Lambda to draw lines
    + [ ] 'unlock page' -> status overview/other. style slider to become a 'slide to unlock' switch

    + [ ] climate:
        + [ ] temp control: https://esphome.io/cookbook/lvgl.html#climate-control
        + [ ] https://esphome.io/cookbook/lvgl.html#a-numeric-input-keypad ?
        graph etc

    - id: unlock_page
      pad_top: ${top_bar_height}

      widgets:
        - label:
            text: Slide to unlock
            align: CENTER
            y: 0
            x: 90

        - slider:
            id: unlock_slider
            align: LEFT_MID

            animated: True
            value: 75

            y: -20
            x: 90

            height: 80
            width: 300
            # transform_angle: 90deg

            # main (background) styles
            # bg_opa: cover
            # bg_grad: color_bar
            radius: 8

            shadow_color: 0x333333
            shadow_opa: 0.2
            shadow_ofs_x: 2
            shadow_ofs_y: -2
            shadow_spread: 4
            shadow_width: 4

            indicator:
              radius: 8
              #   bg_opa: transp    # Makes the indicator part invisible

            knob:
              radius: 4
              width: 22
              height: 10%
              # height: 40
              bg_color: 0x5555555

              border_width: 4
              border_opa: 0
              border_color: 0xAAAAAA
              border_side: [TOP, BOTTOM, LEFT, RIGHT]  # Only top and bottom borders
            
            on_release:
              - lvgl.slider.update:
                  id: unlock_slider
                  value: 0  # Reset slider to 0 after release
