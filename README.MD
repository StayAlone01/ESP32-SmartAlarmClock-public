# ESP32 Smart Alarm Clock

## Final Year Project

This project was developed as my **Final Year Project** during my college studies. It represents a comprehensive embedded systems project combining hardware design, firmware development, and UI/UX implementation.

## Project Description

The ESP32 Smart Alarm Clock is a feature-rich desktop alarm clock built using the ESP32-S3 microcontroller and an ILI9341 touchscreen display. This smart alarm clock goes beyond traditional alarm functionality by integrating modern connectivity features and educational tools.

### Key Features

- **Touchscreen Interface**: Interactive GUI built with LVGL (Light and Versatile Graphics Library) designed using GUI Guider
- **WiFi Connectivity**: Connect to WiFi networks for internet-based features
- **Bluetooth Support**: BLE (Bluetooth Low Energy) connectivity for device pairing and control
- **Time Synchronization**: Automatic time updates via NTP (Network Time Protocol)
- **Weather Information**: Real-time weather updates and forecasts
- **Vocabulary Learning**: Built-in vocabulary feature for educational purposes
- **Multiple Alarm Tones**: Configurable buzzer with various alarm melodies
- **Web Server**: Built-in web interface for remote configuration
- **Persistent Storage**: NVS (Non-Volatile Storage) for saving settings and configurations
- **3D Printable Case**: Custom-designed enclosure files included (FreeCAD format)
- **Custom PCB Design**: Complete circuit board design files provided

### Project Structure

- **Main_ESP32/**: Main firmware source code (PlatformIO project)
- **PCB/**: Circuit board design files
- **GUIGuider/**: GUI design files for the touchscreen interface
- **Case/**: 3D printable case files (STL and FreeCAD source files)

## Hardware Requirements

### Tested Configuration

This project has been **tested and verified ONLY with the following hardware**:

- **Microcontroller**: ESP32-S3 DevKit (16MB Flash, 8MB PSRAM)
- **Display**: ILI9341 2.8" TFT LCD with resistive touchscreen (320x240 pixels)
- **Buzzer**: PWM-compatible buzzer
- **Optional**: DS3231 RTC module (can be disabled in configuration)

### Pin Configuration

The default pin configuration for the ILI9341 display (as defined in `platformio.ini`):

- TFT_MISO: GPIO 5
- TFT_SCLK: GPIO 6
- TFT_MOSI: GPIO 7
- TFT_DC: GPIO 15
- TFT_RST: GPIO 16
- TFT_CS: GPIO 17
- TOUCH_CS: GPIO 4

**Note**: These pin assignments are configured in `Main_ESP32/platformio.ini` under build flags. Verify these pins are available and compatible with your specific ESP32-S3 board variant before use.

## ⚠️ IMPORTANT WARNINGS AND KNOWN ISSUES

### Critical Issues

1. **Stability Problems**: 
   - ⚠️ **The system may crash at any time, under any circumstances**
   - Numerous bugs exist throughout the codebase
   - Not recommended for critical or production use

2. **Hardware Design Issues**:
   - ⚠️ **Ground connection problems in the PCB design**
   - Some ground connections on the circuit board are not properly designed
   - **Pinout connections may become disconnected** when ordering/manufacturing the PCB
   - Thoroughly inspect and test all connections if you manufacture the PCB
   - Manual wire fixes may be required

3. **No Active Development**:
   - ⚠️ **This project is no longer actively maintained**
   - No further development will be undertaken by the original author
   - No bug fixes or updates will be provided
   - Use at your own risk

## Building and Flashing

This project uses PlatformIO for building and flashing:

```bash
cd Main_ESP32
pio run                  # Build the project
pio run --target upload  # Upload to ESP32-S3
pio device monitor       # Monitor serial output
```

## Configuration

### Software Configuration

Default software settings can be modified in `Main_ESP32/include/global.h`:

- WiFi credentials (SSID and password)
- Device name
- Feature toggles (e.g., DS3231 RTC)

### Hardware Pin Configuration

Hardware pin assignments are configured in `Main_ESP32/platformio.ini` under the `build_flags` section. Modify these if you need to use different GPIO pins for your hardware setup.

## License and Usage

**This project is provided as-is for educational and reference purposes.**

✅ **You are free to:**
- Use this project for any purpose
- Modify and adapt the code
- Use it for commercial or personal projects
- Learn from and build upon this work

❌ **No warranty or support:**
- The author provides no warranty of any kind
- The author is not responsible for any issues arising from use
- No maintenance or support will be provided

## Acknowledgments

This project was completed as part of my Final Year Project requirements at college. It demonstrates the integration of various embedded systems concepts including:

- Embedded C/C++ programming
- Real-time operating systems (FreeRTOS)
- Hardware-software interfacing
- GUI design and implementation
- Network protocols (WiFi, BLE, HTTP, NTP)
- PCB design
- 3D modeling and CAD

---

**Note**: Despite its limitations, this project served its purpose as an educational endeavor and a demonstration of embedded systems capabilities. Feel free to learn from it, adapt it, or use it as a starting point for your own projects.

This readme file is AI generated (cause I am lazy), so you might expect some mistakes. GLHF :)
