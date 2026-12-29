#ifndef SMOSTCONTROLDATA2_H
#define SMOSTCONTROLDATA2_H

#include "CHBPayloadStream.h"
#include "SMOSTServiceBrokerData1.h"

struct SMOSTControlData2 {
    SMOSTServiceBrokerData1 m_0;
    bool m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData2 &value);

#endif
