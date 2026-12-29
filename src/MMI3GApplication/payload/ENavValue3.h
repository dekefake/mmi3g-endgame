#ifndef ENAVVALUE3_H
#define ENAVVALUE3_H

#include "CHBPayloadStream.h"

enum ENavValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue3 &value);

#endif
