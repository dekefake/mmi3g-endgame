#ifndef SNETBLOCKINFORMATIONDATA1_H
#define SNETBLOCKINFORMATIONDATA1_H

#include "CHBPayloadStream.h"

struct SNetBlockInformationData1 {
    int m_0;
    int m_4;
    bool m_8;
    bool m_9;
    int m_12;
    bool m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNetBlockInformationData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNetBlockInformationData1 &value);

#endif
