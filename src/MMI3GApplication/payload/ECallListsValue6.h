#ifndef ECALLLISTSVALUE6_H
#define ECALLLISTSVALUE6_H

#include "CHBPayloadStream.h"

enum ECallListsValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue6 &value);

#endif
