# 🌍 IoT-Based Air Quality and Pollution Monitoring Dashboard

## 📌 Overview

The **IoT-Based Air Quality and Pollution Monitoring Dashboard** is an Industry-Oriented Environmental Monitoring System built using **ESP32, MQ135 Air Quality Sensor, DHT22 Temperature & Humidity Sensor, Wokwi Simulation, and ThingSpeak Cloud Platform**.

The system continuously monitors environmental conditions including air quality, temperature, humidity, and pollution levels. It performs local edge processing to classify environmental conditions into categories such as **Good, Moderate, Poor, and Hazardous**, while simultaneously transmitting data to the cloud for remote monitoring and historical analysis.

This project demonstrates the practical implementation of **Industrial IoT (IIoT), Edge Computing, Environmental Analytics, and Smart City Technologies**.

---

# 🚀 Industry Relevance

Air quality monitoring systems are extensively used in:

🏙️ Smart Cities

🏭 Manufacturing Industries

🏥 Hospitals

🏫 Educational Institutions

🚇 Public Transportation Systems

🧪 Chemical Plants

⚡ Industrial Safety Systems

🌱 Environmental Monitoring Agencies

## Why Industry Uses Similar Systems

* Real-time pollution monitoring
* Hazardous gas leak detection
* Worker safety compliance
* Environmental regulation reporting
* Predictive maintenance
* Smart city planning
* Public health monitoring
* Sustainability initiatives

## Business Value

* Reduces health risks
* Prevents industrial accidents
* Improves workplace safety
* Supports ESG compliance
* Enables data-driven decision making
* Lowers operational costs

---

# 🎯 Project Objective

To design and implement a low-cost IoT-based environmental monitoring solution capable of:

* Monitoring air quality in real time
* Detecting hazardous pollution levels
* Generating local alerts instantly
* Uploading environmental data to the cloud
* Visualizing pollution trends remotely
* Supporting Industry 4.0 and Smart City applications

---

# 🏗️ System Architecture

```text
MQ135 + DHT22 Sensors
           │
           ▼
        ESP32
           │
           ▼
 Edge Processing Engine
           │
 ┌─────────┴─────────┐
 │                   │
 ▼                   ▼
Local Alert      Wi-Fi Upload
(Buzzer/LED)        │
                    ▼
             ThingSpeak Cloud
                    │
                    ▼
          Dashboard & Analytics
```

---

# ⚙️ How the System Works

## Step 1: Data Acquisition

The MQ135 and DHT22 sensors continuously monitor:

* Air Quality
* Gas Concentration
* Temperature
* Humidity

The ESP32 reads these values periodically.

---

## Step 2: Edge Processing

The ESP32 converts raw sensor readings into meaningful environmental data.

Threshold-based logic classifies air quality as:

* Good
* Moderate
* Poor
* Hazardous

---

## Step 3: Local Alerting

When pollution exceeds safety limits:

* Red LED turns ON
* Buzzer activates
* Hazardous warning is generated

This process happens locally without cloud dependency.

---

## Step 4: Cloud Transmission

The ESP32 uploads data to ThingSpeak every few seconds using Wi-Fi.

Uploaded parameters include:

* Air Quality Index
* Temperature
* Humidity
* Pollution Level
* Air Status

---

## Step 5: Dashboard Visualization

ThingSpeak generates:

* Real-Time Graphs
* Historical Trends
* Air Quality Analytics
* Pollution Monitoring Reports

---

# 🔥 Edge Computing Advantage

This project follows an **Edge-First Architecture**.

Instead of waiting for cloud analysis, the ESP32 makes safety decisions locally.

Benefits:

* Faster response time
* Reduced network dependency
* Improved reliability
* Industrial-grade safety implementation

This is the same principle used in modern Industrial IoT systems.

---

# 🔌 Technologies Used

### Hardware

* ESP32 Development Board
* MQ135 Air Quality Sensor
* DHT22 Temperature Sensor
* LED Indicator
* Piezo Buzzer

### Software

* Embedded C++
* Arduino Framework
* PlatformIO
* VS Code
* Wokwi Simulation

### Cloud & Analytics

* ThingSpeak
* IoT Dashboard
* Data Logging
* Environmental Analytics

