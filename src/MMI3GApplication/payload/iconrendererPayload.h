#ifndef ICONRENDERERPAYLOAD_H
#define ICONRENDERERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SIconrendererData1 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SIconrendererData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SIconrendererData1 &value);

struct CSPHIconrendererResponse {
    EMOSTServiceBrokerValue1 m_0;
    SIconrendererData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIconrendererResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHIconrendererResponse &value);

struct CSPHIconrendererRequest {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIconrendererRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHIconrendererRequest &value);

#endif
