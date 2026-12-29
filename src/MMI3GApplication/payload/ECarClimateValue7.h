#ifndef ECARCLIMATEVALUE7_H
#define ECARCLIMATEVALUE7_H

#include "CHBPayloadStream.h"

enum ECarClimateValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue7 &value);

#endif
