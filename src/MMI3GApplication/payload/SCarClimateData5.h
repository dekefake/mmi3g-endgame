#ifndef SCARCLIMATEDATA5_H
#define SCARCLIMATEDATA5_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue8.h"
#include "EMOSTServiceBrokerValue1.h"

struct SCarClimateData5 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    ECarClimateValue8 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData5 &value);

#endif
