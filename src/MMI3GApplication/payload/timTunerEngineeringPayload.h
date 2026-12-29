#ifndef TIMTUNERENGINEERINGPAYLOAD_H
#define TIMTUNERENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct STIMTunerEngineeringData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STIMTunerEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STIMTunerEngineeringData1 &value);

struct CSPHTIMTunerEngineeringRequest {
    unsigned m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTIMTunerEngineeringRequest &value);

#endif
