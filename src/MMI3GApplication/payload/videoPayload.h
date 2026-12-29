#ifndef VIDEOPAYLOAD_H
#define VIDEOPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "EVideoValue1.h"

struct SVideoData1 {
    bool m_0;
    bool m_1;
    CHBByteBuffer m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SVideoData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SVideoData1 &value);

#endif
