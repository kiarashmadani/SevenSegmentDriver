#pragma once

#include <Arduino.h>

class SevenSegment
{
public:
    enum class CommonType
    {
        ANODE,
        CATHODE
    };

    SevenSegment(const uint8_t (&PINS)[8]);
    void init(CommonType type);
    void setCustomFont(uint8_t customFont[10]);
    void show(char character);
    void show(uint8_t (&pattern)[8]);
    void startCounting(unsigned long duration = 100);
    void stopCounting();
    void startLoading(unsigned long duration = 100);
    void stopLoading();

private:
    uint8_t segnmentPins[8]{};
    CommonType commonType;

    // 0b(dp)(g)(f)(e)(d)(c)(b)(a)
    uint8_t font[128] = 
    {
        0b00111111, // 0
        0b00000110, // 1
        0b01011011, // 2
        0b01001111, // 3
        0b01100110, // 4
        0b01101101, // 5
        0b01111101, // 6
        0b00000111, // 7
        0b01111111, // 8
        0b01101111, // 9

        0b00000000, // : Not Supported
        0b00000000, // ; Not Supported
        0b00000000, // < Not Supported
        0b00000000, // = Not Supported
        0b00000000, // > Not Supported
        0b00000000, // ? Not Supported
        0b00000000, // @ Not Supported

        0b01110111, // A
        0b00000000, // B Not Supported
        0b00111001, // C
        0b00000000, // D Not Supported
        0b01111001, // E
        0b01110001, // F
        0b00111101, // G
        0b01110110, // H
        0b00000110, // I
        0b00001110, // J
        0b00000000, // K Not Supported
        0b00111000, // L
        0b00000000, // M Not Supported
        0b01010100, // N 
        0b00111111, // O
        0b01110011, // P
        0b00000000, // Q Not Supported
        0b00000000, // R Not Supported
        0b01101101, // S
        0b00000000, // T Not Supported
        0b00111110, // U
        0b00000000, // V Not Supported
        0b00000000, // W Not Supported
        0b00000000, // X Not Supported
        0b01101110, // Y 
        0b00000000, // Z Not Supported

        0b01110111, // a
        0b01111100, // b
        0b01011000, // c
        0b01011110, // d
        0b01111001, // e
        0b01110001, // f
        0b00000000, // g Not Supported
        0b01110100, // h
        0b00000000, // i Not Supported
        0b00001110, // j
        0b00000000, // k Not Supported
        0b00111000, // l
        0b00000000, // m Not Supported
        0b01010100, // n
        0b01011100, // o
        0b01110011, // p 
        0b01100111, // q
        0b01010000, // r 
        0b01101101, // s
        0b01111000, // t 
        0b00011100, // u
        0b00000000, // v Not Supported
        0b00000000, // w Not Supported
        0b00000000, // x Not Supported
        0b01101110, // y
        0b00000000  // z Not Supported

    };
    // 0b(dp)(g)(f)(e)(d)(c)(b)(a)
};