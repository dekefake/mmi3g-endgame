#ifndef ETVHI01VALUE10_H
#define ETVHI01VALUE10_H

#include "CHBPayloadStream.h"

enum ETVHI01Value10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value10 &value);

#endif
