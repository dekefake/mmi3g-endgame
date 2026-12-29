#ifndef SCARCLIMATEDATA9_H
#define SCARCLIMATEDATA9_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue6.h"

struct SCarClimateData9 {
    ECarClimateValue6 m_0;
    ECarClimateValue6 m_4;
    ECarClimateValue6 m_8;
    ECarClimateValue6 m_12;
    ECarClimateValue6 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData9 &value);

#endif
