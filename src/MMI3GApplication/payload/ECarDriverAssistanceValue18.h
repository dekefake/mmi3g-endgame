#ifndef ECARDRIVERASSISTANCEVALUE18_H
#define ECARDRIVERASSISTANCEVALUE18_H

#include "CHBPayloadStream.h"

enum ECarDriverAssistanceValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue18 &value);

#endif
