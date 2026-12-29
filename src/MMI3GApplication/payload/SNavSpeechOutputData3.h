#ifndef SNAVSPEECHOUTPUTDATA3_H
#define SNAVSPEECHOUTPUTDATA3_H

#include "CHBPayloadStream.h"
#include "SMapviewerData1.h"

struct SNavSpeechOutputData3 {
    SMapviewerData1 m_0;
    SMapviewerData1 m_2;
    SMapviewerData1 m_4;
    bool m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData3 &value);

#endif
