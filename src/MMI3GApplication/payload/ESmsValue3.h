#ifndef ESMSVALUE3_H
#define ESMSVALUE3_H

#include "CHBPayloadStream.h"

enum ESmsValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsValue3 &value);

#endif
