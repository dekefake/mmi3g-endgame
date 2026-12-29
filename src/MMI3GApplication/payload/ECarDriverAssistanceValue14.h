#ifndef ECARDRIVERASSISTANCEVALUE14_H
#define ECARDRIVERASSISTANCEVALUE14_H

#include "CHBPayloadStream.h"

enum ECarDriverAssistanceValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue14 &value);

#endif
