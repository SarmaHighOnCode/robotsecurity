# Wiring Connections

### Flash Procedure (ESP32-CAM)
```
ZX-022 VCC  → MB102 5V rail → ESP32-CAM 5V
ZX-022 GND  → ESP32-CAM GND
ZX-022 TXD  → ESP32-CAM UOR
ZX-022 RXD  → ESP32-CAM UOT
GND wire    → ESP32-CAM IO0 (flash mode only)
```

### PIR Sensor (HC-SR501)
```
VCC → ESP32 DevKit V5 (5V)
OUT → GPIO13
GND → GND
```

### Pan-Tilt Servos (SG90)
```
Pan servo  orange → GPIO26
Tilt servo orange → GPIO27
Both red         → V5 (5V)
Both brown       → GND
```

### Camera Stream
```
URL: http://[ESP32_IP_ADDRESS]
WiFi: [YOUR_WIFI_SSID]
Protocol: MJPEG over HTTP port 80
```
