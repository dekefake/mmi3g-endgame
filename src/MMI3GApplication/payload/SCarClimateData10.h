#ifndef SCARCLIMATEDATA10_H
#define SCARCLIMATEDATA10_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue5.h"
#include "EMOSTServiceBrokerValue1.h"

struct SCarClimateData10 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    ECarClimateValue5 m_8;
    ECarClimateValue5 m_12;
    ECarClimateValue5 m_16;
    ECarClimateValue5 m_20;
    ECarClimateValue5 m_24;
    ECarClimateValue5 m_28;
    ECarClimateValue5 m_32;
    ECarClimateValue5 m_36;
    ECarClimateValue5 m_40;
    ECarClimateValue5 m_44;
    ECarClimateValue5 m_48;
    ECarClimateValue5 m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData10 &value);

#endif
