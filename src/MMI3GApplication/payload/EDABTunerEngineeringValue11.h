#ifndef EDABTUNERENGINEERINGVALUE11_H
#define EDABTUNERENGINEERINGVALUE11_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue11 &value);

#endif
