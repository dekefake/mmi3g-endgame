#ifndef ESMSVALUE4_H
#define ESMSVALUE4_H

#include "CHBPayloadStream.h"

enum ESMSValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue4 &value);

#endif
