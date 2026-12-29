#ifndef EBROWSERVALUE1_H
#define EBROWSERVALUE1_H

#include "CHBPayloadStream.h"

enum EBrowserValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserValue1 &value);

#endif
