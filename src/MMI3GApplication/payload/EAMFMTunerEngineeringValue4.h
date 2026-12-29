#ifndef EAMFMTUNERENGINEERINGVALUE4_H
#define EAMFMTUNERENGINEERINGVALUE4_H

#include "CHBPayloadStream.h"

enum EAMFMTunerEngineeringValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue4 &value);

#endif
