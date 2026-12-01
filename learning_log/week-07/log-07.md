# 24.11.2026
## Key Notes
### Motors
- DC motor: spins continuously when powered. Used in toy cars, robots and fans. Good for high-speed applications.
- Gear motor: a DC motor with gears. Slower but more powerful.
- Servo motor: high torque (turning force) at low speeds. Good for slow, precise tasks.
- Stepper motor: moves in small exact steps. Good for dynamic, high-performance tasks with speed changes.
### Diode
- Placed between + and - of a DC motor.
- Protects the electronics from voltage spikes produced by the motor.
### Transistor
- A semiconductor part that works as a switch or amplifier for signals and power.
- NPN/PNP: the two types. The direction of the current flow differs.
- Three pins:
  - Base (B): control pin. A small current here controls a larger current.
  - Collector (C): collects the charge carriers.
  - Emitter (E): sends out the charge carriers.
- Why we need it: an Arduino pin cannot power a motor directly, so a small signal switches the larger motor current.
### Motor controllers
- A transistor alone makes it hard to change the motor's direction.
- H-bridge controllers solve this (e.g. L293D, L298N, TB6612fng, DRV8833).
- They need a stable power supply or LiPo battery. A 9V battery works poorly.
### MOSFET and Relay
- MOSFET: like a transistor, but voltage controlled. Fast, used for high-power DC.
- Relay: electromechanical switch. Slow, but it completely disconnects and isolates the control circuit from the load. Used for AC (e.g. 220V).
- Transistor: current controlled and fast. Used for low-power DC, but gives no guarantee of a complete shutoff.

## Exercises
### Exercise 1: DC motor with transistor and diode
- Built the circuit with an NPN transistor (2N2222), a 220/330 ohm resistor and a diode.
- The direction of the transistor matters when wiring.
- Controlled the motor with digitalWrite() (on/off) and then analogWrite() (speed via PWM).
- The motor needs about 100/255 duty cycle to start turning.
- If it struggles at low speed, a short kick at full duty cycle helps.
### Exercise 2: Potentiometer and button toggle
- A potentiometer controls the motor speed. map() converts the analog value to the motor's speed range.
- A button toggles the motor on and off.
- Keep the button state and the on/off state as two separate variables.
### Exercise 3: Relay module
- Wiring: DC+ to Arduino 5V, DC- to Arduino Ground, IN to pin 7.
- Power ground and motor ground must be connected.
