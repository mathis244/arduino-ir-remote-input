# IR Remote Number Input (Arduino)

An Arduino sketch that reads button presses from an infrared (IR) TV-style remote and turns them into a short number code, shown on the Serial Monitor. Made for the Computer Engineering Essentials course at Chulalongkorn University (2026).

## How it works

1. The IR receiver on pin 11 decodes each button press with the [IRremote](https://github.com/Arduino-IRremote/Arduino-IRremote) library.
2. Each remote button sends a command number. A lookup table maps those numbers to digits `0`–`9`.
3. Pressing **EQ** clears the code and starts a new entry.
4. After EQ, digits are added to the code, up to 4 digits. A digit that is the same as the last one is skipped, which stops one long press from being counted many times.
5. The current code is printed to the Serial Monitor after every button press.

## Hardware

- Arduino board (e.g. Uno)
- IR receiver module, signal pin connected to **pin 11**
- An IR remote (the button codes in the sketch match a common "Car MP3" style remote; other remotes may need new codes)

## Running it

1. Install the **IRremote** library in the Arduino IDE (Tools → Manage Libraries).
2. Open `ir_remote_input/ir_remote_input.ino` and upload it.
3. Open the Serial Monitor at **9600 baud**, press EQ, then press number buttons.

To use a different remote, uncomment the `Serial.println(IrReceiver.decodedIRData.command);` line, press each button, and update the lookup table with the numbers you see.
