#ifndef SNAVSPEECHOUTPUTDATA9_H
#define SNAVSPEECHOUTPUTDATA9_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"

struct SNavSpeechOutputData9 {
    bool m_0;
    CHBByteBuffer m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData9 &value);

#endif
