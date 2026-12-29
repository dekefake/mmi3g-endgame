#ifndef SSWDLDATA3_H
#define SSWDLDATA3_H

#include "CHBPayloadStream.h"
#include "CHBByteStream.h"

struct SSwdlData3 {
    CHBByteStream m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSwdlData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSwdlData3 &value);

#endif
