#ifndef EDABTUNERENGINEERINGVALUE8_H
#define EDABTUNERENGINEERINGVALUE8_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue8 &value);

#endif
