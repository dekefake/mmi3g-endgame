#ifndef SMOSTSERVICEBROKERDATA5_H
#define SMOSTSERVICEBROKERDATA5_H

#include "CHBPayloadStream.h"
#include "SMOSTServiceBrokerData4.h"

struct SMOSTServiceBrokerData5 {
    SMOSTServiceBrokerData4 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData5 &value);

#endif
