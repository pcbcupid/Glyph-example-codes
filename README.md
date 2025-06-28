# Example Codes for [GLYPH Development Boards](https://shop.pcbcupid.com/product-category/development-boards/)

Welcome to the official example repository for GLYPH development boards.  
This repo is curated to help you get hands-on with a variety of sensors, actuators, modules, and wireless communication protocols using GLYPH boards.

---

<img src="https://files.pcbcupid.com/Documentation/Boards/glyph_c6/PCBCUPID_esp32c6-overview_result.avif" alt="PCBCUPID-GLYPH-C6" width="400"/>

## What's Inside

### GPIO Testing (Board-specific)

Quick test codes to verify GPIO pins:

- `glyph-C3 / GPIO_PIN_test_C3.ino`  
- `glyph-C6 / GPIO_PIN_test_C6.ino`  
- `glyph-H2 / GPIO_PIN_test_H2.ino`

---

### Examples

General purpose examples to help you explore core functionalities and peripherals:

- `blink_LED`  
- `reading_analog_input`  
- `button_onboard_external`  
- `servo_motor`  
- `battery_measurement`  
- `rotor_encoder`  
- `I2C_Scan_test`  
- `temperature_monitoring_glyph`  
- `Temperature_Monitoring_with_oled`

---

### basic_modules

Examples for modules modules:

- `DRV8833_motor_driver`  
- `EEPROM_DS1307`  
- `RTC_DS1307`

---

### basic_sensors

Demos using commonly available sensors:

- `LDR_Sensor`  
- `infrared_sensor`  
- `flame_sensor`  
- `ultrasonic_sensor`  
- `MQ2_sensor`  
- `Light_sensor_BH1750`  

---

### Wireless Communication

#### Zigbee

- `zigbee / arduino_zigbee_blink`

#### WiFi

- `wifi_client`  
- `wifi_access_point`  
- `local_webserver_to_server_control`

#### Bluetooth

- `ble-server`
- `ble-mouse`

---

### Display

- `SH1106_OLED_DISPLAY`  
- `SSD1306_OLED_DISPLAY`

---

### G-SENSE (Sensor Boards)

Modular sensor boards designed for plug-and-play with GLYPH:

- `1_channel_microphone`  
- `2_channel_microphone`  
- `capacitive_touch_slider`  
- `SHT35`  
- `SHT45`

---

### GMOD Modules

Hardware interface examples for plug-in GMOD modules:

- `1_channel_relay`  
- `2_channel_relay`  
- `SD_card`  
- `WS2812B_LED`

---

## Getting Started

1. Clone or download this repo.
2. Connect your GLYPH development board via USB.
3. Open any `.ino` file in [Arduino IDE](https://www.arduino.cc/en/software).
4. Choose the correct board and port.
5. Upload and test!

Contributing
---

We welcome contributions and feedback from the community. You can:

* Report issues or suggest improvements
* Submit pull requests with enhancements or fixes
* Share example projects using this library
* Please refer to the [Contributing Guidelines](https://github.com/pcbcupid/Glyph-example-codes/blob/main/CONTRIBUTING.md) before submitting changes.

License
---
This library is licensed under the MIT License. See the LICENSE file for full details.

---

Made with ❤️ by [PCBCUPID](https://shop.pcbcupid.com)
