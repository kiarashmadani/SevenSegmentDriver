#include <cstdint>

class SevenSegment
{
public:
    SevenSegment(const uint8_t (&PINS)[8]);

private:
    uint8_t segnmentPins[7]{};
};