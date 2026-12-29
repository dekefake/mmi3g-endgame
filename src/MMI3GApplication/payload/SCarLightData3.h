#ifndef SCARLIGHTDATA3_H
#define SCARLIGHTDATA3_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SCarLightData3 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarLightData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarLightData3 &value);

#endif
