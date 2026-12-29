#ifndef EPERSISTENCEENGINEERINGVALUE3_H
#define EPERSISTENCEENGINEERINGVALUE3_H

#include "CHBPayloadStream.h"

enum EPersistenceEngineeringValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPersistenceEngineeringValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EPersistenceEngineeringValue3 &value);

#endif
