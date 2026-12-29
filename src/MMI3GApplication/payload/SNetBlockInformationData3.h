#ifndef SNETBLOCKINFORMATIONDATA3_H
#define SNETBLOCKINFORMATIONDATA3_H

#include "CHBPayloadStream.h"

struct SNetBlockInformationData3 {
    bool m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNetBlockInformationData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNetBlockInformationData3 &value);

#endif
