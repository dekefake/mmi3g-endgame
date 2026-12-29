#ifndef SMOSTSERVICEBROKERDATA1_H
#define SMOSTSERVICEBROKERDATA1_H

#include "CHBPayloadStream.h"

struct SMOSTServiceBrokerData1 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData1 &value);

#endif
