#ifndef SNAVSPEECHOUTPUTDATA1_H
#define SNAVSPEECHOUTPUTDATA1_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SNavSpeechOutputData1 {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData1 &value);

#endif
