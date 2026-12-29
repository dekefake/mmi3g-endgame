#ifndef ETVHI01VALUE9_H
#define ETVHI01VALUE9_H

#include "CHBPayloadStream.h"

enum ETVHI01Value9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value9 &value);

#endif
