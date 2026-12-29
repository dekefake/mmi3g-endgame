#ifndef SPHONOCONVDATA1_H
#define SPHONOCONVDATA1_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETTSValue8.h"

struct SPhonoConvData1 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    ETTSValue8 m_12;
    EMOSTServiceBrokerValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPhonoConvData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SPhonoConvData1 &value);

#endif
