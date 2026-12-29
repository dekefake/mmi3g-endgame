#ifndef SCARCLIMATEDATA12_H
#define SCARCLIMATEDATA12_H

#include "CHBPayloadStream.h"

struct SCarClimateData12 {
    unsigned m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData12 &value);

#endif
