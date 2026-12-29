#ifndef SCARCLIMATEDATA4_H
#define SCARCLIMATEDATA4_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue5.h"
#include "SCarClimateData3.h"

struct SCarClimateData4 {
    ECarClimateValue5 m_0;
    ECarClimateValue5 m_4;
    ECarClimateValue5 m_8;
    ECarClimateValue5 m_12;
    ECarClimateValue5 m_16;
    SCarClimateData3 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData4 &value);

#endif
