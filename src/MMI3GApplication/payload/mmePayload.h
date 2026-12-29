#ifndef MMEPAYLOAD_H
#define MMEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SMmeData2 {
    unsigned m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeData2 &value);

#endif
