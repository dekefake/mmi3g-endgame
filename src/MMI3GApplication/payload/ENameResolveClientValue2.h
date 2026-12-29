#ifndef ENAMERESOLVECLIENTVALUE2_H
#define ENAMERESOLVECLIENTVALUE2_H

#include "CHBPayloadStream.h"

enum ENameResolveClientValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue2 &value);

#endif
