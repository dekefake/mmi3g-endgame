#ifndef SWDLPROGRESSPAYLOAD_H
#define SWDLPROGRESSPAYLOAD_H

#include "CHBPayloadStream.h"

enum ESwdlProgressValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlProgressValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlProgressValue1 &value);

enum ESwdlProgressValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlProgressValue2 &value);

#endif
