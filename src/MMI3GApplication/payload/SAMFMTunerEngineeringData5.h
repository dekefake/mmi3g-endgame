#ifndef SAMFMTUNERENGINEERINGDATA5_H
#define SAMFMTUNERENGINEERINGDATA5_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SAMFMTunerEngineeringData5 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData5 &value);

#endif
