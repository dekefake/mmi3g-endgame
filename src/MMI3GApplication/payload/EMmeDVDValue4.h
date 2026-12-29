#ifndef EMMEDVDVALUE4_H
#define EMMEDVDVALUE4_H

#include "CHBPayloadStream.h"

enum EMmeDVDValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue4 &value);

#endif
