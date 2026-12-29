#ifndef SBROWSERLISTENERDATA10_H
#define SBROWSERLISTENERDATA10_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"

struct SBrowserListenerData10 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    CHBString m_20;
    bool m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData10 &value);

#endif
