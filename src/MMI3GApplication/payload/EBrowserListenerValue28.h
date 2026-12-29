#ifndef EBROWSERLISTENERVALUE28_H
#define EBROWSERLISTENERVALUE28_H

#include "CHBPayloadStream.h"

enum EBrowserListenerValue28 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue28 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue28 &value);

#endif
