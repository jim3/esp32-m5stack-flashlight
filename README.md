# ESP32 M5stack Flashlight Unit (AW3641)

An attempt to learn more about C programming by controlling the AW3641 LED driver on an M5Stack unit. It is basic for now but demonstrates how to toggle the LED using precise pulse timings.


## Wiring Diagram

| M5Stack Unit            | ESP32 DevKit |
| :---------------------- | :----------- |
| **5V** (Red)            | 5V / VIN     |
| **GND** (Black)         | GND          |
| **Signal (S)** (Yellow) | GPIO 22      |

<img src="images/522.jpg" alt="esp32" width="300"/>
<img src="images/524.jpg" alt="esp32" width="300"/><br>


## Build and Flash

```bash
idf.py build
idf.py -p [PORT] flash monitor
```
