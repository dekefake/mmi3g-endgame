#ifndef ECARDRIVERASSISTANCEVALUE17_H
#define ECARDRIVERASSISTANCEVALUE17_H

#include "CHBPayloadStream.h"

enum ECarDriverAssistanceValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue17 &value);

#endif
