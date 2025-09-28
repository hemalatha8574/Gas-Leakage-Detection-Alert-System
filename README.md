# Gas Leakage Detection & Alert System

## 🎯 Objective  
To design a system that can detect gas leakage (LPG/Butane/Smoke) and trigger an alarm (buzzer + LED).  
This project enhances home/industry safety and can optionally send an SMS using a GSM module.

---

## 🛠 Components Required  
- Arduino UNO  
- MQ-2 Gas Sensor  
- Buzzer  
- LED  
- 220Ω Resistors  
- Breadboard & Wires  

---

## 🔌 Circuit Diagram  

MQ-2 Sensor VCC → 5V
MQ-2 Sensor GND → GND
MQ-2 Sensor AO → A0

Buzzer (+) → D8
LED (+) → D9
Resistor (220Ω) → GND

---

## ⚙️ Working Principle  
- MQ-2 sensor detects gases like LPG, Butane, Smoke.  
- Analog output is read by Arduino.  
- If value > threshold → LED + Buzzer ON.  
- If value < threshold → system is normal.  

---

## 🌍 Applications  
- Kitchen safety system.  
- Industrial gas leakage alarm.  
- Mines and fuel stations.  

---
