#ifndef SCARCLIMATEDATA3_H
#define SCARCLIMATEDATA3_H

#include "CHBPayloadStream.h"

struct SCarClimateData3 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData3 &value);

#endif
