#ifndef SCARLIGHTDATA2_H
#define SCARLIGHTDATA2_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SCarLightData2 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarLightData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarLightData2 &value);

#endif
