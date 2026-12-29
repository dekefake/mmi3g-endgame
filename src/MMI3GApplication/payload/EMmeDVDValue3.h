#ifndef EMMEDVDVALUE3_H
#define EMMEDVDVALUE3_H

#include "CHBPayloadStream.h"

enum EMmeDVDValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue3 &value);

#endif
