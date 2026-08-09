#include "SevenSegment.h"

SevenSegment::SevenSegment(const uint8_t (&PINS)[8])
{
    for (uint8_t i = 0; i < 8; i++)
    {
        segnmentPins[i] = PINS[i];
        pinMode(segnmentPins[i], OUTPUT);
    }
}

void SevenSegment::init(CommonType type)
{
    commonType = type;
    for (uint8_t i = 0; i < 8; i++)
        digitalWrite(segnmentPins[i], (commonType == CommonType::ANODE) ? HIGH : LOW);
}

void SevenSegment::setCustomFont(uint8_t customFont[10])
{
    for (uint8_t i = 0; i < 10; i++)
    {
        font[i] = customFont[i];
    }
}

void SevenSegment::show(char character)
{
    uint8_t number = character - '0';
    uint8_t pattern = font[number];

    if (commonType == CommonType::ANODE)
    {
        for (uint8_t i = 0; i < 8; i++)
        {
            digitalWrite(segnmentPins[i], !(pattern & (0b10000000 >> i)));
        }
    }
    else
    {
        for (uint8_t i = 0; i < 8; i++)
        {
            digitalWrite(segnmentPins[i], (pattern & (0b10000000 >> i)));
        }
    }
}

void SevenSegment::show(uint8_t (&pattern)[8])
{
    if (commonType == CommonType::ANODE)
    {
        for (uint8_t i = 0; i < 8; i++)
        {
            digitalWrite(segnmentPins[i], !((pattern[i] > 1 || pattern[i] < 0) ? LOW : pattern[i]));
        }
    }
    else
    {
        for (uint8_t i = 0; i < 8; i++)
        {
            digitalWrite(segnmentPins[i], (pattern[i] > 1 || pattern[i] < 0) ? LOW : pattern[i]);
        }
    }
}

void SevenSegment::startCounting(unsigned long duration)
{
    unsigned long currentTime = millis();
    static unsigned long prevTime = 0;
    static uint8_t i = 0;


    if (currentTime - prevTime >= duration)
    {
        prevTime = currentTime;
        show(i + '0');
        i++;

        if(i >= 10)
            i = 0;
    }
}

void SevenSegment::stopCounting()
{
    show(0 + '0');
}


void SevenSegment::startLoading(unsigned long duration)
{
    unsigned long currentTime = millis();

    static unsigned long prevTime = 0;
    static uint8_t i = 0;
    static bool direction = true;

    if (currentTime - prevTime >= duration)
    {
        prevTime = currentTime;

        uint8_t pin = segnmentPins[7 - i];

        if (direction)
        {
            digitalWrite(
            pin,
            commonType == CommonType::ANODE ? LOW : HIGH
            );
        }
        else
        {
            digitalWrite(
            pin,
            commonType == CommonType::ANODE ? HIGH : LOW
            );
        }

        i++;

        if (i >= 6)
        {
            i = 0;
            direction = !direction;
        }
    }
}

void SevenSegment::stopLoading()
{
    show(0 + '0');
}