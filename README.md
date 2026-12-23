# Arduino Obstacle Avoidance Robot

The real-robot part of the final-year project *“Conducting a comparative analysis of obstacle avoidance algorithms”*.
The simulation of the algorithms is in [ros2_ws](https://github.com/Collins2225/ros2_ws).

<p align="center">
  <img src="https://raw.githubusercontent.com/Collins2225/ros2_ws/main/docs/images/robot_hardware.jpg" alt="Physical Arduino robot" width="600">
</p>

## Hardware

| Part | Connection |
|---|---|
| Arduino Uno + L293D motor shield (Adafruit v1 type) | Controller and motor driver |
| 4 DC gear motors | M1 front right, M2 front left, M3 back left, M4 back right |
| HC-SR04 ultrasonic sensor | Trig A0, Echo A1 |
| SG90 servo | Pin 10 |
| 2 × 18650 Li-ion cells + switch | EXT_PWR terminal |

## Current program

`src/Stop and Turn.cpp` is at present a **motor and servo test**. It repeats four moves: forward, backward, turn left and turn right, turning the sensor head before each one. It does not read the ultrasonic sensor, so it does not avoid obstacles yet.

## Build and upload

The project uses [PlatformIO](https://platformio.org/).

```bash
pio run --target upload
pio device monitor
```

The serial port in `platformio.ini` is `/dev/ttyUSB0`. Change it if your board appears on another port.

Lift the wheels off the ground for the first run. The test starts 5 seconds after the board powers up.
