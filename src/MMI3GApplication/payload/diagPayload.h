#ifndef DIAGPAYLOAD_H
#define DIAGPAYLOAD_H

#include "CHBPayloadStream.h"

enum EDiagValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagValue1 &value);

#endif
