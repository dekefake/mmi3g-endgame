#ifndef ENAVVALUE2_H
#define ENAVVALUE2_H

#include "CHBPayloadStream.h"

enum ENavValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue2 &value);

#endif
