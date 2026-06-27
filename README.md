# Adafruit Metro Arcade Button Controller

Arduino sketch collection for an Adafruit Metro driving an 8-button arcade
control panel built from two Adafruit Arcade QT 4x LED Button boards.

## Current Deployed Sketch

The most recent sketch currently deployed on the Adafruit Metro board is:

[`Working_copy_20260625/Working_copy_20260625.ino`](Working_copy_20260625/Working_copy_20260625.ino)

That file is the source of truth for the live hardware right now, warts and
all, written before AI was a thing ;)

## What It Does

The deployed sketch:

- Initializes two Adafruit seesaw-based Arcade QT boards over I2C.
- Expects the boards at I2C addresses `0x3A` and `0x3B`.
- Verifies the detected seesaw product ID is `5296`.
- Drives eight Metro GPIO light outputs, using active-low logic.
- Runs one of six randomized startup light animations.
- Watches eight arcade buttons.
- Records the first three unique button presses.
- Shows the recorded order with three different indications:
  - First button: solid on.
  - Second button: fast blink.
  - Third button: slower blink.
- Prints switch activity and startup diagnostics to the serial monitor at
  `115200` baud.

## Hardware

- Adafruit Metro board.
- Two Adafruit Arcade QT / PID 5296 4x LED Button boards.
- Eight arcade buttons / illuminated button positions.
- I2C wiring between the Metro and the two seesaw boards.
- External light wiring connected to Metro GPIO pins.

## I2C Layout

| Role | Object | I2C Address | Buttons |
| --- | --- | --- | --- |
| Primary Arcade QT board | `ss` | `0x3A` | 1-4 |
| Secondary Arcade QT board | `s2` | `0x3B` | 5-8 |

## Button and Light Mapping

| Logical Button | Arcade QT Board | Seesaw Switch | Seesaw PWM | Metro Light Pin |
| --- | --- | --- | --- | --- |
| 1 | `0x3A` | `SWITCH1` | `PWM1` | `9` |
| 2 | `0x3A` | `SWITCH2` | `PWM2` | `2` |
| 3 | `0x3A` | `SWITCH3` | `PWM3` | `3` |
| 4 | `0x3A` | `SWITCH4` | `PWM4` | `4` |
| 5 | `0x3B` | `SWITCH1` | `PWM1` | `5` |
| 6 | `0x3B` | `SWITCH2` | `PWM2` | `6` |
| 7 | `0x3B` | `SWITCH3` | `PWM3` | `7` |
| 8 | `0x3B` | `SWITCH4` | `PWM4` | `8` |

The Metro light outputs are treated as active-low:

- `LOW` means the light is on.
- `HIGH` means the light is off.

## Dependencies

The repository includes local copies of the main libraries used by the sketch:

- `libraries/Adafruit_seesaw_Library`
- `libraries/Adafruit_BusIO`
- `libraries/Adafruit_GFX_Library`
- `libraries/Adafruit_ST7735_and_ST7789_Library`
- `libraries/SD`

The deployed sketch directly includes:

- `Wire.h`
- `Arduino.h`
- `Adafruit_seesaw.h`
- `seesaw_neopixel.h`

When using the Arduino IDE, make sure the local `libraries/` directory is
available to the sketchbook, or install the equivalent Adafruit libraries with
Library Manager.

## Repository Layout

| Path | Purpose |
| --- | --- |
| `Working_copy_20260625/` | Current deployed Metro sketch. |
| `Working_copy_20240624/` | Earlier working copy. |
| `Working_copy_20240623/` | Earlier working copy. |
| `Working_copy_20240617-kindaworking/` | Earlier experimental working copy. |
| `Working/` | Older working sketch folder. |
| `LEDArcade_1x4/` | Earlier single-board Arcade QT sketch. |
| `sketch_oct20a/` | Older Arduino sketch. |
| `libraries/` | Local Arduino libraries used during development. |

## Setup and Upload

1. Open `Working_copy_20260625/Working_copy_20260625.ino` in the Arduino IDE.
2. Select the connected Adafruit Metro board from the board menu.
3. Select the correct serial port.
4. Confirm the Adafruit libraries are available.
5. Upload the sketch to the Metro.
6. Open the serial monitor at `115200` baud to view startup diagnostics and
   switch activity.

## Runtime Notes

- Startup blocks until the serial port opens:
  `while (!Serial) delay(10);`
- If either seesaw board is missing, the sketch prints `seesaw not found!` and
  stops.
- If the detected product ID is not `5296`, the sketch prints
  `Wrong seesaw PID` and stops.
- Random startup animation selection is seeded from `analogRead(A0)`.
- Button order is only captured once per run. Reset the Metro to clear
  `first`, `second`, and `third`.

## Troubleshooting

- If startup hangs, check USB serial, I2C wiring, power, ground, and the
  configured I2C addresses.
- If only buttons 1-4 work, check the second Arcade QT board at `0x3B`.
- If lights appear inverted, remember the Metro GPIO light outputs are
  active-low in this sketch.
- If repeated presses do not change the display, reset the Metro; the sketch
  intentionally records only the first three unique button numbers.

## Maintenance Notes

- Keep `Working_copy_20260625/Working_copy_20260625.ino` as the documented
  deployed baseline until a newer sketch is actually uploaded to the Metro.
- When replacing the deployed sketch, update the "Current Deployed Sketch"
  section above.
- Consider preserving old dated working copies until the hardware behavior of a
  replacement sketch has been confirmed.
