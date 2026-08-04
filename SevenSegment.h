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

private:
    uint8_t segnmentPins[7]{};
    CommonType commonType;

    // 0b(dp)(g)(f)(e)(d)(c)(b)(a)
    uint8_t font[10] = 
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
    };
};