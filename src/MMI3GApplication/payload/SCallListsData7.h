#ifndef SCALLLISTSDATA7_H
#define SCALLLISTSDATA7_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SCallListsData7 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData7 &value);

#endif
