# ⚡ Smart Transformer Temperature Monitoring System

## 📌 Project Description

The Smart Transformer Temperature Monitoring System is an Arduino UNO based embedded project designed to continuously monitor the operating temperature of electrical transformers.

Power transformers generate heat during operation. Excessive temperature can damage insulation, reduce transformer efficiency, shorten equipment lifespan, and lead to unexpected failures. This system continuously measures the transformer's temperature using a TMP36 Temperature Sensor and provides visual and audible alerts whenever abnormal temperature conditions occur.

The system classifies the transformer condition into Safe, Warning, and Critical states, helping operators take preventive action before equipment damage occurs.

---

# 🚀 Features

- Real-Time Temperature Monitoring
- Transformer Health Monitoring
- Safe, Warning & Critical Status Detection
- LED Status Indication
- Audible Alarm System
- Serial Monitor Temperature Display
- Low-Cost Embedded Monitoring Solution
- Industrial Equipment Protection

---

# 🛠 Components Used

- Arduino UNO
- TMP36 Temperature Sensor
- Green LED
- Yellow LED
- Red LED
- Piezo Buzzer
- 220Ω Resistors (3)
- Breadboard
- Jumper Wires

---

# 🔌 Circuit Connections

## TMP36 Temperature Sensor

| TMP36 Pin | Arduino |
|------------|----------|
| Left Pin | 5V |
| Middle Pin | A0 |
| Right Pin | GND |

---

## Green LED

| LED | Arduino |
|------|----------|
| Anode (+) | D3 |
| Cathode (-) | 220Ω → GND |

---

## Yellow LED

| LED | Arduino |
|------|----------|
| Anode (+) | D4 |
| Cathode (-) | 220Ω → GND |

---

## Red LED

| LED | Arduino |
|------|----------|
| Anode (+) | D5 |
| Cathode (-) | 220Ω → GND |

---

## Piezo Buzzer

| Buzzer | Arduino |
|---------|----------|
| Positive (+) | D6 |
| Negative (-) | GND |

---

# ⚙️ Working Principle

The TMP36 Temperature Sensor continuously measures the transformer's operating temperature.

The Arduino processes the sensor readings and compares them with predefined temperature thresholds. Based on the measured temperature, the system indicates the transformer's condition using LEDs and a buzzer.

---

# 🟢 Safe Condition

### Condition

- Temperature below **40°C**

### Actions

- Green LED ON
- Yellow LED OFF
- Red LED OFF
- Buzzer OFF

---

# 🟡 Warning Condition

### Condition

- Temperature between **40°C and 60°C**

### Actions

- Yellow LED ON
- Green LED OFF
- Red LED OFF
- Slow Buzzer Beeps

---

# 🔴 Critical Condition

### Condition

- Temperature above **60°C**

### Actions

- Red LED ON
- Green LED OFF
- Yellow LED OFF
- Continuous Buzzer Alarm

---

# 🖥️ Serial Monitor Output

The Serial Monitor continuously displays:

- Transformer Temperature
- Transformer Status

### Example Output

```text
Temperature : 32.4 °C
Status : SAFE
```

```text
Temperature : 48.7 °C
Status : WARNING
```

```text
Temperature : 72.3 °C
Status : CRITICAL
```

---

# 🏭 Applications

- Electrical Substations
- Power Distribution Transformers
- Industrial Transformers
- Manufacturing Plants
- Smart Power Monitoring Systems
- Electrical Maintenance Laboratories
- Power Generation Stations
- Industrial Automation

---

# 📚 Learning Outcomes

- Arduino Programming
- TMP36 Temperature Sensor Interfacing
- Analog Sensor Reading
- LED Control
- Piezo Buzzer Programming
- Serial Monitor Debugging
- Industrial Equipment Monitoring
- Embedded Systems Design
- Preventive Maintenance Concepts

---

# 🔮 Future Enhancements

- ESP32 IoT Integration
- Wi-Fi Remote Monitoring
- GSM SMS Alerts
- Mobile Application Dashboard
- Cloud Data Logging
- Automatic Cooling Fan Control
- Transformer Oil Temperature Monitoring
- AI-Based Predictive Maintenance
- Email Notifications
- SCADA Integration

---

# 👨‍💻 Author

**MANAS VARANASI**

### 🚀 Day 34 of 45 Days Embedded Systems & Electronics Challenge

### ⚡ Project: Smart Transformer Temperature Monitoring System

Building One Project Every Day To Strengthen My Embedded Systems, IoT, Automation, and Industrial Electronics Skills.