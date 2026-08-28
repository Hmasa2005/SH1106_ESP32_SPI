# SH1106_SPI

ESP32からSPI通信でSH1106 OLEDディスプレイを制御するための簡単なモジュールです。

Adafruit GFX Libraryに対応しているため、文字や図形などを簡単に表示できます。

## 必要なもの

- ESP32
- SH1106 OLED（128×64）
- Adafruit GFX Library
- PlatformIO

## 配線

| SH1106 | ESP32 |
|---|---|
| VCC | 3.3V |
| GND | GND |
| SCLK / CLK | GPIO 18 |
| MOSI / DIN | GPIO 23 |
| CS | GPIO 5 |
| DC | GPIO 16 |
| RST | GPIO 17 |

## 使い方

`lib/SH1106_SPI/` に以下のファイルを配置します。

```text
lib/
└── SH1106_SPI/
    ├── SH1106_SPI.h
    └── SH1106_SPI.cpp