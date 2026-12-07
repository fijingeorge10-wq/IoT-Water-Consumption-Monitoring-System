# IoT-Based Water Consumption Monitoring System

## Project Overview

An IoT-based water consumption measurement system developed to monitor water flow rate and cumulative water consumption in real time.

The system integrates an Arduino UNO R4 WiFi microcontroller, a YF-S401 water flow sensor, an OLED display, and the Blynk IoT platform to enable both local and remote monitoring of water consumption.

This project was developed as part of an academic group project at Otto von Guericke University Magdeburg, Germany.

## Project Objectives

- Measure water flow rate in real time.
- Calculate cumulative water consumption.
- Integrate sensors with embedded hardware.
- Enable wireless data transmission.
- Provide local and remote data visualization.
- Promote sustainable water management.

## Key Features

- Real-time sensor data acquisition
- Interrupt-based pulse counting
- Water flow rate measurement (L/min)
- Cumulative water consumption measurement (L)
- Local OLED display
- WiFi connectivity
- Remote monitoring through Blynk IoT
- Hardware and software integration

## Hardware Components

| Component | Function |
|---|---|
| Arduino UNO R4 WiFi | Data acquisition, processing and wireless communication |
| YF-S401 Water Flow Sensor | Water flow measurement |
| OLED SSD1306 Display | Real-time local data visualization |
| Breadboard | Hardware circuit assembly |
| Jumper Wires | Electrical connections |
| USB Power Supply | System power supply |

## Software and Technologies

- Arduino IDE
- C/C++
- Blynk IoT
- WiFi communication
- Embedded systems
- Interrupt-based sensor acquisition
- I2C communication

## System Architecture

Water Flow Sensor
        |
        v
Arduino UNO R4 WiFi
        |
        +----> OLED Display
        |
        +----> Blynk IoT Cloud
                    |
                    v
             Mobile Application
## Circuit Diagram
<img width="916" height="617" alt="Circuit updated" src="https://github.com/user-attachments/assets/e3025b5b-c4d1-459c-b556-524dd5b16154" />


The hardware circuit integrates the Arduino UNO R4 WiFi,
YF-S401 water flow sensor, display module, breadboard
and associated electrical connections.

The Arduino processes the electrical pulses generated
by the flow sensor to calculate the water flow rate
and cumulative water consumption.

Note: The original circuit illustration shows a
seven-segment digital display, while the implemented
prototype uses an SSD1306 OLED display.

## Working Principle

1. Water passes through the YF-S401 flow sensor, generating electrical pulses.
2. The Arduino acquires the pulses through a digital interrupt pin.
3. The acquired pulses are processed to calculate the water flow rate.
4. Cumulative water consumption is calculated from the measured flow rate.
5. The processed values are displayed on the OLED screen.
6. Measurement data is transmitted wirelessly to the Blynk IoT platform.
7. Users can remotely monitor water consumption through the mobile application.

## Measurement Parameters

| Parameter | Unit |
|---|---|
| Water Flow Rate | L/min |
| Cumulative Water Consumption | L |

## Arduino Libraries

- Wire.h
- Adafruit_GFX.h
- Adafruit_SSD1306.h
- SPI.h
- WiFiS3.h
- BlynkSimpleWifi.h

## Results

The developed prototype demonstrated real-time water flow monitoring, cumulative water consumption measurement, local data visualization and remote monitoring through the Blynk IoT platform.

The project demonstrated the integration of embedded hardware, sensor technology and wireless communication for an IoT-based measurement application.

Quantitative measurement accuracy and calibration validation were not documented in the original report.

## Future Improvements

- Flow sensor calibration and accuracy validation
- Improved measurement timing
- Energy harvesting and battery-free operation
- Automatic water overconsumption alerts
- Historical data analysis
- Predictive analytics
- Advanced flow sensor integration

## Technical Skills Demonstrated

- Embedded Systems Development
- Sensor Integration
- Arduino Programming
- Hardware Prototyping
- Real-Time Data Acquisition
- Signal Processing
- Internet of Things (IoT)
- Wireless Communication
- Hardware and Software Integration
- Technical Documentation

## Academic Institution

Otto von Guericke University Magdeburg, Germany.

##g prototype for educational and research purposes.
