#ifndef ENAMERESOLVECLIENTVALUE28_H
#define ENAMERESOLVECLIENTVALUE28_H

#include "CHBPayloadStream.h"

enum ENameResolveClientValue28 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue28 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue28 &value);

#endif
