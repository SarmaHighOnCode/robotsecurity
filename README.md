# ESP32-CAM Security Bot with Voice Command Control

A mobile security robot powered by ESP32-CAM with live video surveillance,
voice command control, PIR motion detection, and pan-tilt camera system.

## Hardware

| Component | Status |
|-----------|--------|
| ESP32-CAM AI Thinker (OV3660) | ✅ Complete |
| CH340G ZX-022 Programmer | ✅ Complete |
| FT232RL FTDI Programmer | ✅ Complete |
| HC-SR501 PIR Sensor | ✅ Complete |
| SG90 Pan-Tilt Servos ×2 | ✅ In Progress |
| INMP441 I2S Microphone | 🔄 Pending |
| PCF8574 I2C GPIO Expander | 🔄 Pending |
| L298N Motor Driver | 🔄 Pending |
| PAM8403 Audio Amplifier | 🔄 Pending |
| ST7735 TFT Display | 🔄 Pending |
| LM2596S Buck Converter | 🔄 Pending |
| 18650 ×2 Battery Pack | 🔄 Pending |

## Wiring

See `wiring/connections.md` for detailed wiring instructions.

## GPIO Map

See `docs/gpio_map.md` for the full GPIO assignments.

## Phases

| Phase | Description | Status |
|-------|-------------|--------|
| 0a | GPIO Map | ✅ Done |
| 0b | LM2596S Tuning | 🔄 Pending multimeter |
| 1 | Camera Stream | ✅ Done |
| 2 | INMP441 Mic | 🔄 Pending soldering |
| 3 | Audio Output | 🔄 Pending soldering |
| 4 | PIR Detection | ✅ Done |
| 5 | Pan-Tilt Servos | 🔄 In Progress |
| 6 | Voice Commands | 🔄 Pending |
| 7 | Motor Control | 🔄 Pending |
| 8 | TFT Display | 🔄 Pending |
| 9 | Web Dashboard | 🔄 Pending |
| 10 | Power Integration | 🔄 Pending |
| 11 | Full Integration | 🔄 Pending |
| 12 | Documentation | 🔄 Pending |

## Flash Procedure
```
1. IO0 wire metal-to-metal contact with IO0 pin
2. MB102 power supply ON at 4.9V
3. Click Upload in Arduino IDE
4. Watch for Connecting......
5. Press RST button firmly
6. Wait for Hard resetting via RTS pin
7. Remove IO0 wire
8. Press RST to boot normally
9. Open Serial Monitor at 115200
10. Wait for IP address
```

## Known Issues

- ESP32-CAM has no auto-reset circuit — manual RST press required during flash
- Wi-Fi hotspot SSID should not contain special characters (e.g. apostrophes).
- MB102 left rail jumper must be on 5V not 3.3V
- HC-SR501 sensitivity pot needs counter-clockwise adjustment for indoor use
