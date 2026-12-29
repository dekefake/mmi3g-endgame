#ifndef EPERSISTENCEENGINEERINGVALUE2_H
#define EPERSISTENCEENGINEERINGVALUE2_H

#include "CHBPayloadStream.h"

enum EPersistenceEngineeringValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPersistenceEngineeringValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EPersistenceEngineeringValue2 &value);

#endif
