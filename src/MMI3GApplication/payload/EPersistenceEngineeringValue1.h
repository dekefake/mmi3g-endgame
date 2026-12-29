#ifndef EPERSISTENCEENGINEERINGVALUE1_H
#define EPERSISTENCEENGINEERINGVALUE1_H

#include "CHBPayloadStream.h"

enum EPersistenceEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPersistenceEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EPersistenceEngineeringValue1 &value);

#endif
