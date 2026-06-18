# 🌈 ESP32 RGB LED Web Server

Control an RGB LED over WiFi using an ESP32 with a modern, responsive web interface. Change colors in real time using RGB sliders or preset color buttons directly from your smartphone or computer.

## ✨ Features

- 🌈 Real-time RGB color control
- 📱 Mobile-friendly web interface
- 🎨 RGB sliders with live color preview
- 🔘 Preset color buttons
- 📡 ESP32 acts as a WiFi web server
- ⚡ Instant LED response

## 🛠️ Components Required

- ESP32 Development Board
- RGB LED (Common Cathode or Common Anode)
- 3 × 220Ω Resistors
- Breadboard
- Jumper Wires
- USB Cable

## 🔌 Circuit Connections

| ESP32 Pin | RGB LED |
|-----------|---------|
| GPIO 25 | Red |
| GPIO 26 | Green |
| GPIO 27 | Blue |
| GND | Common Cathode |

**Note:** If you're using a Common Anode RGB LED, connect the common pin to **3.3V** and invert the PWM values in the code.

## 📷 Preview

A modern web interface with:
- RGB sliders
- Live color preview
- HEX color display
- Preset color buttons

## 🚀 Getting Started

1. Open the project in Arduino IDE.
2. Install the ESP32 Board Package.
3. Update your WiFi credentials:

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";
```

4. Upload the code to your ESP32.
5. Open the Serial Monitor (115200 baud).
6. Copy the IP address displayed.
7. Open the IP address in your web browser.
8. Control the RGB LED wirelessly.

## 📁 Project Structure

```
ESP32-RGB-WebServer/
│── ESP32_RGB_WebServer.ino
│── README.md
```

## 📸 Demo

[![ESP32 RGB LED Web Server](https://img.youtube.com/vi/llS0ipTVrYA/maxresdefault.jpg)](https://youtube.com/shorts/llS0ipTVrYA)

## 🤝 Contributing

Contributions, suggestions, and improvements are welcome!

## 📜 License

This project is licensed under the MIT License.

---

⭐ If you found this project helpful, please **Star ⭐ the repository** and follow **TSAR ELECTRONICS** for more ESP32, Arduino, and IoT projects.
