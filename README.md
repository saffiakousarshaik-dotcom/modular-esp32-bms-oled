# 🔋 Modular Battery Management System using ESP32

An IoT-based Modular Battery Management System (BMS) built using ESP32. This project monitors battery voltage and temperature in real time and displays the information on an OLED screen. It also provides safety alerts using a relay, buzzer, and LED. The project was designed and tested using the Wokwi simulator.

---

## 🚀 Features

- Real-time Battery Voltage Monitoring
- Temperature Monitoring
- OLED Dashboard
- Battery Percentage Display
- Relay Protection
- Buzzer Alert
- LED Status Indicator
- ESP32-based Modular Design
- Wokwi Simulation

---

## 🛠 Hardware Components

- ESP32 DevKit V1
- OLED Display (SSD1306)
- DS18B20 Temperature Sensor
- Relay Module
- Buzzer
- LED
- Resistors

---

## 💻 Software Used

- Arduino IDE
- Wokwi Simulator
- ESP32 Arduino Core

---

## ⚙️ How It Works

1. ESP32 reads battery voltage and temperature.
2. Battery percentage is calculated.
3. OLED displays:
   - Battery Voltage
   - Temperature
   - Battery Percentage
   - System Status
4. If unsafe conditions are detected:
   - Relay disconnects the load.
   - Buzzer sounds.
   - Warning message is displayed.

---

## 📂 Project Files

- `sketch.ino` – Main Arduino code
- `diagram.json` – Wokwi circuit design
- `libraries.txt` – Required libraries

---

## ▶️ Wokwi Simulation

https://wokwi.com/projects/470801834266284033

---

## 🔮 Future Improvements

- Wi-Fi Monitoring
- MQTT Dashboard
- Firebase Integration
- Mobile App Support
- Cell Balancing
- Cloud Data Logging

---

## 👩‍💻 Author

**Saffiakousar Shaik**

Electronics and Communication Engineering (ECE)
