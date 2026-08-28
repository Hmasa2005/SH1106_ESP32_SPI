#ifndef SH1106_SPI_H
#define SH1106_SPI_H

#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>

// ============================================================
// 色
// ============================================================

#ifndef BLACK
#define BLACK 0
#endif

#ifndef WHITE
#define WHITE 1
#endif

#ifndef INVERSE
#define INVERSE 2
#endif


// ============================================================
// SH1106
// ============================================================

#define SH1106_WIDTH  128
#define SH1106_HEIGHT 64


class SH1106_SPI : public Adafruit_GFX
{
public:

    SH1106_SPI(
        int8_t mosi,
        int8_t clk,
        int8_t cs,
        int8_t dc,
        int8_t rst
    );

    void begin();

    void display();

    void clearDisplay();


protected:

    void drawPixel(
        int16_t x,
        int16_t y,
        uint16_t color
    ) override;


private:

    int8_t _mosi;
    int8_t _clk;
    int8_t _cs;
    int8_t _dc;
    int8_t _rst;

    uint8_t _buffer[
        SH1106_WIDTH * SH1106_HEIGHT / 8
    ];

    void command(uint8_t cmd);
};

#endif