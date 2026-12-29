#ifndef EONOFFVALUE1_H
#define EONOFFVALUE1_H

#include "CHBPayloadStream.h"

enum EOnOffValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue1 &value);

#endif
