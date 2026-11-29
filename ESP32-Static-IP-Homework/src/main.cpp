#include <Arduino.h>
#include <WiFi.h> // ESP32 Wi-Fi library

// ---------- Wi-Fi credentials (Wokwi's built-in network) ----------
const char *ssid = "Wokwi-GUEST";
const char *password = ""; // Wokwi-GUEST has no password

IPAddress staticIP(10, 13, 37, 200);    // ESP32's fixed IP
IPAddress gateway(10, 13, 37, 1);       // Router/gateway
IPAddress subnetMask(255, 255, 255, 0); // Subnet mask
IPAddress primaryDNS(8, 8, 8, 8);       // Google DNS (required)
IPAddress secondaryDNS(8, 8, 4, 4);     // Optional

void setup()
{
  Serial.begin(115200);
  delay(1000);

  // 1. Station mode (ESP32 joins an existing network)
  WiFi.mode(WIFI_STA);

  // 2. Apply static IP settings BEFORE WiFi.begin()
  if (!WiFi.config(staticIP, gateway, subnetMask, primaryDNS, secondaryDNS))
  {
    Serial.println("Static IP configuration failed!");
  }

  // 3. Connect
  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);

  // 4. Wait for connection
  while (WiFi.status() != WL_CONNECTED)
  {
    delay(500);
    Serial.print(".");
  }

  // 5. Print results
  Serial.println();
  Serial.println("WiFi Connected Successfully!");
  Serial.println("Network Configuration:");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());
  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());
  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP(0));
  Serial.print("Secondary DNS: ");
  Serial.println(WiFi.dnsIP(1));
}

void loop()
{
  // Nothing needed here
}