#include <Arduino.h>
#include <SH1106_SPI.h>


// ============================================================
// OLED
// ============================================================

SH1106_SPI display(
    23,  // MOSI
    18,  // CLK
    5,   // CS
    16,  // DC
    17   // RST
);


// ============================================================
// Setup
// ============================================================

void setup()
{
    Serial.begin(115200);

    delay(1000);

    Serial.println();
    Serial.println("==============================");
    Serial.println("SH1106 SPI MODULE TEST");
    Serial.println("==============================");


    // OLED初期化
    display.begin();


    // 画面クリア
    display.clearDisplay();


    // 文字設定
    display.setTextSize(2);
    display.setTextColor(WHITE);

    display.setCursor(0, 0);


    // 表示
    display.println("HELLO");
    display.println("ESP32");
    display.println("SH1106");


    // OLEDへ送信
    display.display();


    Serial.println("Display OK");
}


// ============================================================
// Loop
// ============================================================

void loop()
{
    delay(1000);
}