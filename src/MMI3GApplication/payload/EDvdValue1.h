#ifndef EDVDVALUE1_H
#define EDVDVALUE1_H

#include "CHBPayloadStream.h"

enum EDvdValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDvdValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDvdValue1 &value);

#endif
