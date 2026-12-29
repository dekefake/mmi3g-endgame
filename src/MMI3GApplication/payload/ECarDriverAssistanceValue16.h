#ifndef ECARDRIVERASSISTANCEVALUE16_H
#define ECARDRIVERASSISTANCEVALUE16_H

#include "CHBPayloadStream.h"

enum ECarDriverAssistanceValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue16 &value);

#endif
