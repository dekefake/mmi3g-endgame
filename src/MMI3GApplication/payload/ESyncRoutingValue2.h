#ifndef ESYNCROUTINGVALUE2_H
#define ESYNCROUTINGVALUE2_H

#include "CHBPayloadStream.h"

enum ESyncRoutingValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESyncRoutingValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESyncRoutingValue2 &value);

#endif
