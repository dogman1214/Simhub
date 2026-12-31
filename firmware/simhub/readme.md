# simhub

A 12-key macropad with an EC11 rotary encoder running on a Seeed XIAO RP2040.

* Keyboard Maintainer: [dogman1214](https://github.com/dogman1214)
* Hardware Supported: simhub PCB (Seeed XIAO RP2040, Cherry MX switches, EC11 rotary encoder)
* Hardware Availability: https://github.com/dogman1214/Simhub

Make example for this keyboard (after setting up your build environment):

    make simhub:default

Flashing example for this keyboard:

    make simhub:default:flash

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information.

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the top-left key (SW1) and plug in the keyboard.
* **Physical reset button**: Hold the `BOOT` button on the XIAO RP2040 and press `RESET`.
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if available.
