#ifndef SCARCLIMATEDATA11_H
#define SCARCLIMATEDATA11_H

#include "CHBPayloadStream.h"

struct SCarClimateData11 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData11 &value);

#endif
