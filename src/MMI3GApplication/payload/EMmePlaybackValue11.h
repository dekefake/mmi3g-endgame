#ifndef EMMEPLAYBACKVALUE11_H
#define EMMEPLAYBACKVALUE11_H

#include "CHBPayloadStream.h"

enum EMmePlaybackValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmePlaybackValue11 &value);

#endif
