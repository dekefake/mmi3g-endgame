#ifndef SNAVSPEECHOUTPUTDATA2_H
#define SNAVSPEECHOUTPUTDATA2_H

#include "CHBPayloadStream.h"

struct SNavSpeechOutputData2 {
    bool m_0;
    bool m_1;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData2 &value);

#endif
