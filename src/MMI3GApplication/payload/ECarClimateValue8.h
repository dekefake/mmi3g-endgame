#ifndef ECARCLIMATEVALUE8_H
#define ECARCLIMATEVALUE8_H

#include "CHBPayloadStream.h"

enum ECarClimateValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue8 &value);

#endif
