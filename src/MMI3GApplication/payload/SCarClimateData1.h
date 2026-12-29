#ifndef SCARCLIMATEDATA1_H
#define SCARCLIMATEDATA1_H

#include "CHBPayloadStream.h"
#include "ECarClimateValue5.h"

struct SCarClimateData1 {
    ECarClimateValue5 m_0;
    ECarClimateValue5 m_4;
    ECarClimateValue5 m_8;
    ECarClimateValue5 m_12;
    ECarClimateValue5 m_16;
    ECarClimateValue5 m_20;
    ECarClimateValue5 m_24;
    ECarClimateValue5 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarClimateData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarClimateData1 &value);

#endif
