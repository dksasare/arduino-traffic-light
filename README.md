# Arduino traffic light

Three LEDs work like a real traffic light: red, yellow, green, yellow, then back to red.

![Red, yellow and green LEDs on a breadboard lighting up in traffic light order](traffic-light.gif)

[Full video](TrafficLight.mp4)

## Parts

- Arduino Uno or compatible board, with its USB cable
- Red, yellow and green LED, one of each
- Three 220 Ω resistors
- Breadboard and jumper wires

## Circuit

Each LED has its own pin and its own resistor. All three short legs share one path back to GND.

![Circuit: pins 11, 10 and 9 each go through a 220 Ω resistor and an LED to a shared GND](circuit.png)

## Code

The sketch is [TrafficLight.ino](TrafficLight.ino).

| Step | Light | Pin | Time |
|---|---|---|---|
| 1 | Red | 11 | 5 seconds |
| 2 | Yellow | 10 | 2 seconds |
| 3 | Green | 9 | 5 seconds |
| 4 | Yellow | 10 | 2 seconds |

- `showLight(pin, time)` turns one light on, waits, then turns it off.
- `loop()` calls it four times, once for each step. Then it starts again at red, so one full cycle takes 14 seconds.
- To change how long a light stays on, change `redTime`, `greenTime` or `yellowTime` at the top of the sketch.

## Try it yourself

1. With the USB cable unplugged, build the circuit above.
2. Open `TrafficLight.ino` in the Arduino IDE.
3. Plug in the board, choose it in the IDE, and press Upload.

## What I learned

I learned how to ground all the wires. The three LEDs share one path back to GND, so the Arduino needs only one GND pin for all of them.
