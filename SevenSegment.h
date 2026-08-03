#include <cstdint>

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

private:
    uint8_t segnmentPins[7]{};
    CommonType commonType;
};