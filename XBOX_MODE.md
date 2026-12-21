# USB Gamepad (XInput) mode (Velocidrone fork)

This fork of EdgeTX 2.12.6 adds a **USB Gamepad** mode. In this mode the radio
shows up over USB as a wired Xbox 360 controller (XInput, VID 045E / PID 028E)
instead of a HID joystick. Simulators can then use it on platforms that only
accept approved game controllers, such as iOS (18 and later).

## Using it

1. Flash the firmware (tested on RadioMaster Pocket).
2. In SYS > USB Mode, choose **Ask**.
3. Plug in USB and pick **USB Gamepad** from the menu.

The radio appears as "<radio name> Gamepad".

## Channel mapping (AETR, Mode 2)

| Xbox control | Channel |
|---|---|
| Left stick X / Y | CH4 (rudder) / CH3 (throttle) |
| Right stick X / Y | CH1 (aileron) / CH2 (elevator) |
| LT / RT | CH6 / CH7 (0 when the channel has no mix) |
| A, B, X, Y | CH5, CH8, CH9, CH10 |
| LB, RB | CH11, CH12 |
| L3, R3 | CH13, CH14 |
| D-pad up / down / left / right | CH15-CH18 |
| Start / Back | CH19 / CH20 |

A button counts as pressed when its channel is above 0. The Guide button is
never sent. Rumble and LED commands from the host are ignored.

## Building

`build-pocket.sh` rebuilds the Pocket target from an already-configured
`build/pocket` directory. It expects the ARM toolchain environment script at
`/g/edgetx-tools/env.sh`, so adjust that path for your own machine. Configure with:

```
cmake -G Ninja -S . -B build/pocket -DEdgeTX_SUPERBUILD=0 -DNATIVE_BUILD=0 \
  -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain/arm-none-eabi.cmake \
  -DPCB=X7 -DPCBREV=POCKET -DCMAKE_BUILD_TYPE=Release
```

## Notes

- The Pocket (STM32F407xE, 512 KB) has about 1 KB of flash left with this mode.
- The saved USB Mode setting has no free value, so Xbox can only be chosen
  from the plug-in menu.
- The code lives in `radio/src/usb_xbox.*` (report packing) and
  `radio/src/targets/common/arm/stm32/usbd_xbox.*` (USB device class).
