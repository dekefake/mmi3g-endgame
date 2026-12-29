#ifndef EMMEBROWSEVALUE4_H
#define EMMEBROWSEVALUE4_H

#include "CHBPayloadStream.h"

enum EMmeBrowseValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeBrowseValue4 &value);

#endif
