# ESP-SENS Module 🌡️

![ESP-SENS Module](images/esp2.png)

[![PlatformIO](https://img.shields.io/badge/PlatformIO-IDE-orange.svg)](https://platformio.org/)
[![ESP8266](https://img.shields.io/badge/ESP8266-Ready-blue.svg)](https://www.espressif.com/)
[![License](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

An ESP8266-based module with an integrated temperature/humidity sensor (DHT11), an LDR, and Wi‑Fi capabilities. Ideal for IoT, home automation, and simple agriculture projects.

## 📦 Hardware Features

- **ESP8266** (ESP-12F) WiFi microcontroller
- **DHT11** temperature/humidity sensor
- **LDR**  Light Dependent Resistor
- **On-board 3 LED** for visual feedback
- **GPIO breakout** for expansion
- **5V/3.3V** compatible power input
## 🚀 Quick Start Guide

### 1. Hardware Setup
| Module Pin  | Connection |
| ----------- | ---------- |
| DHT11       | GPIO13     |
| LDR         | ADC (A0)   |
| LED_GREEN   | GPIO12     |
| LED_BLUE    | GPIO14     |
| LED_RED     | GPIO16     |
| VCC         | 5V or 3.3V |
| GND         | Ground     |

### 2. Programming Setup

### 🔌 Programming Options

#### Option A: Standard USB-to-Serial Programmer
For initial programming or recovery, connect as follows:

| ESP-PIR Pin | Programmer Pin |
|-------------|----------------|
| **5V**      | 5V (or 3.3V if your programmer supports it) |
| **GND**     | GND            |
| **TX**      | RX             |
| **RX**      | TX             |
| **IO0**     | GND (for flash mode) |
| **RST**     | Connect to button for reset |
**Programming Steps:**
1. Connect all wires as shown above
2. Hold down the **RST** button
3. While holding RST, connect **IO0** to GND
4. Release RST (module is now in flash mode)
5. Upload your program
6. Disconnect IO0 from GND and reset to run normally

#### Option B: ESP-SENS Programmer (Recommended) 🎯
![ESP-SENS Module](images/espprog.png)

Our custom programmer module simplifies the flashing process:

1. **Hardware Connection**
   - Insert the ESP-SENS module into the programmer socket
   - Connect USB cable to programmer board

2. **Programmer Features**
   - Auto-reset circuit for programming
   - Built-in USB-to-Serial (CP2102)
   - Programming status LEDs
   - Secure socket with proper pin alignment
   - No manual IO0/Reset manipulation needed

3. **Programming Steps**
   - Insert module firmly into socket
   - Connect USB cable
   - Select correct COM port in PlatformIO
   - Click Upload in PlatformIO
   - Wait for success message

### 💻 Software Setup

#### 2.1 Install PlatformIO

1. Download [Visual Studio Code](https://code.visualstudio.com/)
2. Install the PlatformIO IDE extension

![Install PlatformIO](images/plateformeio1.png)

#### 2.2 Create New Project

1. Open PIO Home tab
2. Click "New Project"

![New Project](images/plateformeio2.png)  
3. Configure settings:

- Board: `ESPSens-02(HANNIBOARD)`
- Framework: `Arduino`

![Board Selection](images/plateformeio3.png)

1. Click "Finish"

#### 2.3 Project Structure

PlatformIO generates this structure:

![Project Structure](images/plateformeio4.png)

## 📁 Examples
See the examples folder for ready-to-run sketches and usage patterns:

--DHT11 example.

--LDR example.


Visit the examples to test and adapt quickly.



