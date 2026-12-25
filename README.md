# Plant Moisture Monitor

Check when a potted plant needs water.

## What you need

An Arduino Uno R3 or classic ATmega328P Nano, a USB cable, jumper wires, and the parts listed in the wiring table.

## Wiring

Disconnect USB power before wiring. Join all grounds. For parts marked rated supply, check your module's voltage and confirm its signal is compatible with the Arduino.

| Part or pin | Arduino connection |
|---|---|
| Capacitive sensor OUT | A0 |
| Capacitive sensor VCC | Rated supply |
| Capacitive sensor GND | GND |
| LED anode through 220 ohms | D8 |
| LED cathode | GND |

## Upload and test

Download `plant_moisture_monitor.ino` into a folder named `plant_moisture_monitor`. Open the sketch in Arduino IDE, select your board and port, and click **Upload**.

Open Serial Monitor at 9600 baud. Record the raw reading in dry soil and again in damp soil after it drains. Replace `dryReading` and `wetReading` with those values. The LED turns on below 35% on this relative scale. Keep the sensor electronics above the soil and away from water.

## License

MIT. See [LICENSE](LICENSE).


