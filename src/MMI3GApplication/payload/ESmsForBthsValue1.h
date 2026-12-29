#ifndef ESMSFORBTHSVALUE1_H
#define ESMSFORBTHSVALUE1_H

#include "CHBPayloadStream.h"

enum ESmsForBthsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue1 &value);

#endif
