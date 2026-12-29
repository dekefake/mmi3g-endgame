#ifndef SNAVSPEECHOUTPUTDATA5_H
#define SNAVSPEECHOUTPUTDATA5_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SNavSpeechOutputData5 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    bool m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData5 &value);

#endif
