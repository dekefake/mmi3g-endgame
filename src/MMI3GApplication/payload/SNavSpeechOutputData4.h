#ifndef SNAVSPEECHOUTPUTDATA4_H
#define SNAVSPEECHOUTPUTDATA4_H

#include "CHBPayloadStream.h"
#include "CNavDeviationInfo.h"

struct SNavSpeechOutputData4 {
    bool m_0;
    bool m_1;
    CNavDeviationInfo m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData4 &value);

#endif
