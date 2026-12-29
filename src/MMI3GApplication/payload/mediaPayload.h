#ifndef MEDIAPAYLOAD_H
#define MEDIAPAYLOAD_H

#include "CHBPayloadStream.h"

enum EMediaValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMediaValue1 &value);

#endif
