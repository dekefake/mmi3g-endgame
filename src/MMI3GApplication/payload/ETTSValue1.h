#ifndef ETTSVALUE1_H
#define ETTSVALUE1_H

#include "CHBPayloadStream.h"

enum ETTSValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue1 &value);

#endif
