#ifndef DMSPAYLOAD_H
#define DMSPAYLOAD_H

#include "CHBPayloadStream.h"

enum EDmsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDmsValue1 &value);

#endif
