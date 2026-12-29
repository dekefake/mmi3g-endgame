#ifndef ECARDRIVERASSISTANCEVALUE15_H
#define ECARDRIVERASSISTANCEVALUE15_H

#include "CHBPayloadStream.h"

enum ECarDriverAssistanceValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue15 &value);

#endif
