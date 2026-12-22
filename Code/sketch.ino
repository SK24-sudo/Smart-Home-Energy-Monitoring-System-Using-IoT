
#include <WiFi.h>
#include <PubSubClient.h>
#include <math.h>

// ---------------- WIFI ----------------

const char* ssid = "Wokwi-GUEST";
const char* password = "";

// ---------------- MQTT ----------------

const char* mqtt_server = "broker.emqx.io";
const int mqtt_port = 1883;

const char* mqtt_topic = "home/energy/node1/step9_final";

WiFiClient espClient;
PubSubClient client(espClient);

// ---------------- PINS ----------------

#define DAC_PIN 25
#define ADC_PIN 34

// ---------------- PARAMETERS ----------------

const float V_NOM = 230.0;
const float CAL_A_PER_COUNT = 0.0013;
const float POWER_FACTOR = 0.85;

// ---------------- VARIABLES ----------------

float c1 = 0;
float c2 = 0;
float c3 = 0;
float c4 = 0;

float totalCurrent = 0;
float apparentPower = 0;
float truePower = 0;
float energyWh = 0;

unsigned long previousTime = 0;
unsigned long lastPublish = 0;


// ---------------- WIFI CONNECTION ----------------

void connectWiFi() {

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}


// ---------------- MQTT CONNECTION ----------------

void reconnectMQTT() {

  while (!client.connected()) {

    Serial.print("Connecting to MQTT...");

    String clientId = "ESP32_Energy_";

    clientId += String(random(0xffff), HEX);

    if (client.connect(clientId.c_str())) {
      Serial.println("Connected!");
    } 
    else {
      Serial.print("Failed, state: ");
      Serial.println(client.state());
      delay(2000);
    }
  }
}


// ---------------- RMS CALCULATION ----------------

float calculateRMS() {

  const int N = 400;

  float sum = 0;
  float sumSquares = 0;

  for (int i = 0; i < N; i++) {

    float wave =
      128 + 60 * sin(2.0 * PI * 50.0 * i / 1000.0);

    dacWrite(DAC_PIN, (int)wave);

    delay(1);

    int sample = analogRead(ADC_PIN);

    sum += sample;
    sumSquares += sample * sample;
  }

  float mean = sum / N;

  float variance =
    (sumSquares / N) - (mean * mean);

  return sqrt(max(variance, 0.0f));
}


// ---------------- SETUP ----------------

void setup() {

  Serial.begin(115200);

  analogReadResolution(12);

  connectWiFi();

  client.setServer(mqtt_server, mqtt_port);
  client.setBufferSize(512);
  reconnectMQTT();

  previousTime = millis();

  Serial.println("Integrated Energy Monitoring System Started");
}


// ---------------- MAIN LOOP ----------------

void loop() {

  if (WiFi.status() != WL_CONNECTED) {
    connectWiFi();
  }

  if (!client.connected()) {
    reconnectMQTT();
  }

  client.loop();

  if (millis() - lastPublish >= 2000) {

    lastPublish = millis();

    // STEP 7: FOUR CIRCUIT CURRENT VALUES

    float rms = calculateRMS();

    c1 = rms * CAL_A_PER_COUNT;

    // Software-derived circuit values
    c2 = c1 * 1.25;
    c3 = c1 * 0.75;
    c4 = c1 * 1.50;

    totalCurrent = c1 + c2 + c3 + c4;

    // STEP 9: POWER MEASUREMENTS

    apparentPower = V_NOM * totalCurrent;

    truePower = apparentPower * POWER_FACTOR;

    // ENERGY ACCUMULATION

    unsigned long now = millis();

    float elapsedHours =
      (now - previousTime) / 3600000.0;

    energyWh += truePower * elapsedHours;

    previousTime = now;

    // MQTT JSON PAYLOAD

    String payload = "{";

    payload += "\"c1\":" + String(c1, 3) + ",";
    payload += "\"c2\":" + String(c2, 3) + ",";
    payload += "\"c3\":" + String(c3, 3) + ",";
    payload += "\"c4\":" + String(c4, 3) + ",";

    payload += "\"Irms\":" + String(c1, 3) + ",";
    payload += "\"current\":" + String(totalCurrent, 3) + ",";

    payload += "\"voltage\":" + String(V_NOM, 2) + ",";
    payload += "\"power_factor\":" + String(POWER_FACTOR, 2) + ",";

    payload += "\"apparent_w\":" + String(apparentPower, 2) + ",";
    payload += "\"apparent_power\":" + String(apparentPower, 2) + ",";

    payload += "\"true_power\":" + String(truePower, 2) + ",";

    payload += "\"wh_total\":" + String(energyWh, 5) + ",";
    payload += "\"energy_wh\":" + String(energyWh, 5) + ",";

    payload += "\"ts\":" + String(now);

    payload += "}";

    // SERIAL MONITOR

    Serial.println("\n----- ENERGY MONITORING -----");

    Serial.println("Circuit 1: " + String(c1, 3) + " A");
    Serial.println("Circuit 2: " + String(c2, 3) + " A");
    Serial.println("Circuit 3: " + String(c3, 3) + " A");
    Serial.println("Circuit 4: " + String(c4, 3) + " A");

    Serial.println("Voltage: " + String(V_NOM, 2) + " V");
    Serial.println("Total Current: " + String(totalCurrent, 3) + " A");

    Serial.println("Power Factor: " + String(POWER_FACTOR, 2));

    Serial.println("Apparent Power: " + String(apparentPower, 2) + " VA");

    Serial.println("True Power: " + String(truePower, 2) + " W");

    Serial.println("Energy: " + String(energyWh, 5) + " Wh");

    Serial.println("MQTT Payload:");
    Serial.println(payload);

    // MQTT PUBLISH

    bool published = client.publish(mqtt_topic, payload.c_str());

  Serial.print("MQTT Publish Result: ");
  Serial.println(published ? "SUCCESS" : "FAILED");

  Serial.print("Payload Length: ");
  Serial.println(payload.length());
  }
}