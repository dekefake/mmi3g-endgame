#ifndef ENAMERESOLVECLIENTVALUE31_H
#define ENAMERESOLVECLIENTVALUE31_H

#include "CHBPayloadStream.h"

enum ENameResolveClientValue31 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue31 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue31 &value);

#endif
