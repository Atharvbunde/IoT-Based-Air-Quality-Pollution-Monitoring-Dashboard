/**
 * @file main.cpp
 * @brief PlatformIO Production Framework for ESP32 Air Quality Monitoring Node.
 * Focus: ThingSpeak API Integration
 */

#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include "DHT.h"

// ==========================================
// 1. HARDWARE PINS & THRESHOLDS
// ==========================================
#define DHTPIN 4
#define DHTTYPE DHT22
#define MQ135_PIN 34
#define BUZZER_PIN 12
#define ALERT_LED_PIN 14

const int AQI_MODERATE_LIMIT = 400;
const int AQI_POOR_LIMIT     = 800;
const int AQI_HAZARDOUS_LIMIT = 1500;

// ==========================================
// 2. THINGSPEAK API & NETWORK CONFIGURATION
// ==========================================
const char* WIFI_SSID = "Wokwi-GUEST"; // Wokwi default Wi-Fi
const char* WIFI_PASS = "";

// ThingSpeak API Setup
const char* THINGSPEAK_URL = "http://api.thingspeak.com/update";
const char* WRITE_API_KEY  = "ZW1M9DB33ZHV6P3R"; // <-- PASTE YOUR API KEY HERE

DHT dht(DHTPIN, DHTTYPE);

// Forward Function Declarations
void initiateWiFi();
String processAirQuality(int rawValue);
void executeLocalAlerts(String classification);
void transmitToCloud(float temp, float hum, int gas, String status);

void setup() {
    Serial.begin(115200);
    Serial.println(F("Initializing PlatformIO Air Quality Node..."));

    pinMode(MQ135_PIN, INPUT);
    pinMode(BUZZER_PIN, OUTPUT);
    pinMode(ALERT_LED_PIN, OUTPUT);

    digitalWrite(ALERT_LED_PIN, HIGH);
    delay(500);
    digitalWrite(ALERT_LED_PIN, LOW);

    dht.begin();
    initiateWiFi();
}

void loop() {
    // Read Sensors
    float currentHumidity = dht.readHumidity();
    float currentTemperature = dht.readTemperature();
    int rawGasMetric = analogRead(MQ135_PIN);

    if (isnan(currentHumidity) || isnan(currentTemperature)) {
        Serial.println(F("Failed to read from DHT sensor! Retrying..."));
        delay(2000);
        return;
    }

    String airClassification = processAirQuality(rawGasMetric);
    
    Serial.println(F("--------------------------------------------------"));
    Serial.printf("PlatformIO Telemetry | Gas Input: %d | Status: %s\n", rawGasMetric, airClassification.c_str());
    Serial.printf("Temp: %.2f *C | Humidity: %.2f %%\n", currentTemperature, currentHumidity);

    executeLocalAlerts(airClassification);
    
    // Trigger the ThingSpeak API function
    transmitToCloud(currentTemperature, currentHumidity, rawGasMetric, airClassification);

    // IMPORTANT: ThingSpeak free tier requires a 15-second delay between API calls
    delay(15000); 
}

// ==========================================
// FUNCTION IMPLEMENTATIONS
// ==========================================

void initiateWiFi() {
    delay(10);
    Serial.printf("\nConnecting to network: %s\n", WIFI_SSID);
    WiFi.begin(WIFI_SSID, WIFI_PASS);

    int attempts = 0;
    while (WiFi.status() != WL_CONNECTED && attempts < 20) {
        delay(500);
        Serial.print(F("."));
        attempts++;
    }

    if(WiFi.status() == WL_CONNECTED) {
        Serial.printf("\nWi-Fi Connected. Assigned IP: %s\n", WiFi.localIP().toString().c_str());
    } else {
        Serial.println(F("\nNetwork Timeout."));
    }
}

String processAirQuality(int rawValue) {
    if (rawValue < AQI_MODERATE_LIMIT) return "Good";
    if (rawValue < AQI_POOR_LIMIT)     return "Moderate";
    if (rawValue < AQI_HAZARDOUS_LIMIT) return "Poor";
    return "Hazardous";
}

void executeLocalAlerts(String classification) {
    if (classification == "Poor" || classification == "Hazardous") {
        digitalWrite(ALERT_LED_PIN, HIGH);
        digitalWrite(BUZZER_PIN, HIGH);
        delay(100);
        digitalWrite(BUZZER_PIN, LOW);
    } else {
        digitalWrite(ALERT_LED_PIN, LOW);
        digitalWrite(BUZZER_PIN, LOW);
    }
}

// ==========================================
// 3. THE THINGSPEAK API COMMUNICATION BLOCK
// ==========================================
void transmitToCloud(float temp, float hum, int gas, String status) {
    if (WiFi.status() != WL_CONNECTED) {
        Serial.println(F("API Upload failed: No Wi-Fi connection."));
        return;
    }

    HTTPClient http;
    
    // Constructing the HTTP GET request URL for the ThingSpeak API
    String requestString = String(THINGSPEAK_URL) + "?api_key=" + WRITE_API_KEY 
                         + "&field1=" + String(gas)
                         + "&field2=" + String(temp)
                         + "&field3=" + String(hum)
                         + "&field4=URLENCODE(" + status + ")";

    // Send the request
    http.begin(requestString);
    int responseCode = http.GET();

    // Check the server response (200 means success)
    if (responseCode > 0) {
        Serial.printf("ThingSpeak API updated successfully. Response code: %d\n", responseCode);
    } else {
        Serial.printf("ThingSpeak API error: %s\n", http.errorToString(responseCode).c_str());
    }
    
    // Close connection
    http.end();
}