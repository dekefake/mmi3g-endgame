#ifndef MAPCOMPASSPAYLOAD_H
#define MAPCOMPASSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct CGMapCompassRequest {
    unsigned m_0;
    int m_4;
    int m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    unsigned short m_20;
    unsigned short m_22;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapCompassRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapCompassRequest &value);

#endif
