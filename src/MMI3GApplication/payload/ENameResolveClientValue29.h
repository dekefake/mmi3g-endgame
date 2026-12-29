#ifndef ENAMERESOLVECLIENTVALUE29_H
#define ENAMERESOLVECLIENTVALUE29_H

#include "CHBPayloadStream.h"

enum ENameResolveClientValue29 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue29 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue29 &value);

#endif
