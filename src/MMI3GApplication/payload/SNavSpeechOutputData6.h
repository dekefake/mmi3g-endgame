#ifndef SNAVSPEECHOUTPUTDATA6_H
#define SNAVSPEECHOUTPUTDATA6_H

#include "CHBPayloadStream.h"

struct SNavSpeechOutputData6 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData6 &value);

#endif
