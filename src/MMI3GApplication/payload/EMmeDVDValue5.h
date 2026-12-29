#ifndef EMMEDVDVALUE5_H
#define EMMEDVDVALUE5_H

#include "CHBPayloadStream.h"

enum EMmeDVDValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDVDValue5 &value);

#endif
