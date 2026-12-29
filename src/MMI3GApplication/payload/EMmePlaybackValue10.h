#ifndef EMMEPLAYBACKVALUE10_H
#define EMMEPLAYBACKVALUE10_H

#include "CHBPayloadStream.h"

enum EMmePlaybackValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue10 &value);

#endif
