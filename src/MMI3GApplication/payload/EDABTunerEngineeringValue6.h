#ifndef EDABTUNERENGINEERINGVALUE6_H
#define EDABTUNERENGINEERINGVALUE6_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue6 &value);

#endif
