#ifndef SNETBLOCKINFORMATIONDATA2_H
#define SNETBLOCKINFORMATIONDATA2_H

#include "CHBPayloadStream.h"

struct SNetBlockInformationData2 {
    int m_0;
    unsigned short m_4;
    bool m_6;
    bool m_7;
    unsigned short m_8;
    bool m_10;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNetBlockInformationData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNetBlockInformationData2 &value);

#endif
