#ifndef ETTSVALUE8_H
#define ETTSVALUE8_H

#include "CHBPayloadStream.h"

enum ETTSValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue8 &value);

#endif
