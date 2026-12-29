#ifndef EDTCPDEBUGVALUE2_H
#define EDTCPDEBUGVALUE2_H

#include "CHBPayloadStream.h"

enum EDTCPDebugValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPDebugValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPDebugValue2 &value);

#endif
