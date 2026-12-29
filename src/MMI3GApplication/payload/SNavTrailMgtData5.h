#ifndef SNAVTRAILMGTDATA5_H
#define SNAVTRAILMGTDATA5_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SNavTrailMgtData5 {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavTrailMgtData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavTrailMgtData5 &value);

#endif
