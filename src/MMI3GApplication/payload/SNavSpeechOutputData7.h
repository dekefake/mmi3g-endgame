#ifndef SNAVSPEECHOUTPUTDATA7_H
#define SNAVSPEECHOUTPUTDATA7_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

struct SNavSpeechOutputData7 {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    unsigned short m_8;
    unsigned short m_10;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData7 &value);

#endif
