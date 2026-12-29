#ifndef SMOSTSERVICEBROKERDATA4_H
#define SMOSTSERVICEBROKERDATA4_H

#include "CHBPayloadStream.h"

struct SMOSTServiceBrokerData4 {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData4 &value);

#endif
