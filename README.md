# Arduino Beginner Projects 🌈⚡

A collection of my beginner Arduino and electronics projects, created while learning Arduino programming and basic electronic circuits.

## Projects

### 1. RGB Mood Lamp 🌈

A 4-pin RGB LED controlled using an Arduino Uno.

#### Components
- Arduino Uno
- 4-pin RGB LED
- 3 × 220Ω resistors
- Breadboard
- Jumper wires

#### How it works

The RGB LED contains three LEDs: red, green and blue.

Using `analogWrite()` and PWM, the brightness of each colour can be controlled from 0 to 255. By combining different brightness levels of red, green and blue, different colours are produced.

The project uses `for` loops to smoothly transition between colours.

#### Colour transitions

🔴 Red → 🟠 Orange → 🟡 Yellow → 🟢 Green → 🩵 Cyan → 🔵 Blue → 🟣 Purple → 🔴 Red

#### Concepts learned
- `analogWrite()`
- PWM
- RGB colour mixing
- `for` loops
- LED brightness control

---

### 2. Capacitor LED Fade Circuit 💡

A simple electronics circuit demonstrating capacitor charging and discharging.

#### Components
- Arduino Uno (used as a 5V power supply)
- LED
- 220Ω resistor
- Push button
- 1000µF 25V electrolytic capacitor
- Breadboard
- Jumper wires

#### How it works

When the button is pressed, the capacitor charges and the LED lights up.

When the button is released, the capacitor gradually discharges through the LED and resistor. As the stored charge decreases, the LED becomes gradually dimmer.

#### Concepts learned
- Capacitor charging and discharging
- RC circuits
- Capacitor polarity
- Current limiting using a resistor
- Basic electronic circuit design

## What I learned

These projects helped me understand the basics of Arduino programming, PWM, RGB colour mixing, loops, capacitors, resistors and simple electronic circuits.
