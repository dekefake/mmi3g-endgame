#ifndef CHBBYTEBUFFER_H
#define CHBBYTEBUFFER_H

#include "CHBPayloadStream.h"

struct CHBByteBuffer {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBByteBuffer &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBByteBuffer &value);

#endif
