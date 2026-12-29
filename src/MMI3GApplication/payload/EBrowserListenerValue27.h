#ifndef EBROWSERLISTENERVALUE27_H
#define EBROWSERLISTENERVALUE27_H

#include "CHBPayloadStream.h"

enum EBrowserListenerValue27 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue27 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue27 &value);

#endif
