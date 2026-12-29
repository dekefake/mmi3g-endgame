#ifndef ESMSVALUE1_H
#define ESMSVALUE1_H

#include "CHBPayloadStream.h"

enum ESmsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsValue1 &value);

#endif