---

# 📊 Features

✅ Real-Time Air Quality Monitoring

✅ Temperature Monitoring

✅ Humidity Monitoring

✅ Pollution Classification

✅ Hazardous Gas Detection

✅ Edge-Based Alert Generation

✅ ThingSpeak Dashboard

✅ Historical Data Visualization

✅ Wokwi Hardware Simulation

✅ Industry-Oriented Architecture

---

# 📁 Project Structure

```text
P3-IoT-Based-Air-Quality-and-Pollution-Monitoring-Dashboard
│
├── src
│   └── main.cpp
│
├── include
├── lib
├── output
│
├── test
│
├── diagram.json
├── platformio.ini
├── wokwi.toml
└── README.md
```

---

# 🖼️ Project Screenshots

## Dashboard

```markdown
![Dashboard](Output/Dashboard.png)
```

## ThingSpeak Charts & Analytics

```markdown
![Charts](Output/chart_and_Air_Quality.png)
```

## Wokwi Simulation

```markdown
![Simulation](Output/Simulation.png)
```

## Terminal Output

```markdown
![Terminal](Output/Terminal_output.png)
```

---

# ☁️ ThingSpeak Setup Guide

## Step 1

Create a ThingSpeak Account.

---

## Step 2

Create a New Channel.

Fields:

```text
Field 1 → Air Quality
Field 2 → Temperature
Field 3 → Humidity
Field 4 → Pollution Level
Field 5 → Air Status
```

---

## Step 3

Copy:

* Channel ID
* Write API Key
* Read API Key

---

## Step 4

Update ESP32 Source Code.

Replace:

```cpp
CHANNEL_ID
WRITE_API_KEY
```

with your credentials.

---

## Step 5

Start Simulation and monitor live updates.

---

# ▶️ How to Run the Project

## Prerequisites

Install:

* Visual Studio Code
* PlatformIO Extension
* Wokwi Extension

---

## Run Simulation

### Step 1

Clone Repository

```bash
git clone <repository-url>
```

### Step 2

Open Project Folder in VS Code.

### Step 3

Verify Files:

```text
src/main.cpp
diagram.json
platformio.ini
wokwi.toml
```

### Step 4

Launch Wokwi Simulation

```text
Wokwi → Start Simulation
```

### Step 5

Observe

* Serial Monitor
* Sensor Values
* LED Alerts
* Buzzer Alerts
* ThingSpeak Dashboard Updates

---

# 💼 Recruiter Explanation

This project is an IoT-based Edge Telemetry System that acts as a digital environmental monitoring station.

The ESP32 continuously collects air quality, temperature, and humidity data, processes it locally, classifies environmental conditions, triggers safety alerts when required, and transmits data to the cloud for visualization and analysis.

The system demonstrates:

* Embedded Systems Engineering
* Edge Computing
* Industrial IoT
* Cloud Integration
* Environmental Analytics
* Real-Time Monitoring

The architecture mirrors systems used in smart cities, industrial safety monitoring, and environmental compliance solutions.

---

# 🎓 Learning Outcomes

* Embedded Systems Development
* ESP32 Programming
* IoT Communication
* Edge Computing
* Environmental Monitoring
* Cloud Dashboard Design
* Industrial IoT Concepts
* Data Analytics

---

# 🔮 Future Enhancements

* MQTT Integration
* Node-RED Dashboard
* Grafana Analytics
* Mobile App Notifications
* AI Pollution Forecasting
* Smart City Integration
* GIS Mapping
* Predictive Environmental Analytics

---

# 👨‍💻 Author

Atharv Bunde

IoT | Embedded Systems | ESP32 | Edge Computing | Industry 4.0

Linkdin : https://www.linkedin.com/in/atharv-bunde-602361400/

MIS Licence

---

# 🏷️ Tags

#IoT #ESP32 #AirQualityMonitoring #PollutionMonitoring #ThingSpeak #Wokwi #PlatformIO #EmbeddedSystems #Industry40 #IndustrialIoT #EdgeComputing #SmartCity #EnvironmentalMonitoring #EngineeringProjects #StudentProject #GitHub #OpenSource #DataAnalytics #CloudComputing #Automation
