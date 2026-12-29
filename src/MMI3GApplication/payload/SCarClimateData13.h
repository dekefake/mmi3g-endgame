#ifndef SCARCLIMATEDATA13_H
#define SCARCLIMATEDATA13_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue5.h"

struct SCarClimateData13 {
    ECarClimateValue5 m_0;
    ECarClimateValue5 m_4;
    ECarClimateValue5 m_8;
    ECarClimateValue5 m_12;
    ECarClimateValue5 m_16;
    ECarClimateValue5 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData13 &value);

#endif
