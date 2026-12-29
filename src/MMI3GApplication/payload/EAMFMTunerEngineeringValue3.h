#ifndef EAMFMTUNERENGINEERINGVALUE3_H
#define EAMFMTUNERENGINEERINGVALUE3_H

#include "CHBPayloadStream.h"

enum EAMFMTunerEngineeringValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue3 &value);

#endif
