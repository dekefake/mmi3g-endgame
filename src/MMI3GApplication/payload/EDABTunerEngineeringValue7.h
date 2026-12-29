#ifndef EDABTUNERENGINEERINGVALUE7_H
#define EDABTUNERENGINEERINGVALUE7_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue7 &value);

#endif
