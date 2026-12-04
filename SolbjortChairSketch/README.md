# Solbjort's chair

Two servos, nicknamed Bingo and Bongo, take turns pressing buttons on a chair: each one swings to 60°, holds its button for 30 seconds, lets go, and then both rest for a random 30 to 120 seconds. Written by Sam Rees for Solbjort's artwork.

## Wiring

Each servo is wired as in Arduino's Sweep example: power to 5V, ground to GND, and signal to pin 9 (Bingo) or pin 10 (Bongo).

![Breadboard view](images/sweep_bb.png)

![Schematic](images/sweep_schem.png)

## Changing the timing

Everything to edit is in `loop()`: the `60` is how far each servo swings, `delay(30000)` is how long it holds the button, and `random(30000,120000)` sets the rest between presses.

## Credits

Built on the *Sweep* example from Arduino's [Servo library](https://github.com/arduino-libraries/Servo); the wiring diagrams come from that example and were made with [Fritzing](https://fritzing.org/).
