# Gesture-Controlled Human Interface Device (HID)

A touchless laptop control system using ESP8266 NodeMCU, four IR proximity sensors, Embedded C++ and Python automation.

**Developer:** Thirupathi Aashrith  
**Department:** Electronics and Communication Engineering (ECE)

## 🚀 Project Overview

This project allows users to control selected laptop functions using hand gestures without physically touching a keyboard or mouse.

Four IR proximity sensors detect directional hand movements. The ESP8266 processes these inputs and sends gesture commands to a Python application through serial communication.

Python then executes the corresponding laptop actions using PyAutoGUI.

## ✨ Features

- Gesture-based scrolling up and down.
- Browser tab navigation using hand swipes.
- Touchless laptop interaction.
- Real-time communication through USB serial.
- Integration of embedded hardware and Python automation.

## 🛠️ Hardware Components

| Component | Quantity |
|---|---:|
| ESP8266 NodeMCU | 1 |
| IR Proximity Sensors | 4 |
| Jumper Wires | As required |
| 5V USB Power Supply | 1 |
| MDF/Acrylic Mounting Board | 1 |

## 💻 Software & Technologies

- Embedded C++
- Python
- Arduino IDE
- PySerial
- PyAutoGUI
- ESP8266

## 🔌 Sensor Connections

| Sensor Position | NodeMCU Pin | GPIO |
|---|---|---|
| Top | D1 | GPIO 5 |
| Bottom | D2 | GPIO 4 |
| Left | D5 | GPIO 14 |
| Right | D6 | GPIO 12 |

Arrange the four sensors in a cross (+) pattern.

## ⚙️ Working Principle

1. Four IR sensors continuously monitor hand movements.
2. When a sensor detects a hand, the ESP8266 starts a 500 ms gesture detection window.
3. The controller checks for activation of the opposite sensor.
4. Once a valid gesture is detected, the ESP8266 sends a command over serial communication.
5. Python reads the command and performs the corresponding laptop action.

## 🎮 Gesture Controls

| Hand Movement | Laptop Action |
|---|---|
| Left → Right | Next Browser Tab |
| Right → Left | Previous Browser Tab |
| Top → Bottom | Scroll Down |
| Bottom → Top | Scroll Up |

## 📥 Installation & Setup

### 1. Upload ESP8266 Firmware

- Install Arduino IDE.
- Install ESP8266 board support.
- Open `firmware/gesture_hid.ino`.
- Select your ESP8266 NodeMCU board and COM port.
- Upload the firmware.

### 2. Install Python Dependencies

Install Python and run:

```bash
pip install pyserial pyautogui
```

### 3. Configure Serial Port

Open `python/gesture_control.py` and update the serial port:

```python
serial_port = 'COM3'
baud_rate = 115200
```

Replace COM3 with your actual ESP8266 port.

### 4. Run the Python Application

Close Arduino IDE Serial Monitor and execute:

```bash
python python/gesture_control.py
```

Your gesture-controlled laptop interface is ready!

## 🎯 Applications

- Touchless computer interaction.
- Presentation control.
- Accessibility-oriented interfaces.
- Human-computer interaction experiments.
- Embedded systems and automation projects.

## 📚 Learning Outcomes

Through this project, I gained practical experience in:

- ESP8266 microcontroller programming.
- IR sensor interfacing.
- Gesture detection logic.
- Serial communication.
- Python desktop automation.
- Hardware-software integration.

## 🔮 Future Improvements

- Add more gestures and laptop controls.
- Improve gesture recognition accuracy.
- Develop a graphical user interface.
- Explore wireless communication.
- Investigate native USB HID support using compatible hardware.

## 👨‍💻 Developer

**Thirupathi Aashrith**  
Electronics and Communication Engineering (ECE)

---

⭐ If you find this project interesting, consider giving this repository a star!

