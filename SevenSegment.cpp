#include "SevenSegment.h"

SevenSegment::SevenSegment(const uint8_t (&PINS)[8])
{
    for (int i = 0; i < 7; i++)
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
