#ifndef PHONEVALUE40_H
#define PHONEVALUE40_H

#include "CHBPayloadStream.h"

enum PhoneValue40 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue40 &value);
CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue40 &value);

#endif
