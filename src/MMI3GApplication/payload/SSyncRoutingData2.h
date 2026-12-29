#ifndef SSYNCROUTINGDATA2_H
#define SSYNCROUTINGDATA2_H

#include "CHBPayloadStream.h"
#include "ESyncRoutingValue2.h"

struct SSyncRoutingData2 {
    unsigned short m_0;
    ESyncRoutingValue2 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSyncRoutingData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSyncRoutingData2 &value);

#endif
