#include "SevenSegment.h"

SevenSegment::SevenSegment(const uint8_t (&PINS)[8])
{
    for (int i = 0; i < 8; i++)
    {
        segnmentPins[i] = PINS[i];
    }
}

void SevenSegment::init(CommonType type)
{
    commonType = type;
}

void SevenSegment::setCustomFont(uint8_t customFont[10])
{
    for (int i = 0; i < 10; i++)
    {
        font[i] = customFont[i];
    }
}

void SevenSegment::show(char character)
{
    uint8_t number = character + '0';
    for (uint8_t i = 0; i < 8; i++)
    {
        digitalWrite(segnmentPins[i], ((commonType == CommonType::ANODE) ? 
        (font[i] & (1 << i)) : !(font[i] & (1 << i))));
    }
}
