#ifndef SCARCLIMATEDATA2_H
#define SCARCLIMATEDATA2_H

#include "CHBPayloadStream.h"

struct SCarClimateData2 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData2 &value);

#endif
