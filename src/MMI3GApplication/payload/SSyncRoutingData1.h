#ifndef SSYNCROUTINGDATA1_H
#define SSYNCROUTINGDATA1_H

#include "CHBPayloadStream.h"

struct SSyncRoutingData1 {
    unsigned short m_0;
    bool m_2;
    bool m_3;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSyncRoutingData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSyncRoutingData1 &value);

#endif
