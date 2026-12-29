#ifndef ECARCLIMATEVALUE6_H
#define ECARCLIMATEVALUE6_H

#include "CHBPayloadStream.h"

enum ECarClimateValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue6 &value);

#endif
