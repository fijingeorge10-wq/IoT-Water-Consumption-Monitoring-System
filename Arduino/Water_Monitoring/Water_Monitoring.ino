/*
 * Project: IoT-Based Water Consumption Monitoring System
 * Institution: Otto von Guericke University Magdeburg
 *
 * Hardware:
 * - Arduino UNO R4 WiFi
 * - YF-S401 Water Flow Sensor
 * - SSD1306 OLED Display
 *
 * Cloud Platform: Blynk IoT
 *
 * Original academic group project.
 * Private credentials have been removed for GitHub publication.
 */

#define BLYNK_PRINT Serial

// Blynk configuration
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Water consumption"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

// Required libraries
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <SPI.h>
#include <WiFiS3.h>
#include <BlynkSimpleWifi.h>

// WiFi credentials
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

int pinValue;

BLYNK_WRITE(V1) {
    pinValue = param.asInt();
}

BLYNK_WRITE(V2) {
    pinValue = param.asInt();
}

BlynkTimer timer;

// OLED display configuration
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define SCREEN_ADDRESS 0x3C

Adafruit_SSD1306 display(
    SCREEN_WIDTH,
    SCREEN_HEIGHT,
    &Wire,
    OLED_RESET
);

// Water flow sensor configuration
const int flowSensorPin = 2;

volatile int pulseCount = 0;
float flowRate = 0.0;
unsigned int flowMilliLiters = 0;
unsigned long totalMilliLiters = 0;
unsigned long oldTime = 0;

// System initialization
void setup() {

    Serial.begin(9600);

    pinMode(flowSensorPin, INPUT);

    attachInterrupt(
        digitalPinToInterrupt(flowSensorPin),
        pulseCounter,
        FALLING
    );

    // Connect to Blynk IoT
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

    // Initialize OLED display
    if (!display.begin(
        SSD1306_SWITCHCAPVCC,
        SCREEN_ADDRESS
    )) {
        Serial.println(
            F("SSD1306 allocation failed")
        );

        for (;;);
    }

    display.display();
    delay(2000);
    display.clearDisplay();
}

// Main program loop
void loop() {

    unsigned long currentTime = millis();

    if (currentTime - oldTime > 1000) {

        detachInterrupt(
            digitalPinToInterrupt(flowSensorPin)
        );

        // Calculate water flow rate
        flowRate = pulseCount / 7.5;

        // Calculate water volume
        flowMilliLiters = (flowRate / 60) * 1000;

        // Calculate cumulative consumption
        totalMilliLiters += flowMilliLiters;

        // Update OLED display
        display.clearDisplay();
        display.setTextSize(1);
        display.setTextColor(SSD1306_WHITE);

        display.setCursor(0, 0);
        display.print(F("Flow Rate: "));
        display.print(flowRate);
        display.println(F(" L/min"));

        display.setCursor(0, 20);
        display.print(F("Total: "));
        display.print(totalMilliLiters / 1000.0);
        display.println(F(" Liter"));

        display.display();

        // Send measurement data to Blynk
        Blynk.virtualWrite(V1, flowRate);
        Blynk.virtualWrite(
            V2,
            totalMilliLiters / 1000.0
        );

        // Reset pulse counter
        pulseCount = 0;

        oldTime = currentTime;

        attachInterrupt(
            digitalPinToInterrupt(flowSensorPin),
            pulseCounter,
            FALLING
        );
    }

    Blynk.run();
    timer.run();

    delay(500);
}

// Interrupt service routine
void pulseCounter() {
    pulseCount++;
}
