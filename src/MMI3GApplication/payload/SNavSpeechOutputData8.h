#ifndef SNAVSPEECHOUTPUTDATA8_H
#define SNAVSPEECHOUTPUTDATA8_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"

struct SNavSpeechOutputData8 {
    unsigned short m_0;
    CHBByteBuffer m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavSpeechOutputData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavSpeechOutputData8 &value);

#endif
