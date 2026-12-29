#ifndef EDABTUNERENGINEERINGVALUE10_H
#define EDABTUNERENGINEERINGVALUE10_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue10 &value);

#endif
