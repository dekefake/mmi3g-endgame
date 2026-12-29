#ifndef SNAVSPEECHOUTPUTDATA10_H
#define SNAVSPEECHOUTPUTDATA10_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SNavSpeechOutputData10 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData10 &value);

#endif
