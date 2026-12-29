#ifndef ESMSVALUE2_H
#define ESMSVALUE2_H

#include "CHBPayloadStream.h"

enum ESmsValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsValue2 &value);

#endif
