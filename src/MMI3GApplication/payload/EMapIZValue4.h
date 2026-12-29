#ifndef EMAPIZVALUE4_H
#define EMAPIZVALUE4_H

#include "CHBPayloadStream.h"

enum EMapIZValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue4 &value);

#endif
