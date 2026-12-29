#ifndef EAMFMTUNERENGINEERINGVALUE2_H
#define EAMFMTUNERENGINEERINGVALUE2_H

#include "CHBPayloadStream.h"

enum EAMFMTunerEngineeringValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue2 &value);

#endif
