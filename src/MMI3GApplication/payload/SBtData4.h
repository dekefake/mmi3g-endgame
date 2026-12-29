#ifndef SBTDATA4_H
#define SBTDATA4_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SBtData4 {
    bool m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    unsigned short m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData4 &value);

#endif
