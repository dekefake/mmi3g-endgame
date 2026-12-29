#ifndef EDABTUNERENGINEERINGVALUE5_H
#define EDABTUNERENGINEERINGVALUE5_H

#include "CHBPayloadStream.h"

enum EDABTunerEngineeringValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue5 &value);

#endif
