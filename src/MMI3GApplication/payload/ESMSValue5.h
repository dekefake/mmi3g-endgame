#ifndef ESMSVALUE5_H
#define ESMSVALUE5_H

#include "CHBPayloadStream.h"

enum ESMSValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue5 &value);

#endif
