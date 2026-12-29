#ifndef CHBBYTESTREAM_H
#define CHBBYTESTREAM_H

#include "CHBPayloadStream.h"

struct CHBByteStream {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBByteStream &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBByteStream &value);

#endif
