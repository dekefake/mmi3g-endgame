#ifndef ENAMERESOLVECLIENTVALUE32_H
#define ENAMERESOLVECLIENTVALUE32_H

#include "CHBPayloadStream.h"

enum ENameResolveClientValue32 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue32 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue32 &value);

#endif
