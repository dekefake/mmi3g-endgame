#ifndef ESMSVALUE6_H
#define ESMSVALUE6_H

#include "CHBPayloadStream.h"

enum ESMSValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue6 &value);

#endif
