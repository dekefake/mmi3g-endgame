#ifndef EMAPIZVALUE5_H
#define EMAPIZVALUE5_H

#include "CHBPayloadStream.h"

enum EMapIZValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapIZValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMapIZValue5 &value);

#endif
