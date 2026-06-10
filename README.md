# 📡 ESP8266 Ubidots Data Logger

This project demonstrates how to connect an ESP8266 to Wi-Fi and send random sensor data to the Ubidots IoT Cloud Platform using HTTP POST requests.

The ESP8266 generates random values for temperature, humidity, and pressure and uploads them to Ubidots every 10 seconds.

---

## 🚀 Features

* Connects ESP8266 to Wi-Fi
* Sends data to Ubidots Cloud
* Uses HTTP POST API
* Generates random sensor values
* Real-time IoT dashboard monitoring
* Beginner-friendly IoT project

---

## 🧰 Requirements

### Hardware

* ESP8266 (NodeMCU, ESP-01, Wemos D1 Mini, etc.)
* USB Cable
* Computer

### Software

* Arduino IDE
* ESP8266 Board Package
* Ubidots Account

### Libraries

```cpp
#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>
```

---

## ☁️ Ubidots Setup

1. Create a Ubidots account.
2. Obtain your API Token.
3. Create a new device.
4. Copy the device label.
5. Update the following variables in the code:

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

String TOKEN = "YOUR_UBIDOTS_TOKEN";
String DEVICE_LABEL = "esp8266_demo";
```

---

## 📊 Variables Sent

The ESP8266 sends the following variables:

| Variable    | Range      | Unit |
| ----------- | ---------- | ---- |
| Temperature | 20 - 40    | °C   |
| Humidity    | 40 - 90    | %    |
| Pressure    | 900 - 1100 | hPa  |

---

## 🔄 Working Principle

1. ESP8266 connects to Wi-Fi.
2. Random values are generated.
3. JSON payload is created.
4. Data is sent to Ubidots using HTTP POST.
5. Ubidots stores and displays the data on dashboards.
6. Process repeats every 10 seconds.

---

## 📤 Example Payload

```json
{
  "temperature": 28,
  "humidity": 65,
  "pressure": 1013
}
```

---

## 🌐 API Endpoint

```text
http://industrial.api.ubidots.com/api/v1.6/devices/DEVICE_LABEL
```

---

## ▶️ How to Run

1. Open Arduino IDE.
2. Install ESP8266 Board Package.
3. Install required libraries.
4. Enter your Wi-Fi credentials.
5. Enter your Ubidots Token.
6. Upload the code to ESP8266.
7. Open Serial Monitor at 115200 baud.
8. Verify that data appears in Ubidots.

---

## 📜 License

This project is open-source and available under the MIT License.

---

## 👨‍💻 Author

ddminiworld

GitHub: https://github.com/ddminiworld
