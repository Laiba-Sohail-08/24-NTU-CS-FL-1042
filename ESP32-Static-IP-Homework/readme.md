# ESP32 Static IP Homework

## Objective
Connect an ESP32 to Wi-Fi using a manually configured Static IP address instead of DHCP, and show the network details on the Serial Monitor.

## Simulation Setup
- ESP32 DevKit simulated in Wokwi 
- VS Code with PlatformIO and the Wokwi extension

## Wi-Fi Configuration
- SSID: Wokwi-GUEST
- Password: none (open network)

## Static IP Parameters
| Parameter | Value |
|---|---|
| IP Address | 10.13.37.200 |
| Gateway | 10.13.37.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

## Wokwi Simulation
1. Clone this repository and open it in VS Code with PlatformIO.
2. Build the project (PlatformIO: Build).
3. Press F1, choose "Wokwi: Start Simulator".
4. Open the Serial Monitor to see the output.

## Hardware Testing (Physical ESP32)
The code in this repository uses the Wokwi-GUEST network for simulation. I also tested the same program on a real ESP32 board connected to my laptop by USB (no extra components needed). For the hardware test I changed only these lines in `main.cpp`:
- `ssid` and `password`: set to my home Wi-Fi (not included here for security)
- `staticIP`, `gateway`, `subnetMask`: set to match my home router's network, using an address not used by any other device

The hardware photo and Serial Monitor screenshot are included in the submitted PDF.

## Expected Output
Connecting to WiFi...
WiFi Connected Successfully!
Network Configuration:
IP Address: 10.13.37.200
Gateway: 10.13.37.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4

## Author
Laiba Sohail
24-NTU-CS-FL-1042