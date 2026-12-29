#ifndef CNAVPOINT_H
#define CNAVPOINT_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct CNavPoint {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavPoint &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavPoint &value);

#endif
