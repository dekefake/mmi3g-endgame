#ifndef SPERSISTENCEENGINEERINGDATA2_H
#define SPERSISTENCEENGINEERINGDATA2_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "STmcData1.h"

struct SPersistenceEngineeringData2 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    STmcData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPersistenceEngineeringData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SPersistenceEngineeringData2 &value);

#endif
