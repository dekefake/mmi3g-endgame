#ifndef SCARCLIMATEDATA8_H
#define SCARCLIMATEDATA8_H

#include "CHBPayloadStream.h"

struct SCarClimateData8 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData8 &value);

#endif
