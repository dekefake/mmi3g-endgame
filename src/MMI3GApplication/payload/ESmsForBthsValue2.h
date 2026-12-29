#ifndef ESMSFORBTHSVALUE2_H
#define ESMSFORBTHSVALUE2_H

#include "CHBPayloadStream.h"

enum ESmsForBthsValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue2 &value);

#endif
