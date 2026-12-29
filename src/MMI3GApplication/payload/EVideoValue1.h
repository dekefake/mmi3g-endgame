#ifndef EVIDEOVALUE1_H
#define EVIDEOVALUE1_H

#include "CHBPayloadStream.h"

enum EVideoValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EVideoValue1 &value);

#endif
