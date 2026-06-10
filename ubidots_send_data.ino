#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>

const char* ssid = "electronics";
const char* password = "electronics";

// Ubidots Token
String TOKEN = "BBUS-jXVZsamrSfGYGU6z2kUlOSVgOVCVa3";

// Device Label
String DEVICE_LABEL = "esp8266_demo";

WiFiClient client;

void setup() {
  Serial.begin(115200);

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
}

void loop() {

  // Generate Random Values
  float temperature = random(20, 40);   // 20 - 40 °C
  float humidity    = random(40, 90);   // 40 - 90 %
  float pressure    = random(900, 1100);// 900 - 1100 hPa

  Serial.println("Sending Data to Ubidots...");
  Serial.print("Temperature: ");
  Serial.println(temperature);

  Serial.print("Humidity: ");
  Serial.println(humidity);

  Serial.print("Pressure: ");
  Serial.println(pressure);

  if (WiFi.status() == WL_CONNECTED) {

    HTTPClient http;

    String url = "http://industrial.api.ubidots.com/api/v1.6/devices/" + DEVICE_LABEL;

    http.begin(client, url);

    http.addHeader("Content-Type", "application/json");
    http.addHeader("X-Auth-Token", TOKEN);

    String payload = "{";
    payload += "\"temperature\":" + String(temperature) + ",";
    payload += "\"humidity\":" + String(humidity) + ",";
    payload += "\"pressure\":" + String(pressure);
    payload += "}";

    int httpResponseCode = http.POST(payload);

    Serial.print("HTTP Response Code: ");
    Serial.println(httpResponseCode);

    Serial.print("Payload: ");
    Serial.println(payload);

    http.end();
  }

  delay(10000); // Send every 10 seconds
}