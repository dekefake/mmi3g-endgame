#ifndef ECARCLIMATEVALUE5_H
#define ECARCLIMATEVALUE5_H

#include "CHBPayloadStream.h"

enum ECarClimateValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue5 &value);

#endif
