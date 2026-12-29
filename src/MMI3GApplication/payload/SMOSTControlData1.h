#ifndef SMOSTCONTROLDATA1_H
#define SMOSTCONTROLDATA1_H

#include "CHBPayloadStream.h"
#include "SMOSTControlData6.h"
#include "SMOSTServiceBrokerData5.h"

struct SMOSTControlData1 {
    unsigned m_0;
    SMOSTControlData6 m_4;
    SMOSTServiceBrokerData5 m_28;
    SMOSTServiceBrokerData5 m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData1 &value);

#endif
