#include "SevenSegment.h"

void setup() {
  SevenSegment display({2, 3, 4, 5, 6, 7, 8, 9});
  display.init(SevenSegment::CommonType::ANODE);

  display.show('5');
}

void loop() {

}
