#ifndef EVCARDVALUE8_H
#define EVCARDVALUE8_H

#include "CHBPayloadStream.h"

enum EVCardValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVCardValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVCardValue8 &value);

#endif
