#ifndef SCARCLIMATEDATA7_H
#define SCARCLIMATEDATA7_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue7.h"
#include "EMOSTServiceBrokerValue1.h"

struct SCarClimateData7 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    ECarClimateValue7 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData7 &value);

#endif
