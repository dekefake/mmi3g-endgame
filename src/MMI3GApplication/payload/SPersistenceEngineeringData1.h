#ifndef SPERSISTENCEENGINEERINGDATA1_H
#define SPERSISTENCEENGINEERINGDATA1_H

#include "CHBPayloadStream.h"
#include "EPersistenceEngineeringValue1.h"
#include "EPersistenceEngineeringValue2.h"
#include "EPersistenceEngineeringValue3.h"

struct SPersistenceEngineeringData1 {
    EPersistenceEngineeringValue2 m_0;
    EPersistenceEngineeringValue1 m_4;
    EPersistenceEngineeringValue3 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPersistenceEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SPersistenceEngineeringData1 &value);

#endif
