#ifndef EDABTUNERENGINEERINGVALUE9_H
#define EDABTUNERENGINEERINGVALUE9_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue9 &value);

#endif
